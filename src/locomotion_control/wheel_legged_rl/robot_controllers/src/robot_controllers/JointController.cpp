/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#include "robot_controllers/JointController.h"
#include <sstream>
#include <string>
#include "rbtcommon/log.h"
#include "robot_common/OrientationTools.h"

namespace controller {
JointController::JointController()
    : q_pos_init(vector_t::Zero(ControllerBase::num_of_actuation())),
      iter_(0),
      time_start_(0.0),
      action_finished_(false),
      first_run_(true),
      action_last_(0),
      calibrate_procedure_index_(0) {
    controller_name_ = "JointController";
    calibrated_joint_offset_.resize(ControllerBase::num_of_actuation());
    motor_mode_.resize(3);
    for (int i = 0; i < motor_mode_.size(); ++i) {
        motor_mode_[i].resize(ControllerBase::num_of_actuation());
        std::fill(motor_mode_[i].begin(), motor_mode_[i].end(), i);
    }
}

JointController::~JointController() {}

bool JointController::init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) {
    ControllerBase::init(robot_hw, controller_node);

    /** Load JointController Parameters **/
    LoadJointControllerParameters();

    return true;
}

void JointController::update(const mros::Time& time, const mros::Duration& period) {
    ControllerBase::update(time, period);

    // decide which control_mode to use according to as_cmd
    switch (SrvCmd::getInstance()->srvReq()) {
        case mros::motion::ControlMotionWL::Request::IDLE:
            InitState(time, mros::motion::ControlMotionWL::Request::IDLE);
            Idle();
            break;
        case mros::motion::ControlMotionWL::Request::CHECK_SELF:
            InitState(time, mros::motion::ControlMotionWL::Request::CHECK_SELF);
            SafetyCheck();
            break;
        case mros::motion::ControlMotionWL::Request::CALIBRATE_JOINT:
        case mros::motion::ControlMotionWL::Request::RETURN_HOME:
            break;
        case mros::motion::ControlMotionWL::Request::EMGY_STOP:
            InitState(time, mros::motion::ControlMotionWL::Request::EMGY_STOP);
            EmergencyStop();
            break;
        case mros::motion::ControlMotionWL::Request::LOCK_POSE:
            InitState(time, mros::motion::ControlMotionWL::Request::LOCK_POSE);
            LockJointPos();
            break;
    }
    iter_++;
}

void JointController::starting(const mros::Time& time) {
    ControllerBase::starting(time);
    InitState(time, 0);
}

vector_t JointController::ComputeStaticStandingTorque() {
    vector_t GRF, tau;
    GRF.setZero(12);
    tau.setZero(ControllerBase::num_of_actuation());
    double robot_mass = 30.2 * 9.81;  // 33.8 kg(without wheel), 37.2 kg(with wheel)

    for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
        GRF[leg * 3 + 2] = robot_mass / ControllerBase::num_of_leg();
        matrix6x_t Je;
        robot_model_interface_ptr_->GetEndEffectorJacobian(leg, Je);
        tau.segment(leg * num_of_actuation() / num_of_leg(), 3) =
            -(Je.topRows(3).transpose() * GRF.segment(leg * 3, 3)).block<3, 1>(6 + leg * num_of_actuation() / num_of_leg(), 0);
    }
    return tau;
}

void JointController::Idle() {
    ControllerBase::ZeroTorque();
    action_finished_ = true;
    // set controller state
    ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "Zero Torque Finished!");
}

