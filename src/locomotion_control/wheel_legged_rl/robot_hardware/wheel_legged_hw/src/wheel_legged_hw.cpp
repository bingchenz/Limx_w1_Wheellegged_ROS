/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#include <wheel_legged_hw/WheelLeggedHWLoop.h>
#include "wheel_legged_hw/WheelLeggedHW.h"

#include "mros/program_options.h"
#include "rbtcommon/log.h"

namespace po = mros::program_options;

int main(int argc, char** argv) {
    std::string yamlfile = mros::path::etc() + "/wheel_legged_hw/wheel_legged.yaml";

    po::options_description desc({{'h', "help", "produce help message"}, {'p', "param", &yamlfile, "The param yamlfile."}});

    auto vm = po::parse_command_line(argc, argv, desc);
    if (vm.count("help")) {
        std::cout << desc << std::endl;
        exit(0);
    }

    if (*yamlfile.begin() != '/') {
        yamlfile = mros::path::etc() + "/" + yamlfile;
    }

    mros::init("wheel_legged_hw");

    RBTLOGI("yamlfile: %s", yamlfile.c_str());

    // Init global params.
    mros::param::load(yamlfile);

    try {
        // Create the hardware interface specific to your robot
        std::shared_ptr<wheel_legged::WheelLeggedHW> wl_Hw = std::make_shared<wheel_legged::WheelLeggedHW>();
        // Initialize the hardware interface:
        // 1. retrieve configuration from rosparam
        // 2. initialize the hardware and interface it with ros_control

        std::ifstream fin(yamlfile.c_str());
        MROSYAML::Node root_nh = MROSYAML::Load(fin);
        MROSYAML::Node root_hw_nh = root_nh["wheel_legged_hw"];

        wl_Hw->init(root_nh, root_hw_nh);

        // Start the control loop
        wheel_legged::WheelLeggedHWLoop controlLoop(wl_Hw);
        if (!controlLoop.StartControlLoop(root_nh)) {
            return -1;
        }

        mros::spin();
    } catch (const std::exception& e) {
        RBTLOGE("Error in the hardware interface: %s", e.what());
        return 1;
    }

    return 0;
}
