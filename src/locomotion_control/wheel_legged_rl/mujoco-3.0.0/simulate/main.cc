// Copyright 2021 DeepMind Technologies Limited
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <memory>
#include <mutex>
#include <new>
#include <string>
#include <thread>

#include <mujoco/mujoco.h>
#include <unordered_map>
#include "array_safety.h"
#include "glfw_adapter.h"
#include "mros/controller_msgs/ContactState.h"
#include "mros_interface.h"
#include "rbtcommon/ImptData.h"
#include "rbtcommon/log.h"
#include "simulate.h"

#define MUJOCO_PLUGIN_DIR "mujoco_plugin"

extern "C" {
#if defined(_WIN32) || defined(__CYGWIN__)
#include <windows.h>
#else
#if defined(__APPLE__)
#include <mach-o/dyld.h>
#endif
#include <sys/errno.h>
#include <unistd.h>
#endif
}

namespace {
namespace mj = ::mujoco;
namespace mju = ::mujoco::sample_util;

// constants
const double syncMisalign = 0.1;        // maximum mis-alignment before re-sync (simulation seconds)
const double simRefreshFraction = 0.7;  // fraction of refresh available for simulation
const int kErrorLength = 1024;          // load error string length

// model and data
mjModel* m = nullptr;
mjData* d = nullptr;

// control noise variables
mjtNum* ctrlnoise = nullptr;

using Seconds = std::chrono::duration<double>;

// WL_P311D_XX init pos
mjtNum qpos_init[23] = {0.0, 0.0,  0.6, 1.0, 0.0,  0.0,  0.0,  // floating x y z quat
                        0.3, -0.4, 0.0, 0.0, -0.3, -0.4, 0.0, 0.0, 0.3, -0.4, 0.0, 0.0, -0.3, -0.4, 0.0, 0.0};

mjtNum leg_qpos_init[19] = {0.0, 0.0, 0.55, 1.0, 0.0, 0.0,  // floating x y z quat
                            0.0, 0.0, 0.0,  0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0};

std::unique_ptr<limx::ControllerInterfaceMROS> controller_interface_mros;
//---------------------------------------- plugin handling -----------------------------------------

// return the path to the directory containing the current executable
// used to determine the location of auto-loaded plugin libraries
std::string getExecutableDir() {
#if defined(_WIN32) || defined(__CYGWIN__)
    constexpr char kPathSep = '\\';
    std::string realpath = [&]() -> std::string {
        std::unique_ptr<char[]> realpath(nullptr);
        DWORD buf_size = 128;
        bool success = false;
        while (!success) {
            realpath.reset(new (std::nothrow) char[buf_size]);
            if (!realpath) {
                std::cerr << "cannot allocate memory to store executable path\n";
                return "";
            }

            DWORD written = GetModuleFileNameA(nullptr, realpath.get(), buf_size);
            if (written < buf_size) {
                success = true;
            } else if (written == buf_size) {
                // realpath is too small, grow and retry
                buf_size *= 2;
            } else {
                std::cerr << "failed to retrieve executable path: " << GetLastError() << "\n";
                return "";
            }
        }
        return realpath.get();
    }();
#else
    constexpr char kPathSep = '/';
#if defined(__APPLE__)
    std::unique_ptr<char[]> buf(nullptr);
    {
        std::uint32_t buf_size = 0;
        _NSGetExecutablePath(nullptr, &buf_size);
        buf.reset(new char[buf_size]);
        if (!buf) {
            std::cerr << "cannot allocate memory to store executable path\n";
            return "";
        }
        if (_NSGetExecutablePath(buf.get(), &buf_size)) {
            std::cerr << "unexpected error from _NSGetExecutablePath\n";
        }
    }
    const char* path = buf.get();
#else
    const char* path = "/proc/self/exe";
#endif
    std::string realpath = [&]() -> std::string {
        std::unique_ptr<char[]> realpath(nullptr);
        std::uint32_t buf_size = 128;
        bool success = false;
        while (!success) {
            realpath.reset(new (std::nothrow) char[buf_size]);
            if (!realpath) {
                std::cerr << "cannot allocate memory to store executable path\n";
                return "";
            }

            std::size_t written = readlink(path, realpath.get(), buf_size);
            if (written < buf_size) {
                realpath.get()[written] = '\0';
                success = true;
            } else if (written == -1) {
                if (errno == EINVAL) {
                    // path is already not a symlink, just use it
                    return path;
                }

                std::cerr << "error while resolving executable path: " << strerror(errno) << '\n';
                return "";
            } else {
                // realpath is too small, grow and retry
                buf_size *= 2;
            }
        }
        return realpath.get();
    }();
#endif

    if (realpath.empty()) {
        return "";
    }

    for (std::size_t i = realpath.size() - 1; i > 0; --i) {
        if (realpath.c_str()[i] == kPathSep) {
            return realpath.substr(0, i);
        }
    }

    // don't scan through the entire file system's root
    return "";
}

// scan for libraries in the plugin directory to load additional plugins
void scanPluginLibraries() {
    // check and print plugins that are linked directly into the executable
    int nplugin = mjp_pluginCount();
    if (nplugin) {
        std::printf("Built-in plugins:\n");
        for (int i = 0; i < nplugin; ++i) {
            std::printf("    %s\n", mjp_getPluginAtSlot(i)->name);
        }
    }

    // define platform-specific strings
#if defined(_WIN32) || defined(__CYGWIN__)
    const std::string sep = "\\";
#else
    const std::string sep = "/";
#endif

    // try to open the ${EXECDIR}/plugin directory
    // ${EXECDIR} is the directory containing the simulate binary itself
    const std::string executable_dir = getExecutableDir();
    if (executable_dir.empty()) {
        return;
    }

    const std::string plugin_dir = getExecutableDir() + sep + MUJOCO_PLUGIN_DIR;
    mj_loadAllPluginLibraries(
        plugin_dir.c_str(), +[](const char* filename, int first, int count) {
            std::printf("Plugins registered by library '%s':\n", filename);
            for (int i = first; i < first + count; ++i) {
                std::printf("    %s\n", mjp_getPluginAtSlot(i)->name);
            }
        });
}

bool ReadFixWhlJointFlag(const std::string& robot_type) {
    if (robot_type.length() < 2 || robot_type.substr(0, 2) != "WL") {
        return false;
    }

    const std::string cfgfile =
        mros::path::etc() + "/wheel_legged_controllers/" + robot_type + "/params_wheelLegged.yaml";
    std::ifstream fin(cfgfile.c_str());
    if (!fin.is_open()) {
        RBTLOGW("Cannot open WheelLegged cfg for MuJoCo XML selection: %s", cfgfile.c_str());
        return false;
    }

    const auto readBool = [](const MROSYAML::Node& node) {
        try {
            return node.as<bool>();
        } catch (const std::exception&) {
            return node.as<int>() != 0;
        }
    };

    try {
        MROSYAML::Node params = MROSYAML::Load(fin);
        MROSYAML::Node leggedCfg = params["LeggedRobotCfg"];
        if (MROSYAML::hasMember(leggedCfg["control"], "fix_whl_joint")) {
            return readBool(leggedCfg["control"]["fix_whl_joint"]);
        }
        if (MROSYAML::hasMember(leggedCfg, "fix_whl_joint")) {
            return readBool(leggedCfg["fix_whl_joint"]);
        }
        if (MROSYAML::hasMember(params, "fix_whl_joint")) {
            return readBool(params["fix_whl_joint"]);
        }
    } catch (const std::exception& e) {
        RBTLOGW("Failed to read fix_whl_joint from %s: %s", cfgfile.c_str(), e.what());
    }
    return false;
}

std::string MujocoXmlFileName(const std::string& robot_type) {
    return robot_type + (ReadFixWhlJointFlag(robot_type) ? "_fixed_whl.xml" : ".xml");
}

//------------------------------------------- simulation -------------------------------------------

mjModel* LoadModel(const char* file, mj::Simulate& sim) {
    // this copy is needed so that the mju::strlen call below compiles
    char filename[mj::Simulate::kMaxFilenameLength];
    mju::strcpy_arr(filename, file);

    // make sure filename is not empty
    if (!filename[0]) {
        return nullptr;
    }

    // load and compile
    char loadError[kErrorLength] = "";
    mjModel* mnew = 0;
    if (mju::strlen_arr(filename) > 4 &&
        !std::strncmp(filename + mju::strlen_arr(filename) - 4, ".mjb", mju::sizeof_arr(filename) - mju::strlen_arr(filename) + 4)) {
        mnew = mj_loadModel(filename, nullptr);
        if (!mnew) {
            mju::strcpy_arr(loadError, "could not load binary model");
        }
    } else {
        mnew = mj_loadXML(filename, nullptr, loadError, kErrorLength);
        // remove trailing newline character from loadError
        if (loadError[0]) {
            int error_length = mju::strlen_arr(loadError);
            if (loadError[error_length - 1] == '\n') {
                loadError[error_length - 1] = '\0';
            }
        }
    }

    mju::strcpy_arr(sim.load_error, loadError);

    if (!mnew) {
        std::printf("%s\n", loadError);
        return nullptr;
    }

    // compiler warning: print and pause
    if (loadError[0]) {
        // mj_forward() below will print the warning message
        std::printf("Model compiled, but simulation warning (paused):\n  %s\n", loadError);
        sim.run = 0;
    }

    return mnew;
}

bool containGeomTag() {
    std::vector<std::string> geom_tags = {"RF_calf_foot", "LF_calf_foot", "RH_calf_foot", "LH_calf_foot", "floor"};
    for (const auto& tag : geom_tags) {
        if (mj_name2id(m, mjOBJ_GEOM, tag.c_str()) == -1) {
            return false;
        }
    }
    return true;
}

// simulate in background thread (while rendering in main thread)
void PhysicsLoop(mj::Simulate& sim) {
    // cpu-sim syncronization point
    std::chrono::time_point<mj::Simulate::Clock> syncCPU;
    mjtNum syncSim = 0;

    // run until asked to exit
    while (!sim.exitrequest.load()) {
        if (sim.droploadrequest.load()) {
            sim.LoadMessage(sim.dropfilename);
            mjModel* mnew = LoadModel(sim.dropfilename, sim);
            sim.droploadrequest.store(false);

            mjData* dnew = nullptr;
            if (mnew)
                dnew = mj_makeData(mnew);
            if (dnew) {
                sim.Load(mnew, dnew, sim.dropfilename);

                mj_deleteData(d);
                mj_deleteModel(m);

                m = mnew;
                d = dnew;
                mj_forward(m, d);

                // allocate ctrlnoise
                free(ctrlnoise);
                ctrlnoise = (mjtNum*)malloc(sizeof(mjtNum) * m->nu);
                mju_zero(ctrlnoise, m->nu);
            } else {
                sim.LoadMessageClear();
            }
        }

        if (sim.uiloadrequest.load()) {
            sim.uiloadrequest.fetch_sub(1);
            sim.LoadMessage(sim.filename);
            mjModel* mnew = LoadModel(sim.filename, sim);
            mjData* dnew = nullptr;
            if (mnew)
                dnew = mj_makeData(mnew);
            if (dnew) {
                sim.Load(mnew, dnew, sim.filename);

                mj_deleteData(d);
                mj_deleteModel(m);

                m = mnew;
                d = dnew;
                mj_forward(m, d);

                // allocate ctrlnoise
                free(ctrlnoise);
                ctrlnoise = static_cast<mjtNum*>(malloc(sizeof(mjtNum) * m->nu));
                mju_zero(ctrlnoise, m->nu);
            } else {
                sim.LoadMessageClear();
            }
        }
        controller_interface_mros->GroundTruthPublish();
        controller_interface_mros->ImuDataPublish();
        // sleep for 1 ms or yield, to let main thread run
        //  yield results in busy wait - which has better timing but kills battery
        //  life
        if (sim.run && sim.busywait) {
            std::this_thread::yield();
        } else {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }

        {
            // lock the sim mutex
            const std::unique_lock<std::recursive_mutex> lock(sim.mtx);

            // run only if model is present
            if (m) {
                // running
                if (sim.run) {
                    bool stepped = false;

                    // record cpu time at start of iteration
                    const auto startCPU = mj::Simulate::Clock::now();

                    // elapsed CPU and simulation time since last sync
                    const auto elapsedCPU = startCPU - syncCPU;
                    double elapsedSim = d->time - syncSim;

                    // inject noise
                    if (sim.ctrl_noise_std) {
                        // convert rate and scale to discrete time (Ornstein–Uhlenbeck)
                        mjtNum rate = mju_exp(-m->opt.timestep / mju_max(sim.ctrl_noise_rate, mjMINVAL));
                        mjtNum scale = sim.ctrl_noise_std * mju_sqrt(1 - rate * rate);

                        for (int i = 0; i < m->nu; i++) {
                            // update noise
                            ctrlnoise[i] = rate * ctrlnoise[i] + scale * mju_standardNormal(nullptr);

                            // apply noise
                            d->ctrl[i] = ctrlnoise[i];
                        }
                    }

                    // requested slow-down factor
                    double slowdown = 100 / sim.percentRealTime[sim.real_time_index];

                    // misalignment condition: distance from target sim time is bigger than syncmisalign
                    bool misaligned = mju_abs(Seconds(elapsedCPU).count() / slowdown - elapsedSim) > syncMisalign;

                    // out-of-sync (for any reason): reset sync times, step
                    if (elapsedSim < 0 || elapsedCPU.count() < 0 || syncCPU.time_since_epoch().count() == 0 || misaligned ||
                        sim.speed_changed) {
                        // re-sync
                        syncCPU = startCPU;
                        syncSim = d->time;
                        sim.speed_changed = false;

                        // run single step, let next iteration deal with timing
                        mj_step(m, d);
                        stepped = true;
                    }

                    // in-sync: step until ahead of cpu
                    else {
                        bool measured = false;
                        mjtNum prevSim = d->time;

                        double refreshTime = simRefreshFraction / sim.refresh_rate;

                        static mros::nh::Publisher contact_state_pub =
                            mros::nh::advertise<mros::controller_msgs::ContactState>("ContactState", false, 10);
                        static mros::controller_msgs::ContactState contact_sensor;
                        static int floor_id = -1;
                        static std::unordered_map<int, int> id_to_index;
                        static std::unordered_map<int, bool> is_contact_map;
                        if (containGeomTag()) {
                            contact_sensor.name = {"LF_calf_foot", "LH_calf_foot", "RF_calf_foot", "RH_calf_foot"};
                            id_to_index = {{mj_name2id(m, mjOBJ_GEOM, "RF_calf_foot"), 2},
                                           {mj_name2id(m, mjOBJ_GEOM, "LF_calf_foot"), 0},
                                           {mj_name2id(m, mjOBJ_GEOM, "RH_calf_foot"), 3},
                                           {mj_name2id(m, mjOBJ_GEOM, "LH_calf_foot"), 1}};
                            floor_id = mj_name2id(m, mjOBJ_GEOM, "floor");
                            for (const auto& pair : id_to_index) {
                                is_contact_map[pair.first] = false;
                            }
                            contact_sensor.state = {false, false, false, false};
                        }
                        // step while sim lags behind cpu and within refreshTime
                        while (Seconds((d->time - syncSim) * slowdown) < mj::Simulate::Clock::now() - syncCPU &&
                               mj::Simulate::Clock::now() - startCPU < Seconds(refreshTime)) {
                            // measure slowdown before first step
                            if (!measured && elapsedSim) {
                                sim.measured_slowdown = std::chrono::duration<double>(elapsedCPU).count() / elapsedSim;
                                measured = true;
                            }
                            // call mj_step
                            mj_step(m, d);
                            stepped = true;

                            if (containGeomTag()) {
                                for (int i = 0; i < d->ncon; i++) {
                                    const mjContact& contact = d->contact[i];
                                    if (contact.geom2 == floor_id || contact.geom1 == floor_id) {
                                        int foot_id = contact.geom2 == floor_id ? contact.geom1 : contact.geom2;
                                        if (id_to_index.count(foot_id)) {
                                            is_contact_map[foot_id] = true;
                                            contact_sensor.state[id_to_index[foot_id]] = true;
                                        }
                                    }
                                }
                                contact_state_pub.publish(contact_sensor);
                            }
                            // break if reset
                            if (d->time < prevSim) {
                                break;
                            }
                        }
                    }

                    // save current state to history buffer
                    if (stepped) {
                        sim.AddToHistory();
                    }
                }

                // paused
                else {
                    // run mj_forward, to update rendering and joint sliders
                    mj_forward(m, d);
                    sim.speed_changed = true;
                }
            }
        }  // release std::lock_guard<std::mutex>
    }
}
}  // namespace