void JointController::SafetyCheck() {
    ControllerBase::ZeroTorque();
    if (first_run_) {
        RBTLOGI("%s [Safety Check] Starting !!!", ControllerBase::controller_name().c_str());
        first_run_ = false;
    }
    if (!action_finished_) {
        // IMU Data
        if (CheckIMUData())
            RBTLOGI("IMU Data Safety Check Passed !!!\n");
        else {
            RBTLOGE("IMU Data Safety Check FAILED !!!\n");
            // diagnostic
            auto err_code = 0x0001;
            auto err_level = mros::diagnostic_msgs::DiagnosticValue::ERROR;
            auto err_msg = "IMU Data hase NaN\n";
            rbtcommon::Diagnostics::publish("Ctrl", err_code, err_level, err_msg);
        }

        // Body Posture
        if (CheckBodyPos())
            RBTLOGI("Body Posture Safety Check Passed !!!");
        else {
            RBTLOGE("Body Posture Safety Check FAILED !!!");
            // diagnostic
            auto err_code = 0x0002;
            auto err_level = mros::diagnostic_msgs::DiagnosticValue::ERROR;
            auto err_msg = "Base Body Orientation is not correct, robot may init on a slope\n";
            rbtcommon::Diagnostics::publish("Ctrl", err_code, err_level, err_msg);
        }

#if 0
        // Leg Collision
        if (CheckLegCollision())
          RBTLOGI("Leg Collision Safety Check Passed !!!");
        else
        {
          RBTLOGE("Leg Collision Safety Check FAILED !!!");
            // diagnostic
            auto err_code = 0x0003;
            auto err_level = mros::diagnostic_msgs::DiagnosticValue::ERROR;
            auto err_msg = "Leg Initial Position May Cause a Collision\n";
            rbtcommon::Diagnostics::publish("Ctrl", err_code, err_level, err_msg);
        }
#endif
        action_finished_ = true;
        // set controller state
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "Safety Check Running!");
    } else {
        // set controller state
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "Safety Check Finished!");
    }
}

void JointController::CalibrateJoints(const mros::Time& time, const mros::Duration& period) {
    if (first_run_) {
        RBTLOGI("%s [Calibrate Joints] Starting !!!", ControllerBase::controller_name().c_str());
        first_run_ = false;
    }
    if (!action_finished_) {
        ControllerBase::ZeroTorque();
        if (CalibrateGroupJoint(calibrate_procedure_index_, period))  // procedure finished
        {
            RBTLOGI("----------- Calibration [%d] Finished---------", calibrate_procedure_index_);

            for (int j = 0; j < ControllerBase::num_of_actuation(); ++j) {
                q_pos_init(j) = joint_pos()[j];
            }
            // save joint offset data
            if (calibrate_procedure_index_ >= (calibrate_procedure_num_ - 1)) {
                RecordJointOffset();
                action_finished_ = true;
                RBTLOGI("Calibration All Finished !!!!");
            } else {
                iter_ = 0;
                calibrate_procedure_index_++;
            }
        }

        // set controller state
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "Calibrate Joints Running!");
    } else {
        // set controller state
        JointController::EmergencyStop();
        SrvCmd::getInstance()->set_is_calibrated(true);
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "Calibrate Joints Finished!");
    }
}

void JointController::ReturnInitConfiguration(const mros::Duration& period) {
    if (!action_finished_) {
        for (int j = 0; j < ControllerBase::num_of_actuation(); ++j) {
            double duty = (double)iter_ / (init_time_ / period.toSec());
            if (duty > 1) {
                duty = 1;
                action_finished_ = true;
            }
            ControllerBase::SingleJointPositionMove(j, duty, q_pos_init[j], init_configuration_[j], initialize_kp_[j], initialize_kd_[j]);
        }

        // set controller state
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_RUNNING, "Return Home Configuration Running!");
    } else {
        // set controller state
        JointController::EmergencyStop();
        ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "Return Home Configuration Finished!");
    }
}

void JointController::EmergencyStop() {
    ControllerBase::Damping();
    action_finished_ = true;
    // set controller state
    ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "Emergency Stop Finished!");
}

void JointController::LockJointPos() {
    vector_t tau_ff = ComputeStaticStandingTorque();
    vector_t Kd(ControllerBase::num_of_actuation()), Kp(ControllerBase::num_of_actuation());
    for (int j = 0; j < ControllerBase::num_of_actuation(); ++j) {
        Kp[j] = lock_kp_[j];
        Kd[j] = lock_kd_[j];
    }
    ControllerBase::MultiJointCtrl(q_pos_init, Eigen::VectorXd::Zero(ControllerBase::num_of_actuation()), Kp, Kd,
                                   Eigen::VectorXd::Zero(ControllerBase::num_of_actuation()), motor_mode_[2]);
    action_finished_ = true;

    // set controller state
    ControllerBase::SetControllerState(mros::task_state_msgs::TaskState::TASK_STATE_FINISHED, "LockJointPos Finished!");
}

