/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 12:18:54
 */

#include "robot_controllers/ControllerBase.h"
#include <mros/kdl_parser/kdl_parser.hpp>
#include <utility>
#include "mros/urdf/model.h"
#include "rbtcommon/log.h"
#include "robot_common/RotationDerivativesTransforms.h"
#include "robot_common/RotationTransforms.h"
#include "robot_common/types.h"

namespace controller {
std::unique_ptr<mros::robot_state_publisher::RobotStatePublisher> ControllerBase::robot_state_publisher_ptr_ = nullptr;
AlgorithmServiceUserCmd ControllerBase::user_cmd_ = {};
ControllerBase::ControllerBase()
    : controller_name_("BaseController"),
      wheel_init_pos_(vector_t::Zero(4)),
      runtime_safety_(true),
      estimator_state_(EstimatorState::Blind),
      task_state_publisher_("/topic/control/motion/state", mros::task_state_msgs::TaskState()) {
    robot_settings_ = std::make_shared<RobotSettings>();
    joint_pos_ = vector_t::Zero(num_of_actuation());
    joint_vel_ = vector_t::Zero(num_of_actuation());
    joint_tau_ = vector_t::Zero(num_of_actuation());
    mros::nh()->advertise(task_state_publisher_);

    SrvCmd::getInstance()->set_as_user_cmd()->height = robot_settings_->stand_height();
    SrvCmd::getInstance()->set_as_user_cmd()->body_height_max = robot_settings_->stand_height() + 0.05;
    SrvCmd::getInstance()->set_as_user_cmd()->body_height_min = robot_settings_->stand_height() - 0.1;
    stance_contact_flag_.fill(true);
}

ControllerBase::~ControllerBase() {}

void ControllerBase::RegisterRobotModelInterface(std::shared_ptr<RobotModelInterface> robotModelInterfacePtr) {
    robot_model_interface_ptr_ = std::move(robotModelInterfacePtr);
}

void ControllerBase::RegisterStateEstimation(std::shared_ptr<StateEstimationInterfaceImpl> stateEstimatePtr) {
    state_estimate_ptr_ = std::move(stateEstimatePtr);
}

void ControllerBase::InitializeController() {
    if (robot_model_interface_ptr_ == nullptr) {
        RBTLOGE("Robot Model Interface is not register to controller!!!");
        abort();
    }
    if (state_estimate_ptr_ == nullptr) {
        RBTLOGE("State estimator is not register to controller!!!");
        abort();
    }
}

bool ControllerBase::init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) {
    RBTLOGI("||----- %s init !!!! -----||", controller_name_.c_str());

    safety_checker_ptr_ = std::make_shared<SafetyChecker>(num_of_leg(), num_of_actuation());
    safety_checker_ptr_->LoadParam(robot_settings_->safety_check_file(), robot_settings_->wbc_file(), false);

    /** Init Hardware Interface **/
    SetupHardwareHandle(robot_hw);

    /** MROS Publisher **/
    SetupMROSPublisher();

    return true;
}

void ControllerBase::starting(const mros::Time& time) {
    RBTLOGI("%s starting !!!! at time: %f", controller_name_.c_str(), time.toSec());
    if (robot_settings_->robot_type() == RobotType::WHEEL_LEGGED) {
        // record the first wheel joint pos
        RecordWheelJointInitPos();
    }
    robot_model_interface_ptr_->SetModelFrame(ModelFrame::LOCAL);
    state_estimate_ptr_->SetEstimatorState(estimator_state_);
    state_estimate_ptr_->ResetStateEstimationState();
    UpdateStateEstimation(time, mros::Duration(0.002));
    /** compute model data according to state estimation **/
    robot_model_interface_ptr_->Update(measured_rbd_state_);
}

void ControllerBase::stopping(const mros::Time& /*time*/) {
    RBTLOGI("%s stopping !!!", controller_name_.c_str());
    ControllerBase::Damping();
}

void ControllerBase::update(const mros::Time& time, const mros::Duration& period) {
    UpdateStateEstimation(time, period);
    robot_model_interface_ptr_->Update(measured_rbd_state_);

    ReceiveUserCmd(period);

    state_estimate_ptr_->PublishOdometryMsg(time, 1000);
    UpdateJointStateToMROS(time);
    PublishEndEffectorState(time);

    RuntimeSafetyCheck(time);  // Runtime Safety Check
    loop_count_++;
}