//-------------------------------------- physics_thread --------------------------------------------

void PhysicsThread(mj::Simulate* sim, const char* filename) {
    // request loadmodel if file given (otherwise drag-and-drop)
    if (filename != nullptr) {
        sim->LoadMessage(filename);
        m = LoadModel(filename, *sim);
        if (m)
            d = mj_makeData(m);
        if (d) {
            // ******* send mujoco data to mros interface *************

            sim->Load(m, d, filename);
            // ******* construct mros interface *************
            controller_interface_mros = std::make_unique<limx::ControllerInterfaceMROS>(m, d);
            std::cerr << "[INFO]MROS interface is constructed!" << std::endl;
            // ******* send init pos *************
            std::string robot_type = rbtcommon::ImptData::getSN();
            if (robot_type.length() >= 2 && robot_type.substr(0, 2) == "WL") {
                memcpy(d->qpos, qpos_init, m->nq * sizeof(mjtNum));
            } else {
                memcpy(d->qpos, leg_qpos_init, m->nq * sizeof(mjtNum));
            }
            //   memcpy(d->qpos, qpos_init, m->nq * sizeof(mjtNum));
            std::cerr << "[INFO]Initial configuration is set!" << std::endl;
            mj_forward(m, d);

            // allocate ctrlnoise
            free(ctrlnoise);
            ctrlnoise = static_cast<mjtNum*>(malloc(sizeof(mjtNum) * m->nu));
            mju_zero(ctrlnoise, m->nu);
        } else {
            sim->LoadMessageClear();
        }
    }

    PhysicsLoop(*sim);

    // delete everything we allocated
    free(ctrlnoise);
    mj_deleteData(d);
    mj_deleteModel(m);
}