bool JointController::CheckIMUData() {
    bool imu_data_detected = true;

    // numeric correct
    if (imu_data().linear_acc_local.hasNaN()) {
        RBTLOGE("Acceleration Data hase Nan");
        imu_data_detected = false;
    }
    if (imu_data().angular_vel_local.hasNaN()) {
        RBTLOGE("Angular Velocity Data hase Nan");
        imu_data_detected = false;
    }
    if (isnan(imu_data().quat.x()) || isnan(imu_data().quat.y()) || isnan(imu_data().quat.z()) || isnan(imu_data().quat.w())) {
        RBTLOGE("Quaternion Data hase Nan");
        imu_data_detected = false;
    }

    return imu_data_detected;
}

bool JointController::CheckBodyPos() {
    bool body_pos_safe = true;
    Eigen::Vector4d quaternion;
    quaternion[1] = imu_data().quat.x();
    quaternion[2] = imu_data().quat.y();
    quaternion[3] = imu_data().quat.z();
    quaternion[0] = imu_data().quat.w();
    vector3_t base_body_euler = ori::quatToRPY(quaternion);  // x-y-z

    std::stringstream ss;
    ss << base_body_euler.transpose();
    RBTLOGI("Current Body Orientation is: %s", ss.str().c_str());

    if (std::abs(base_body_euler.x()) > body_orientation_limit_[0])  // roll
    {
        RBTLOGI("Body roll angle is larger than %f !!!, Current Body roll angle is %f", body_orientation_limit_[0], base_body_euler.x());
        body_pos_safe = false;
    }
    if (std::abs(base_body_euler.y()) > body_orientation_limit_[1])  // pitch
    {
        RBTLOGI("Body pitch angle is larger than %f !!!, Current Body pitch angle is %f", body_orientation_limit_[1], base_body_euler.y());
        body_pos_safe = false;
    }

    return body_pos_safe;
}

bool JointController::CheckLegCollision() {
    bool no_leg_collision_detected = true;

    std::vector<vector3_t> nominal_foot_tip_pos;
    for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
        nominal_foot_tip_pos.emplace_back(safe_init_foot_pos_[leg * 3], safe_init_foot_pos_[leg * 3 + 1], safe_init_foot_pos_[leg * 3 + 2]);
    }

    RBTLOGI("Nominal Foot Tip Pos: ");
    for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
        std::stringstream ss;
        ss << nominal_foot_tip_pos[leg].transpose();
        RBTLOGI("[%d]: %s", leg, ss.str().c_str());
    }

    for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
        vector3_t foot_tip_pos;
        foot_tip_pos = robot_model_interface_ptr_->GetEndEffectorPosition(leg);
        if ((foot_tip_pos - nominal_foot_tip_pos[leg]).norm() > safe_region_limit_) {
            std::stringstream ss;
            ss << foot_tip_pos.transpose();
            RBTLOGE("Foot [%d]: %s, is out of safety region", leg, ss.str().c_str());
            no_leg_collision_detected = false;
        }
    }

    if (no_leg_collision_detected) {
        RBTLOGI("Current FootTip Position:");
        for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
            std::stringstream ss;
            ss << robot_model_interface_ptr_->GetEndEffectorPosition(leg).transpose();
            RBTLOGI("leg[%d]: %s", ss.str().c_str());
        }
    }

    return no_leg_collision_detected;
}