void ControllerBase::UpdateStateEstimation(const mros::Time& time, const mros::Duration& period) {
    /** update joint data **/
    UpdateJointState();
    // wheel joint
    if (robot_settings_->robot_type() == RobotType::WHEEL_LEGGED) {
        SetWheelJointOffset();
    }
    /** update IMU data **/
    UpdateIMU();

    /** send to state estimation **/
    state_estimate_ptr_->UpdateJointStates(joint_pos_, joint_vel_);
    state_estimate_ptr_->UpdateContact(stance_contact_flag_);
    state_estimate_ptr_->UpdateImu(imu_data());
    measured_rbd_state_ = state_estimate_ptr_->Update(time, period);
}

void ControllerBase::UpdateIMU() {
    // time_stamp ms
    imu_data_.time_stamp = *imu_sensor_handle_.getStamp() * 1000.0;
    // quaternion
    for (int i = 0; i < 4; ++i) {
        imu_data_.quat.coeffs()(i) = imu_sensor_handle_.getOrientation()[i];
    }
    // angular velocity & acceleration
    for (int i = 0; i < 3; ++i) {
        imu_data_.angular_vel_local(i) = imu_sensor_handle_.getAngularVelocity()[i];
        imu_data_.linear_acc_local(i) = imu_sensor_handle_.getLinearAcceleration()[i];
    }

    /** estimation parameters **/
    for (size_t i = 0; i < 9; ++i) {
        imu_data_.orientation_cov(i) = imu_sensor_handle_.getOrientationCovariance()[i];
        imu_data_.angular_vel_cov(i) = imu_sensor_handle_.getAngularVelocityCovariance()[i];
        imu_data_.linear_acc_cov(i) = imu_sensor_handle_.getLinearAccelerationCovariance()[i];
    }
}

void ControllerBase::UpdateJointState() {
    /** update joint data **/
    for (int i = 0; i < ControllerBase::num_of_actuation(); ++i) {
        joint_pos_(i) = hybrid_joint_handles_[i].getPosition();
        joint_vel_(i) = hybrid_joint_handles_[i].getVelocity();
        joint_tau_(i) = hybrid_joint_handles_[i].getEffort();
    }
}

void ControllerBase::UpdateJointStateToMROS(const mros::Time& time) {
    std::map<std::string, scalar_t> joint_positions;
    for (int i = 0; i < robot_settings_->joints_name().size(); i++) {
        joint_positions[robot_settings_->joints_name()[i]] = joint_pos_[i];
    }
    robot_state_publisher_ptr_->publishTransforms(joint_positions, mros::Time::now());
    state_estimate_ptr_->PublishOdometryTFMsg(time, 100);
}

void ControllerBase::PublishEndEffectorState(const mros::Time& time) {
    static uint32_t seq = 0;
    for (uint16_t i = 0; i < p_foot_pub_.size(); i++) {
        mros::geometry_msgs::PoseStamped msg;
        msg.pose.position.x = robot_model_interface_ptr_->GetEndEffectorPosition(i).x();
        msg.pose.position.y = robot_model_interface_ptr_->GetEndEffectorPosition(i).y();
        msg.pose.position.z = robot_model_interface_ptr_->GetEndEffectorPosition(i).z();
        msg.header.frame_id = "world";
        msg.header.seq = seq;
        msg.header.stamp = mros::Time::now();
        p_foot_pub_[i]->publish(msg);
    }
    for (uint16_t i = 0; i < v_foot_pub_.size(); i++) {
        mros::geometry_msgs::TwistStamped msg;
        msg.twist.linear.x = robot_model_interface_ptr_->GetEndEffectorVelocity(i).x();
        msg.twist.linear.y = robot_model_interface_ptr_->GetEndEffectorVelocity(i).y();
        msg.twist.linear.z = robot_model_interface_ptr_->GetEndEffectorVelocity(i).z();
        msg.header.frame_id = "world";
        msg.header.seq = seq;
        msg.header.stamp = mros::Time::now();
        v_foot_pub_[i]->publish(msg);
    }
    seq++;
}

void ControllerBase::PublishEndEffectorDesire(const mros::Time& time,
                                              const std::vector<Eigen::Vector3d>& p,
                                              const std::vector<Eigen::Vector3d>& v) {
    static uint32_t seq = 0;
    for (uint16_t i = 0; i < p_foot_pub_.size(); i++) {
        mros::geometry_msgs::PoseStamped msg;
        msg.pose.position.x = p[i].x();
        msg.pose.position.y = p[i].y();
        msg.pose.position.z = p[i].z();
        msg.header.frame_id = "world";
        msg.header.seq = seq;
        msg.header.stamp = mros::Time::now();
        p_foot_d_pub_[i]->publish(msg);
    }
    for (uint16_t i = 0; i < v_foot_pub_.size(); i++) {
        mros::geometry_msgs::TwistStamped msg;
        msg.twist.linear.x = v[i].x();
        msg.twist.linear.y = v[i].y();
        msg.twist.linear.z = v[i].z();
        msg.header.frame_id = "world";
        msg.header.seq = seq;
        msg.header.stamp = mros::Time::now();
        v_foot_d_pub_[i]->publish(msg);
    }
    seq++;
}

