
//
// Created by qiayuan on 1/24/22.
//

#include "robot_hw/RobotHWLoop.h"
#include "mros/mros.h"
#include "robot_controllers/ControllerBase.h"
#include "wheel_legged_estimation/LinearKalmanFilterWheel.h"
#include "wheel_legged_estimation/FromTopiceEstimateWheel.h"
#include "rbtcommon/log.h"

namespace hw {
RobotHWLoop::RobotHWLoop(std::shared_ptr<RobotHW> hardware_interface)
    : hardwareInterface_(std::move(hardware_interface)),
      loopRunning_(true),
      asSrvHandler_(std::make_shared<motion_service::AS_SrvHandler>()) {
  std::this_thread::sleep_for(std::chrono::milliseconds(1000));
  CtrlState ctrl_state;
  ctrl_state.state = mros::task_state_msgs::TaskState::TASK_STATE_RUNNING;
  ctrl_state.description = "ctrl algorithm running.";
  asSrvHandler_->PublishState(ctrl_state);
}

bool RobotHWLoop::StartControlLoop(MROSYAML::Node &nh) {
  if (!SetupParamFile(nh)) {
    CtrlState ctrl_state;
    ctrl_state.state = mros::task_state_msgs::TaskState::TASK_STATE_CANCELED;
    ctrl_state.description = "ctrl algorithm canceled.";
    asSrvHandler_->PublishState(ctrl_state);
    return false;
  }

  bool verbose = true;
  if (controllers_hwi_.empty()) {
    RBTLOGE("controllers_hwi is empty!");
  }

  if (controllers_plugins_.empty()) {
    RBTLOGE("controllers_plugins is empty!");
  }

  SetupRobotModelInterface(verbose);
  SetupStateEstimation(verbose);

  // Create the controller manager
  controllerManager_.reset(new mros::controller_manager::ControllerManager(hardwareInterface_.get(),
                                                                           mros::path::etc() + "/" + controllers_hwi_,
                                                                           mros::path::etc() + "/" +
                                                                               controllers_plugins_));

  std::string hwiyaml_(mros::path::etc() + "/" + controllers_hwi_);
  std::ifstream fin(hwiyaml_.c_str());
  MROSYAML::Node root = MROSYAML::Load(fin);
  for (auto it = root.begin(); it != root.end(); it++) {
    std::string name = it->first.as<std::string>();
    controllerManager_->loadController(name);
    auto *controllerPtr = dynamic_cast<controller::ControllerBase *>(controllerManager_->getControllerByName(name));
    if (controllerPtr) {
      controllerPtr->RegisterRobotModelInterface(robot_model_interface_ptr_);
      controllerPtr->RegisterStateEstimation(state_estimate_ptr_);
      controllerPtr->InitializeController();
      RBTLOGI("%s register success!\n\n\n\n\n", name.c_str());
    } else {
      RBTLOGW("%s controller use different base class instead of controller::ControllerBase!!!\n\n\n\n\n", name.c_str());
    }
  }

  // Load ros params
  int error = 0;
  int threadPriority = 0;

  MROSYAML::Node wheel_legged_hw_nh = nh["wheel_legged_hw"];
  mros::Param wheel_legged_hw_param(wheel_legged_hw_nh);
  loopHz_ = wheel_legged_hw_param.param<double>("loop_frequency", 500);
  cycleTimeErrorThreshold_ = wheel_legged_hw_param.param<double>("cycle_time_error_threshold", 0.002);
  threadPriority = wheel_legged_hw_param.param<int>("thread_priority", 0);

  RBTLOGI("Load param:\nloop_frequency: %f, \ncycleTimeErrorThreshold: %f, "
          "\nthreadPriority: %d",
          loopHz_, cycleTimeErrorThreshold_, threadPriority);

//  InitializeESKF();

  // Get current time for use with first update
  lastTime_ = Clock::now();

  // Setup loop thread
  loopThread_ = std::thread([&]() {
    mros::cpu::setaffinity(1);
    while (loopRunning_) {
      Update();
    }
  });
#if 0
  sched_param sched{.sched_priority = threadPriority};
  if (pthread_setschedparam(loopThread_.native_handle(), SCHED_FIFO, &sched) != 0) {
    RBTLOGE(
        "Failed to set threads priority (one possible reason could be that the user and the group permissions "
        "are not set properly.).\n");
  }
#endif
  return true;
}

void RobotHWLoop::Update() {
  const auto currentTime = Clock::now();
  // Compute desired duration rounded to clock decimation
  const Duration desiredDuration(1.0 / loopHz_);

  // Get change in time
  Duration time_span = std::chrono::duration_cast<Duration>(currentTime - lastTime_);
  elapsedTime_ = mros::Duration(time_span.count());
  lastTime_ = currentTime;

  // Check cycle time for excess delay
  const double cycle_time_error = (elapsedTime_ - mros::Duration(desiredDuration.count())).toSec();
  if (cycle_time_error > cycleTimeErrorThreshold_) {
    RBTLOGW("Cycle time exceeded error threshold by: %fs, cycle time: %fs, threshold: %fs",
            cycle_time_error - cycleTimeErrorThreshold_, elapsedTime_.toSec(), cycleTimeErrorThreshold_);
  }

  // Input
  // get the hardware's state
  hardwareInterface_->read(mros::Time::monotonic(), elapsedTime_);

  // Control
  // let the controller compute the new command (via the controller manager)
  controllerManager_->update(mros::Time::monotonic(), elapsedTime_);

  // publish controller state to Algorithm Service
  asSrvHandler_->PublishState(*SrvCmd::getInstance()->ctrl_state());

  // Output
  // send the new command to hardware
  hardwareInterface_->write(mros::Time::monotonic(), elapsedTime_);

  // Sleep
  const auto sleepTill = currentTime + std::chrono::duration_cast<Clock::duration>(desiredDuration);
  std::this_thread::sleep_until(sleepTill);
}

RobotHWLoop::~RobotHWLoop() {
  loopRunning_ = false;
  if (loopThread_.joinable()) {
    loopThread_.join();
  }
}

// void RobotHWLoop::InitializeESKF() {
//   mros::Duration duration(1.0 / loopHz_);
//   hardwareInterface_->read(mros::Time::monotonic(), duration);
//   std::string name = "joint_controller";
//   auto *controllerPtr = dynamic_cast<controller::ControllerBase *>(controllerManager_->getControllerByName(name));
//   controllerPtr->starting(mros::Time::monotonic());
//   mros::Rate rate(loopHz_);
//   rate.sleep();
//   while (mros::nh()->ok() && !state_estimate_ptr_->GetInitFlag()) {
//     hardwareInterface_->read(mros::Time::monotonic(), duration);
//     controllerPtr->update(mros::Time::monotonic(), duration);
//     rate.sleep();
//   }
// }

void RobotHWLoop::SetupRobotModelInterface(bool verbose) {
  // initialize robot model interface
  robot_model_interface_ptr_ = std::make_shared<RobotModelInterface>(CreatePinocchioRobotModel(urdf_file_, srdf_file_));
  robot_model_interface_ptr_->LoadSettings(state_estimation_file_, verbose);
  robot_model_interface_ptr_->SetModelFrame(ModelFrame::WORLD);
}

}  // namespace hw