bool JointController::RecordJointOffset() {
    //    bool recorded_joints_data = false;
    std::stringstream ss;
    ss << "Calibrated Joint Offset: \n";
    for (int k = 0; k < calibrated_joint_offset_.size(); ++k) {
        ss << calibrated_joint_offset_[k] << "\n";
        calibrated_joint_offset_[k] += (joint_offset_[k] + joint_limit_[k]);
    }
    RBTLOGI("%s", ss.str().c_str());

    // write calibrated joint offset into files
    std::shared_ptr<mros::Param> param_calibrated_joint_offset = std::make_shared<mros::Param>(robot_settings_->joint_offset_file());
    param_calibrated_joint_offset->set("joint_offset", calibrated_joint_offset_);

    RBTLOGI("[Calibrate Joints] Joints Offset Data Saved !!!!");
    return true;
}

bool JointController::CalibrateGroupJoint(const int procedure_index, const mros::Duration& period) {
    bool group_joint_calibrated = false;

    /** Calibrate Joints **/
    int cal_finished_count = 0;
    for (int j = 0; j < calibrate_joint_name_[procedure_index].size(); ++j) {
        auto it_calibrate = std::find(robot_settings_->joints_name().begin(), robot_settings_->joints_name().end(),
                                      calibrate_joint_name_[procedure_index][j]);
        int calibrate_joint_index = std::distance(robot_settings_->joints_name().begin(), it_calibrate);
        if (it_calibrate != robot_settings_->joints_name().end())  // found the calibrate joint
        {
#if 0
            ControllerBase::SingleJointVelocityControl(period,
                                                       calibrate_joint_index,
                                                       calibrate_direction_[procedure_index][j] * calibrate_joint_vel_[procedure_index][calibrate_joint_index],
                                                       calibrate_joint_kp_[procedure_index][calibrate_joint_index],
                                                       calibrate_joint_kd_[procedure_index][calibrate_joint_index]);
#else
            ControllerBase::SingleJointCtrl(
                calibrate_joint_index, 0,
                calibrate_direction_[procedure_index][j] * calibrate_joint_vel_[procedure_index][calibrate_joint_index], 0,
                calibrate_joint_kd_[procedure_index][calibrate_joint_index], 0, 1);
#endif
        } else
            RBTLOGE("Robot doesn't has joint %s, calibration failed!\n", it_calibrate->c_str());

        /** Whether Calibration Finished **/
        if (joint_vel()[calibrate_joint_index] < 0.01 && iter_ > (int)(reset_time_[procedure_index] / period.toSec())) {
            calibrated_joint_offset_[calibrate_joint_index] = joint_pos()[calibrate_joint_index];
            cal_finished_count++;
        }
    }

    /** Keep Other Joints **/
    for (const auto& j : keep_joint_name_[procedure_index]) {
        auto it_keep = std::find(robot_settings_->joints_name().begin(), robot_settings_->joints_name().end(), j);
        int keep_joint_index = std::distance(robot_settings_->joints_name().begin(), it_keep);
        if (it_keep != robot_settings_->joints_name().end())  // found the keep joint
        {
            ControllerBase::SingleJointCtrl(keep_joint_index, q_pos_init[keep_joint_index], 0.0,
                                            calibrate_joint_kp_[procedure_index][keep_joint_index],
                                            calibrate_joint_kd_[procedure_index][keep_joint_index], 0.0, 0);
        } else
            RBTLOGE("Robot doesn't has joint %s, keep joint failed!", it_keep->c_str());
    }

    /** Reset Joints **/
    for (int j = 0; j < reset_joint_name_[procedure_index].size(); ++j) {
        auto it_reset =
            std::find(robot_settings_->joints_name().begin(), robot_settings_->joints_name().end(), reset_joint_name_[procedure_index][j]);
        int reset_joint_index = std::distance(robot_settings_->joints_name().begin(), it_reset);

        double duty = (double)iter_ / (reset_time_[procedure_index] / period.toSec());
        if (duty > 1)
            duty = 1;
        if (it_reset != robot_settings_->joints_name().end())  // found the reset joint
        {
            ControllerBase::SingleJointPositionMove(
                reset_joint_index, duty, q_pos_init[reset_joint_index], q_pos_init[reset_joint_index] + reset_delta_q_[procedure_index][j],
                calibrate_joint_kp_[procedure_index][reset_joint_index], calibrate_joint_kd_[procedure_index][reset_joint_index]);
        } else
            RBTLOGE("Robot doesn't has joint %s, reset joint failed!", it_reset->c_str());
    }

    if (!calibrate_joint_name_[procedure_index].empty()) {
        if (cal_finished_count == calibrate_joint_name_[procedure_index].size())
            group_joint_calibrated = true;
    } else {
        double duty = (double)iter_ / (reset_time_[procedure_index] / period.toSec());
        if (duty >= 1)
            group_joint_calibrated = true;
    }

    //    std::cout << "In calibrate [" << procedure_index << "]\n";

    return group_joint_calibrated;
}

