/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 14:05:19
 */

#include "wheel_legged_hw/WheelLeggedHWLoop.h"
#include "wheel_legged_estimation/FromTopiceEstimateWheel.h"
#include "wheel_legged_estimation/LinearKalmanFilterWheel.h"

namespace wheel_legged {
bool WheelLeggedHWLoop::SetupParamFile(MROSYAML::Node& nh) {
    RBTLOGI("[RobotHWLoop] SetupParamFile");
    mros::Param param(nh);

    robot_sn_ = rbtcommon::ImptData::getSN();
    if (robot_sn_.empty()) {
        RBTLOGE("No set robot sn");
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        return false;
    }
    RBTLOGI("Robot SN: %s\n", robot_sn_.c_str());

    robot_name_ = param.param<std::string>("robot_name", "NONE");
    controller_type_ = param.param<std::string>("controller_type", "");
    controllers_hwi_ = param.param<std::string>("controllers_hwi", "");
    controllers_plugins_ = param.param<std::string>("controllers_plugins", "");

    urdf_file_ = mros::path::etc() + "/robot_description/urdf/" + rbtcommon::ImptData::getSN() + ".urdf";

    srdf_file_ = mros::path::etc() + "/robot_description/urdf/" + rbtcommon::ImptData::getSN() + ".srdf";

    base_link_name_ = "base";
    state_estimation_file_ = mros::path::etc() + "/" + robot_name_ + "/" + robot_sn_ + "/" + "state_estimation.info";

    return true;
}

void WheelLeggedHWLoop::SetupStateEstimation(bool verbose) {
    // initialize state estimator
    state_estimate_ptr_ = std::make_shared<StateEstimationInterfaceImpl>();

    std::shared_ptr<StateEstimationInterface> estimator;
    estimator = std::make_shared<KalmanFilterEstimateWheel>(robot_model_interface_ptr_);
    estimator->LoadSettings(state_estimation_file_, verbose);
    state_estimate_ptr_->RegisterStateEstimator(estimator);

    estimator = std::make_shared<FromTopicStateEstimateWheel>(robot_model_interface_ptr_);
    estimator->LoadSettings(state_estimation_file_, verbose);
    state_estimate_ptr_->RegisterStateEstimator(estimator);
}
}  // namespace wheel_legged