void ControllerBase::Damping() {
    for (int i = 0; i < ControllerBase::num_of_actuation(); ++i) {
        SingleJointCtrl(i, 0.0, 0.0, 0.0, damping_kd()[i], 0.0, 0);
    }
}

void ControllerBase::ZeroTorque() {
    for (int i = 0; i < ControllerBase::num_of_actuation(); ++i) {
        SingleJointCtrl(i, 0.0, 0.0, 0.0, 0.0, 0.0, 0);
    }
}

void ControllerBase::SingleJointCtrl(const int joint_index,
                                     const scalar_t q_des,
                                     const scalar_t dq_des,
                                     const scalar_t Kp,
                                     const scalar_t Kd,
                                     const scalar_t tau_ff,
                                     const uint8_t mode) {
    hybrid_joint_handles_[joint_index].setCommand(q_des, dq_des, Kp, Kd, tau_ff, mode);
}

void ControllerBase::MultiJointCtrl(const vector_t& q_des,
                                    const vector_t& dq_des,
                                    const vector_t& Kp,
                                    const vector_t& Kd,
                                    const vector_t& tau_ff,
                                    const std::vector<uint8_t>& mode) {
    for (int i = 0; i < ControllerBase::num_of_actuation(); ++i) {
        hybrid_joint_handles_[i].setCommand(q_des[i], dq_des[i], Kp[i], Kd[i], tau_ff[i], mode[i]);
    }
}

void ControllerBase::SetupMROSPublisher() {
    if (!robot_state_publisher_ptr_) {
        // build mros TF tree from URDF
        mrosurdf::Model urdf_model;
        urdf_model.initFile(robot_settings_->urdf_file());
        KDL::Tree kdlTree;
        mros::kdl_parser::treeFromUrdfModel(urdf_model, kdlTree);
        robot_state_publisher_ptr_ = std::make_unique<mros::robot_state_publisher::RobotStatePublisher>(kdlTree);
        robot_state_publisher_ptr_->publishFixedTransforms(true);
    }

    const std::vector<std::string> topic1_names{"foot/lf", "foot/lh", "foot/rf", "foot/rh"};
    for (uint16_t i = 0; i < topic1_names.size(); i++) {
        p_foot_pub_.push_back(std::make_shared<mros::Publisher>("state/" + topic1_names[i], mros::geometry_msgs::PoseStamped()));
        mros::nh()->advertise(*p_foot_pub_[i]);
    }
    const std::vector<std::string> topic2_names{"footv/lf", "footv/lh", "footv/rf", "footv/rh"};
    for (uint16_t i = 0; i < topic2_names.size(); i++) {
        v_foot_pub_.push_back(std::make_shared<mros::Publisher>("state/" + topic2_names[i], mros::geometry_msgs::TwistStamped()));
        mros::nh()->advertise(*v_foot_pub_[i]);
    }

    const std::vector<std::string> topic3_names{"foot/lf", "foot/lh", "foot/rf", "foot/rh"};
    for (uint16_t i = 0; i < topic3_names.size(); i++) {
        p_foot_d_pub_.push_back(std::make_shared<mros::Publisher>("desire/" + topic3_names[i], mros::geometry_msgs::PoseStamped()));
        mros::nh()->advertise(*p_foot_d_pub_[i]);
    }
    const std::vector<std::string> topic4_names{"footv/lf", "footv/lh", "footv/rf", "footv/rh"};
    for (uint16_t i = 0; i < topic4_names.size(); i++) {
        v_foot_d_pub_.push_back(std::make_shared<mros::Publisher>("desire/" + topic4_names[i], mros::geometry_msgs::TwistStamped()));
        mros::nh()->advertise(*v_foot_d_pub_[i]);
    }
}

