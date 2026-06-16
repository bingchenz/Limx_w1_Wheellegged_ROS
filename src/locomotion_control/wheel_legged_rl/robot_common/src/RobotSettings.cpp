

#include "robot_common/RobotSettings.h"
#include <robot_common/LoadData.h>
#include <sstream>
#include "iostream"
#include "mros/mros.h"
#include "mros/param.h"
#include "rbtcommon/ImptData.h"
#include "rbtcommon/log.h"

namespace controller {
RobotSettings::RobotSettings() {
    robot_type_string_ = rbtcommon::ImptData::getSN();
    robot_urdf_dir_string_ = rbtcommon::ImptData::getUrdfDir();
    if (robot_type_string_.empty()) {
        RBTLOGE("No set robot sn");
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        abort();
    }
    

    num_of_actuation_ = 16;
    num_of_leg_ = 4;
    joints_name_ = {"LF_HAA", "LF_HFE", "LF_KFE", "LF_WHL", "LH_HAA", "LH_HFE", "LH_KFE", "LH_WHL",
                    "RF_HAA", "RF_HFE", "RF_KFE", "RF_WHL", "RH_HAA", "RH_HFE", "RH_KFE", "RH_WHL"};
    SetupParameterFilePath();
    SetupJointParameters();
    LoadRobotPropertyParameters();
}

void RobotSettings::SetupJointParameters() {
    bool verbose = true;

    damping_kd_.setZero(num_of_actuation_);
    defaultJointState_.setZero(num_of_actuation_ - num_of_leg_);
    rotate_body_limit_.setZero();
    body_height_limit_.setZero(2);
    loadData::loadEigenMatrix(robot_config_file_, "damping_kd", damping_kd_);
    loadData::loadEigenMatrix(robot_config_file_, "rotate_body_limit", rotate_body_limit_);
    loadData::loadEigenMatrix(robot_config_file_, "body_height_limit", body_height_limit_);
    loadData::loadEigenMatrix(reference_file_, "defaultJointState", defaultJointState_);
    std::stringstream ss;
    for (int i = 0; i < damping_kd_.size(); i++)
        ss << i << " \t";
    RBTLOGI("[Param Loading] Damping Joint Kd: \n %s", ss.str().c_str());
}

void RobotSettings::LoadRobotPropertyParameters() {
    boost::property_tree::ptree pt;
    boost::property_tree::read_info(reference_file_, pt);
    bool verbose = true;
    loadData::loadPtreeValue(pt, stand_height_, "comHeight", verbose);

    std::string prefix = "kalmanFilter.";
    boost::property_tree::read_info(state_estimation_file_, pt);
    if (robot_type_ == RobotType::WHEEL_LEGGED)
        loadData::loadPtreeValue(pt, wheel_radius_, prefix + "wheelRadius", verbose);

    prefix = "eeLinksName";
    loadData::loadStdVector(state_estimation_file_, prefix, contact_names_, verbose);

    imu_string_ = mros::param::param<std::string>("imu", "NONE");
}

void RobotSettings::SetupParameterFilePath() {
    robot_name_ = mros::param::param<std::string>("robot_name", "NONE");
    /** Controller Type **/
    controller_type_ = mros::param::param<std::string>("controller_type", "NONE");
    /** Controller Type **/
    //   robot_description_ = mros::param::param<std::string>("legged_robot_description", "NONE");
    /** Robot Model **/
    urdf_file_ = robot_urdf_dir_string_ + robot_type_string_ + ".urdf";
    //   mros::path::etc() + "/" + robot_description_ + "/" + robot_type_string_ + ".urdf";
    srdf_file_ = robot_urdf_dir_string_ + robot_type_string_ + ".srdf";
    //   mros::path::etc() + "/" + robot_description_ + "/" + robot_type_string_ + ".srdf";
    config_file_path_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_;
    task_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/task.info";
    loopshaping_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/loopshaping.info";
    wbc_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/wbc.info";
    reference_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "reference.info";
    gait_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "gait.info";
    state_estimation_file_ = mros::path::etc() + "/" + robot_name_ + "/" + robot_type_string_ + "/" + "state_estimation.info";
    joint_pd_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "joint_pd.yaml";
    safety_check_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "safety_check.yaml";
    robot_config_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "robot_config.info";
    action_config_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "action_config.yaml";

    RBTLOGI(" urdf_file path:              %s.", urdf_file_.c_str());
    RBTLOGI(" srdf_file path:              %s.", srdf_file_.c_str());
    RBTLOGI(" task_file path:              %s.", task_file_.c_str());
    RBTLOGI(" wbc_file path:               %s.", wbc_file_.c_str());
    RBTLOGI(" reference_file path:         %s.", reference_file_.c_str());
    RBTLOGI(" gait_file path:              %s.", gait_file_.c_str());
    RBTLOGI(" state_estimation_file path:  %s.", state_estimation_file_.c_str());
    RBTLOGI(" joint_pd_file path:          %s.", joint_pd_file_.c_str());
    RBTLOGI(" safety_check_file path:      %s.", safety_check_file_.c_str());
    RBTLOGI(" robot_config_file path:      %s.", robot_config_file_.c_str());

    calibrate_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "calibrate.yaml";
    joint_offset_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "joint_offset.yaml";
    joint_limit_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "joint_limit.yaml";
    init_configuration_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "init_configuration.yaml";
    lock_joint_param_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "lock_joint.yaml";

    /** print information **/
    RBTLOGI("calibrate_file path:          %s.", calibrate_file_.c_str());
    RBTLOGI("joint_offset_file path:       %s.", joint_offset_file_.c_str());
    RBTLOGI("joint_limit_file path:        %s.", joint_limit_file_.c_str());
    RBTLOGI("init_configuration_file path: %s.", init_configuration_file_.c_str());
    RBTLOGI("lock_joint_param_file path:   %s.", lock_joint_param_file_.c_str());

    contact_detection_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "contact_detection.info";

    pd_stance_file_ = mros::path::etc() + "/" + controller_type_ + "/" + robot_type_string_ + "/" + "pd_stance.yaml";

    /** print information **/
    RBTLOGI("pd_stance_file path: %s", pd_stance_file_.c_str());
}

void RobotSettings::SetupPerceptiveControllerFilePath() {
    /** Controller Type **/
    perceptive_controller_type_ = mros::param::param<std::string>("perceptive_controller_type", "NONE");
    /** Controller Type **/
    perceptive_robot_description_ = mros::param::param<std::string>("legged_robot_perceptive_description", "NONE");

    //   urdf_file_ = mros::path::etc() + "/" + perceptive_robot_description_ + "/" + robot_type_string_ + ".urdf";
    urdf_file_ = robot_urdf_dir_string_ + robot_type_string_ + ".urdf";

    config_file_path_ = mros::path::etc() + "/" + perceptive_controller_type_ + "/" + robot_type_string_;
    task_file_ = mros::path::etc() + "/" + perceptive_controller_type_ + "/" + robot_type_string_ + "/task.info";
    wbc_file_ = mros::path::etc() + "/" + perceptive_controller_type_ + "/" + robot_type_string_ + "/wbc.info";
    reference_file_ = mros::path::etc() + "/" + perceptive_controller_type_ + "/" + robot_type_string_ + "/" + "reference.info";
    joint_pd_file_ = mros::path::etc() + "/" + perceptive_controller_type_ + "/" + robot_type_string_ + "/" + "joint_pd.yaml";
}
}  // namespace controller
