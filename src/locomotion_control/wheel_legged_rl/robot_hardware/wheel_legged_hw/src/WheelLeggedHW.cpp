/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 14:05:03
 */

#include "wheel_legged_hw/WheelLeggedHW.h"
#include "motion_service/SrvCmd.h"
#include "rbtcommon/log.h"

namespace wheel_legged {
bool WheelLeggedHW::init(MROSYAML::Node& root_nh, MROSYAML::Node& robot_hw_nh) {
    robotCmd_.na = 16;
    robotCmd_.q.resize(robotCmd_.na, 0);
    robotCmd_.v.resize(robotCmd_.na, 0);
    robotCmd_.tau.resize(robotCmd_.na, 0);
    robotCmd_.kp.resize(robotCmd_.na, 0);
    robotCmd_.kd.resize(robotCmd_.na, 0);
    robotCmd_.mode.resize(robotCmd_.na, 0);

    if (!RobotHW::init(root_nh, robot_hw_nh)) {
        return false;
    }

    robotCmdPublisher_ = new mros::Publisher("RobotCmdWheel", mros::controller_msgs::JointCmd());  //
    mros::nh()->advertise(*robotCmdPublisher_);

    imuDataSub_ = new mros::Subscriber<mros::controller_msgs::IMUData, hw::mros_task::RobotStateSubscriber>(
        "ImuData", &hw::mros_task::RobotStateSubscriber::handleIMUMessage, &robotStateSubscriber_);
    mros::nh()->subscribe(*imuDataSub_);

    robotStateSub_ = new mros::Subscriber<mros::controller_msgs::JointState, hw::mros_task::RobotStateSubscriber>(
        "RobotStateWheel", &hw::mros_task::RobotStateSubscriber::handleWheelLeggedRobotStateMessage, &robotStateSubscriber_);
    mros::nh()->subscribe(*robotStateSub_);

    setupJoints();
    setupImu();
    setupContactSensor(robot_hw_nh);
    return true;
}

void WheelLeggedHW::ReloadJointParameters() {
    RBTLOGI("RELOADED JOINT PARAMETERS!!");
    robotStateSubscriber_.LoadParameters();
}

void WheelLeggedHW::read(const mros::Time& /*time*/, const mros::Duration& /*period*/) {
    if (SrvCmd::getInstance()->is_calibrated()) {
        if (first_reload_joint_param) {
            ReloadJointParameters();
            first_reload_joint_param = false;
        }
    }

    robotStateSubscriber_.joint_state_mutex_.lock();
    for (int i = 0; i < 16; ++i) {
        jointData_[i].pos_ = robotStateSubscriber_.wheel_legged_joint_state_[i].pos_;
        jointData_[i].vel_ = robotStateSubscriber_.wheel_legged_joint_state_[i].vel_;
        jointData_[i].tau_ = robotStateSubscriber_.wheel_legged_joint_state_[i].tau_;
    }
    robotStateSubscriber_.joint_state_mutex_.unlock();

    robotStateSubscriber_.imu_data_mutex_.lock();
    imuData_.timestamp_ = robotStateSubscriber_.imu_data_.timestamp_;
    imuData_.ori_[0] = robotStateSubscriber_.imu_data_.ori_[0];
    imuData_.ori_[1] = robotStateSubscriber_.imu_data_.ori_[1];
    imuData_.ori_[2] = robotStateSubscriber_.imu_data_.ori_[2];
    imuData_.ori_[3] = robotStateSubscriber_.imu_data_.ori_[3];
    imuData_.angularVel_[0] = robotStateSubscriber_.imu_data_.angularVel_[0];
    imuData_.angularVel_[1] = robotStateSubscriber_.imu_data_.angularVel_[1];
    imuData_.angularVel_[2] = robotStateSubscriber_.imu_data_.angularVel_[2];
    imuData_.linearAcc_[0] = robotStateSubscriber_.imu_data_.linearAcc_[0];
    imuData_.linearAcc_[1] = robotStateSubscriber_.imu_data_.linearAcc_[1];
    imuData_.linearAcc_[2] = robotStateSubscriber_.imu_data_.linearAcc_[2];
    robotStateSubscriber_.imu_data_mutex_.unlock();

    // Set feedforward and velocity cmd to zero to avoid for safety when not controller setCommand
    std::vector<std::string> names = hybridJointInterface_.getNames();
    for (const auto& name : names) {
        hw::HybridJointHandle handle = hybridJointInterface_.getHandle(name);
        handle.setFeedforward(0.);
        handle.setVelocityDesired(0.);
        handle.setKd(0.0);
    }
}

void WheelLeggedHW::write(const mros::Time& /*time*/, const mros::Duration& /*period*/) {
    for (int i = 0; i < 16; ++i) {
        robotCmd_.q[i] = static_cast<float>(jointData_[i].posDes_);
        robotCmd_.v[i] = static_cast<float>(jointData_[i].velDes_);
        robotCmd_.kp[i] = static_cast<float>(jointData_[i].kp_);
        robotCmd_.kd[i] = static_cast<float>(jointData_[i].kd_);
        robotCmd_.tau[i] = static_cast<float>(jointData_[i].tau_ff_);

        robotCmd_.mode[i] = static_cast<float>(jointData_[i].mode_);
    }
    robotCmdPublisher_->publish(robotCmd_);
}

bool WheelLeggedHW::setupJoints() {
    for (const auto& joint : urdfModel_->joints_) {
        int leg_index = 0;
        int joint_index = 0;
        if (joint.first.find("RF") != std::string::npos)
            leg_index = 2;
        else if (joint.first.find("LF") != std::string::npos)
            leg_index = 0;
        else if (joint.first.find("RH") != std::string::npos)
            leg_index = 3;
        else if (joint.first.find("LH") != std::string::npos)
            leg_index = 1;
        else
            continue;

        if (joint.first.find("HAA") != std::string::npos)
            joint_index = 0;
        else if (joint.first.find("HFE") != std::string::npos)
            joint_index = 1;
        else if (joint.first.find("KFE") != std::string::npos)
            joint_index = 2;
        else if (joint.first.find("WHL") != std::string::npos)
            joint_index = 3;
        else
            continue;

        int index = leg_index * 4 + joint_index;
        mros::hardware_interface::JointStateHandle state_handle(joint.first, &jointData_[index].pos_, &jointData_[index].vel_,
                                                                &jointData_[index].tau_);
        jointStateInterface_.registerHandle(state_handle);
        hybridJointInterface_.registerHandle(hw::HybridJointHandle(state_handle, &jointData_[index].posDes_, &jointData_[index].velDes_,
                                                                   &jointData_[index].kp_, &jointData_[index].kd_,
                                                                   &jointData_[index].tau_ff_, &jointData_[index].mode_));
    }
    return true;
}

bool WheelLeggedHW::setupImu() {
    imuSensorInterface_.registerHandle(mros::hardware_interface::ImuSensorHandle(
        "limx_imu", "limx_imu", imuData_.ori_, imuData_.oriCov_, imuData_.angularVel_, imuData_.angularVelCov_, imuData_.linearAcc_,
        imuData_.linearAccCov_, &imuData_.timestamp_));
    //    imuData_.oriCov_[0] = 0.0012;
    //    imuData_.oriCov_[4] = 0.0012;
    //    imuData_.oriCov_[8] = 0.0012;
    //
    //    imuData_.angularVelCov_[0] = 0.0004;
    //    imuData_.angularVelCov_[4] = 0.0004;
    //    imuData_.angularVelCov_[8] = 0.0004;

    return true;
}

bool WheelLeggedHW::setupContactSensor(MROSYAML::Node& nh) {
    contactThreshold_ = nh["contact_threshold"].as<int>();
    for (size_t i = 0; i < CONTACT_SENSOR_NAMES.size(); ++i) {
        contactSensorInterface_.registerHandle(hw::ContactSensorHandle(CONTACT_SENSOR_NAMES[i], &contactState_[i]));
    }
    return true;
}
}  // namespace wheel_legged