//------------------------------------------ main --------------------------------------------------

// machinery for replacing command line error by a macOS dialog box when running under Rosetta
#if defined(__APPLE__) && defined(__AVX__)
extern void DisplayErrorDialogBox(const char* title, const char* msg);
static const char* rosetta_error_msg = nullptr;
__attribute__((used, visibility("default"))) extern "C" void _mj_rosettaError(const char* msg) {
    rosetta_error_msg = msg;
}
#endif

// run event loop
int main(int argc, char** argv) {
    mros::init("MuJoCo");
    // display an error if running on macOS under Rosetta 2
#if defined(__APPLE__) && defined(__AVX__)
    if (rosetta_error_msg) {
        DisplayErrorDialogBox("Rosetta 2 is not supported", rosetta_error_msg);
        std::exit(1);
    }
#endif

    // print version, check compatibility
    std::printf("MuJoCo version %s\n", mj_versionString());
    if (mjVERSION_HEADER != mj_version()) {
        mju_error("Headers and library have different versions");
    }

    // scan for libraries in the plugin directory to load additional plugins
    scanPluginLibraries();

    mjvCamera cam;
    mjv_defaultCamera(&cam);

    mjvOption opt;
    mjv_defaultOption(&opt);

    mjvPerturb pert;
    mjv_defaultPerturb(&pert);

    // simulate object encapsulates the UI
    auto sim = std::make_unique<mj::Simulate>(std::make_unique<mj::GlfwAdapter>(), &cam, &opt, &pert, /* is_passive = */ false);

    const char* filename = nullptr;
    // default file load path
    std::string robot_type = rbtcommon::ImptData::getSN();
    if (robot_type.empty()) {
        RBTLOGE("No set robot sn");
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        abort();
    }

    std::string xml_save_path;
    if (robot_type.length() >= 2 && robot_type.substr(0, 2) == "WL") {
        // xml_save_path = "/opt/limx/imptdata/urdf/";
        xml_save_path = mros::path::etc() + "/robot_description/urdf/";
    } else {
        std::cerr << "unable to find urdf file " << std::endl;
    }
    std::string xml_file_name = MujocoXmlFileName(robot_type);
    std::string xml_full_path = xml_save_path.append(xml_file_name);
    filename = xml_full_path.c_str();
    std::filesystem::path xml_full_path_(xml_full_path);
    if (argc > 1) {
        filename = argv[1];
    } else {
        std::cerr << "[INFO]Open default xml file at path: " << std::filesystem::canonical(xml_full_path_) << std::endl;
    }

    // start physics thread
    std::thread physicsthreadhandle(&PhysicsThread, sim.get(), filename);

    // start simulation UI loop (blocking call)
    sim->RenderLoop();
    physicsthreadhandle.join();

    return 0;
}