void JointController::InitState(const mros::Time& time, int action_current) {
    if (action_last_ != action_current)  // action changed, execute init
    {
        time_start_ = time.toSec();
        for (int j = 0; j < ControllerBase::num_of_actuation(); ++j) {
            q_pos_init(j) = joint_pos()[j];
        }

        calibrate_procedure_index_ = 0;
        action_finished_ = false;
        first_run_ = true;
        iter_ = 0;

        RBTLOGI("%s Initialization Finished !!!", ControllerBase::controller_name().c_str());
    }
    action_last_ = action_current;
}

void JointController::LoadJointControllerParameters() {
    LoadCalibrationParameters();
    LoadInitConfiguration();
    LoadSafetyCheckParameters();
    LoadLockJointParameters();
}

void JointController::LoadCalibrationParameters() {
    // load joint & motor parameter files
    std::shared_ptr<mros::Param> param_joint_offset, param_joint_limit, param_calibrate;
    param_joint_offset = std::make_shared<mros::Param>(robot_settings_->joint_offset_file());
    param_joint_limit = std::make_shared<mros::Param>(robot_settings_->joint_limit_file());
    param_calibrate = std::make_shared<mros::Param>(robot_settings_->calibrate_file());

    /** load joint & motor parameter values **/
    param_joint_offset->get("joint_offset", joint_offset_);
    param_joint_limit->get("joint_limit", joint_limit_);

    std::stringstream ss;
    ss << "[Joint Controller Param Loading] Joint Offset: \n";
    for (double i : joint_offset_)
        ss << i << " \t";

    ss << "\n[Joint Controller Param Loading] Joint Limit: \n";
    for (double i : joint_limit_)
        ss << i << " \t";
    RBTLOGD("%s", ss.str().c_str());

    /** load calibration parameters **/
    param_calibrate->get("procedure_num", calibrate_procedure_num_);

    calibrate_joint_name_.resize(calibrate_procedure_num_);
    calibrate_direction_.resize(calibrate_procedure_num_);
    reset_joint_name_.resize(calibrate_procedure_num_);
    reset_delta_q_.resize(calibrate_procedure_num_);
    keep_joint_name_.resize(calibrate_procedure_num_);
    reset_time_.resize(calibrate_procedure_num_);
    calibrate_joint_kp_.resize(calibrate_procedure_num_);
    calibrate_joint_kd_.resize(calibrate_procedure_num_);
    calibrate_joint_vel_.resize(calibrate_procedure_num_);

    for (int j = 0; j < calibrate_procedure_num_; ++j) {
        std::string procedures;
        procedures = "procedure_" + std::to_string(j);
        MROSYAML::Node root = param_calibrate->getParamRoot()[procedures];
        mros::Param param1(root);
        // param1.get("calibrate_joint_name", calibrate_joint_name_[j]);
        // param1.get("calibrate_direction", calibrate_direction_[j]);
        // param1.get("reset_joint_name", reset_joint_name_[j]);
        // param1.get("reset_delta_q", reset_delta_q_[j]);
        param1.get("keep_joint_name", keep_joint_name_[j]);
        param1.get("reset_time", reset_time_[j]);
        param1.get("joint_kp", calibrate_joint_kp_[j]);
        param1.get("joint_kd", calibrate_joint_kd_[j]);
        param1.get("joint_vel", calibrate_joint_vel_[j]);

        std::stringstream ss;
        ss << "In " << procedures << "\n[Joint Controller Param Loading] Calibrate joint kp: \n";
        for (const auto& i : calibrate_joint_kp_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Calibrate joint kd: \n";
        for (const auto& i : calibrate_joint_kd_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Calibrate joint vel: \n";
        for (const auto& i : calibrate_joint_vel_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Calibrate joint name: ";
        for (const auto& i : calibrate_joint_name_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Calibrate direction:  ";
        for (int i : calibrate_direction_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Reset Time: " << reset_time_[j];

        ss << "\n[Joint Controller Param Loading] Reset joint name:     ";
        for (const auto& i : reset_joint_name_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Reset reset_delta_q:  ";
        for (double i : reset_delta_q_[j])
            ss << i << " \t";

        ss << "\n[Joint Controller Param Loading] Keep joint name:      ";
        for (const auto& i : keep_joint_name_[j])
            ss << i << " \t";
        RBTLOGI("%s", ss.str().c_str());
    }
}

void JointController::LoadInitConfiguration() {
    // load home_configuration
    std::shared_ptr<mros::Param> param_home_configuration;
    param_home_configuration = std::make_shared<mros::Param>(robot_settings_->init_configuration_file());

    /** load joint & motor parameter values **/
    param_home_configuration->get("init_configuration", init_configuration_);
    param_home_configuration->get("initialize_kp", initialize_kp_);
    param_home_configuration->get("initialize_kd", initialize_kd_);
    param_home_configuration->get("init_time", init_time_);

    std::stringstream ss;
    ss << "[Joint Controller Param Loading] Init Configuration: \n";
    for (double i : init_configuration_)
        ss << i << " \t";

    ss << "\n[Joint Controller Param Loading] Init Time:" << init_time_ << "\n[Joint Controller Param Loading] Init Joint Kp: \n";
    for (double i : initialize_kp_)
        ss << i << " \t";

    ss << "\n[Joint Controller Param Loading] Init Joint Kd: \n";
    for (double i : initialize_kd_)
        ss << i << " \t";
    RBTLOGI("%s", ss.str().c_str());
}

void JointController::LoadSafetyCheckParameters() {
    // load safety check parameters
    std::shared_ptr<mros::Param> param_safety_check;
    param_safety_check = std::make_shared<mros::Param>(robot_settings_->safety_check_file());

    /** load joint & motor parameter values **/
    param_safety_check->get("body_orientation_limit", body_orientation_limit_);
    param_safety_check->get("safe_region_limit", safe_region_limit_);
    param_safety_check->get("safe_init_foot_pos", safe_init_foot_pos_);

    std::stringstream ss;
    ss << "[Joint Controller Param Loading] Safe Body Orientation Limit:";

    for (double i : body_orientation_limit_) {
        ss << i << " \t";
    }
    ss << "\n[Joint Controller Param Loading] Safe Region Limit: " << safe_region_limit_
       << "\n[Joint Controller Param Loading] Safe Init FootPos: \n";
    for (double i : safe_init_foot_pos_)
        ss << i << " \t";
    RBTLOGI("%s", ss.str().c_str());
}

void JointController::LoadLockJointParameters() {
    // load lock joint param
    std::shared_ptr<mros::Param> param_lock_joint;
    param_lock_joint = std::make_shared<mros::Param>(robot_settings_->lock_joint_param_file());

    /** load joint & motor parameter values **/
    param_lock_joint->get("joint_kp", lock_kp_);
    param_lock_joint->get("joint_kd", lock_kd_);

    std::stringstream ss;
    ss << "[Joint Controller Param Loading] Lock Joint Kp: \n";
    for (double i : lock_kp_)
        ss << i << " \t";

    ss << "\n[Joint Controller Param Loading] Lock Joint Kd: \n";
    for (double i : lock_kd_)
        ss << i << " \t";
    RBTLOGI("%s", ss.str().c_str());
}
}  // namespace controller

MROS_PLUGINLIB_EXPORT_CLASS(controller::JointController, mros::controller_interface::ControllerBase)