void ControllerBase::ReceiveUserCmd(const mros::Duration& period) {
    mtx_uc_.lock();
    // velocity command
    double alpha = 0.005;
    user_cmd_.vx = alpha * SrvCmd::getInstance()->as_user_cmd()->vx + (1 - alpha) * user_cmd_.vx;
    user_cmd_.vy = alpha * SrvCmd::getInstance()->as_user_cmd()->vy + (1 - alpha) * user_cmd_.vy;
    user_cmd_.dyaw = SrvCmd::getInstance()->as_user_cmd()->dyaw;
    // orientation command
    user_cmd_.roll = SrvCmd::getInstance()->as_user_cmd()->roll;
    user_cmd_.pitch = SrvCmd::getInstance()->as_user_cmd()->pitch;
    user_cmd_.yaw = SrvCmd::getInstance()->as_user_cmd()->yaw;
    // body height command
    user_cmd_.height = SrvCmd::getInstance()->as_user_cmd()->height;
    // gait command
    if (SrvCmd::getInstance()->as_user_cmd()->gait_type > 0 && SrvCmd::getInstance()->as_user_cmd()->gait_type != user_cmd_.gait_type) {
        user_cmd_.gait_type = SrvCmd::getInstance()->as_user_cmd()->gait_type;
    }

    user_cmd_.action = SrvCmd::getInstance()->as_user_cmd()->action;
    user_cmd_.foot_offset = SrvCmd::getInstance()->as_user_cmd()->foot_offset;

    SrvCmd::getInstance()->setTimeout(SrvCmd::getInstance()->timeout() + period.toSec());
    if (SrvCmd::getInstance()->timeout() > 0.5) {
        SrvCmd::getInstance()->set_as_user_cmd()->vx = 0;
        SrvCmd::getInstance()->set_as_user_cmd()->vy = 0;
        SrvCmd::getInstance()->set_as_user_cmd()->dyaw = 0;
        if (SrvCmd::getInstance()->as_user_cmd()->gait_type != 1) {
            SrvCmd::getInstance()->set_as_user_cmd()->gait_type = 1;
        }

        user_cmd_.vx = 0;
        user_cmd_.vy = 0;
        user_cmd_.dyaw = 0;
        if (user_cmd_.gait_type != 1) {
            user_cmd_.gait_type = 1;
        }
    }
    mtx_uc_.unlock();

#if 0
   std::cout << "[UserCmd] vx: " << user_cmd_.vx << std::endl;
   std::cout << "[UserCmd] vy: " << user_cmd_.vy << std::endl;
   std::cout << "[UserCmd] dyaw: " << user_cmd_.dyaw << std::endl;
   std::cout << "[UserCmd] roll: " << user_cmd_.roll << std::endl;
   std::cout << "[UserCmd] pitch: " << user_cmd_.pitch << std::endl;
   std::cout << "[UserCmd] yaw: " << user_cmd_.yaw << std::endl;
#endif
}

void ControllerBase::SetupHardwareHandle(mros::hardware_interface::RobotHW* robot_hw) {
    // joint hardware handle
    auto* hybridJointInterface = robot_hw->get<hw::HybridJointInterface>();
    for (const auto& joint_name : robot_settings_->joints_name()) {
        hybrid_joint_handles_.push_back(hybridJointInterface->getHandle(joint_name));
    }

    // imu handle
    imu_sensor_handle_ = robot_hw->get<mros::hardware_interface::ImuSensorInterface>()->getHandle(robot_settings_->imu_string());
}

void ControllerBase::SetWheelJointOffset() {
    for (int leg = 0; leg < ControllerBase::num_of_leg(); ++leg) {
        joint_pos_(ControllerBase::num_of_leg() * leg + 3) -= wheel_init_pos_[leg];
    }
}

void ControllerBase::RecordWheelJointInitPos() {
    for (int leg = 0; leg < num_of_leg(); ++leg) {
        wheel_init_pos_[leg] = joint_pos()[num_of_leg() * leg + 3];
    }
}

void ControllerBase::RuntimeSafetyCheck(const mros::Time& time) {
    if (safety_checker_ptr_->Check(imu_data().quat, joint_vel_, joint_tau_))
        runtime_safety_ = true;
    else {
        runtime_safety_ = false;
        mros::controller_interface::ControllerBase::stopRequest(time);
    }
}

void ControllerBase::SetControllerState(const int& state, const std::string& description) {
    SrvCmd::getInstance()->set_ctrl_state()->state = state;
    SrvCmd::getInstance()->set_ctrl_state()->description = std::move(description);
}

void ControllerBase::SingleJointVelocityControl(const mros::Duration& period,
                                                int joint_index,
                                                scalar_t joint_vel,
                                                scalar_t Kp,
                                                scalar_t Kd) {
    scalar_t pos_cmd;
    pos_cmd = joint_pos()[joint_index] + 1 * period.toSec() * joint_vel;
    ControllerBase::SingleJointCtrl(joint_index, pos_cmd, joint_vel, Kp, Kd, 0.0, 0);
}

void ControllerBase::SingleJointPositionMove(const int& joint_index,
                                             const scalar_t& duty,
                                             const scalar_t& p_start,
                                             const scalar_t& p_end,
                                             const scalar_t& Kp,
                                             const scalar_t& Kd) {
    scalar_t pos_cmd;
    pos_cmd = (1 - duty) * p_start + duty * p_end;
    ControllerBase::SingleJointCtrl(joint_index, pos_cmd, 0.0, Kp, Kd, 0.0, 0);
}
}  // namespace controller
