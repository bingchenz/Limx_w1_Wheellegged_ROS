#include "mros_interface.h"

namespace limx{

ControllerInterfaceMROS::ControllerInterfaceMROS(mjModel* mj_model, mjData* mj_data)
    : robot_cmd_sub_("RobotCmdWheel", &ControllerInterfaceMROS::CommandCallback, this),
      leg_robot_cmd_sub_("/RobotCmd", &ControllerInterfaceMROS::legrobotCmdCallback, this),
      mj_model_ptr_(mj_model),
      mj_data_ptr_(mj_data) {
    robot_state_msg_.na = 16;
    robot_state_msg_.q.resize(robot_state_msg_.na, 0);
    robot_state_msg_.v.resize(robot_state_msg_.na, 0);
    robot_state_msg_.vd.resize(robot_state_msg_.na, 0);
    robot_state_msg_.tau.resize(robot_state_msg_.na, 0);

    leg_robot_state_msg_.na = 12;
    leg_robot_state_msg_.q.resize(leg_robot_state_msg_.na, 0);
    leg_robot_state_msg_.v.resize(leg_robot_state_msg_.na, 0);
    leg_robot_state_msg_.vd.resize(leg_robot_state_msg_.na, 0);
    leg_robot_state_msg_.tau.resize(leg_robot_state_msg_.na, 0);

    robot_state_pub_ = std::make_shared<mros::Publisher>("RobotStateWheel", mros::controller_msgs::JointState());
    leg_robot_state_pub_ = std::make_shared<mros::Publisher>("/RobotState", mros::controller_msgs::JointState());
    imu_data_pub_ = std::make_shared<mros::Publisher>("/ImuData", mros::controller_msgs::IMUData());
    ground_truth_pub_.reset(new mros::realtime_tools::RealtimePublisher<mros::nav_msgs::Odometry>("/Odometry", 10));

    mros::nh()->advertise(*robot_state_pub_);
    mros::nh()->advertise(*leg_robot_state_pub_);
    mros::nh()->advertise(*imu_data_pub_);
    mros::nh()->subscribe(robot_cmd_sub_);
    mros::nh()->subscribe(leg_robot_cmd_sub_);
}

void ControllerInterfaceMROS::CommandCallback(const mros::controller_msgs::JointCmdConstPtr& msg) {
    double current_pos, current_vel;
    int actuator_id, pos_id, vel_id;
    for(size_t i = 0; i < kJointNum; ++i) {
        actuator_id = mj_name2id(mj_model_ptr_, mjOBJ_ACTUATOR, joint_name_[i].c_str());
        pos_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, (joint_name_[i] + "_pos").c_str());
        vel_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, (joint_name_[i] + "_vel").c_str());

        robot_state_msg_.q[i] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[pos_id]];
        robot_state_msg_.v[i] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[vel_id]];
        robot_state_msg_.tau[i] = mj_data_ptr_->ctrl[actuator_id];//验证力矩有木有返回值？？q qd大概率对 无吊所谓，反正咱不用！！！！

        mj_data_ptr_->ctrl[actuator_id] =
            msg->tau[i] +
            msg->kp[i] * (msg->q[i] - robot_state_msg_.q[i]) +
            msg->kd[i] * (msg->v[i] - robot_state_msg_.v[i]);
    }
    // std::cerr << "---------------------------------------------------------"
            //   << std::endl;
    robot_state_pub_->publish(robot_state_msg_);
}

void ControllerInterfaceMROS::legrobotCmdCallback(const mros::controller_msgs::JointCmdConstPtr& msg) {
    double current_pos, current_vel;
    int actuator_id, pos_id, vel_id;

    for (size_t i = 0; i < leg_kJointNum; ++i) {
        actuator_id = mj_name2id(mj_model_ptr_, mjOBJ_ACTUATOR, leg_joint_name_[i].c_str());
        pos_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, (leg_joint_name_[i] + "_pos").c_str());
        vel_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, (leg_joint_name_[i] + "_vel").c_str());

        leg_robot_state_msg_.q[i] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[pos_id]];
        leg_robot_state_msg_.v[i] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[vel_id]];
        leg_robot_state_msg_.tau[i] = mj_data_ptr_->ctrl[actuator_id];

        mj_data_ptr_->ctrl[actuator_id] =
            msg->tau[i] +
            msg->kp[i] * (msg->q[i] - leg_robot_state_msg_.q[i]) +
            msg->kd[i] * (msg->v[i] - leg_robot_state_msg_.v[i]);
    }
    leg_robot_state_pub_->publish(leg_robot_state_msg_);
}

void ControllerInterfaceMROS::ImuDataPublish() {

    const std::string imu_gyro{"imu_gyro"};
    const std::string imu_acc{"imu_acc"};
    const std::string imu_quat{"imu_quat"};
    imu_data_msg_.header.stamp = mros::Time::now();

    int imu_gyro_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, imu_gyro.c_str());
    int imu_acc_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, imu_acc.c_str());
    int imu_quat_id = mj_name2id(mj_model_ptr_, mjOBJ_SENSOR, imu_quat.c_str());
    // w x y z
    imu_data_msg_.quat[0] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_quat_id]];
    imu_data_msg_.quat[1] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_quat_id] + 1];
    imu_data_msg_.quat[2] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_quat_id] + 2];
    imu_data_msg_.quat[3] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_quat_id] + 3];

    imu_data_msg_.gyro[0] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_gyro_id]];
    imu_data_msg_.gyro[1] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_gyro_id] + 1];
    imu_data_msg_.gyro[2] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_gyro_id] + 2];

    imu_data_msg_.acc[0] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_acc_id]];
    imu_data_msg_.acc[1] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_acc_id] + 1];
    imu_data_msg_.acc[2] = mj_data_ptr_->sensordata[mj_model_ptr_->sensor_adr[imu_acc_id] + 2];

    imu_data_pub_->publish(imu_data_msg_);
    // std::cout << "imu_data_msg_.quat = " << imu_data_msg_.quat[0] << "\n"
        //  << imu_data_msg_.quat[1] << "\n"
        //  << imu_data_msg_.quat[2] << "\n"
        //  << imu_data_msg_.quat[3] << std::endl;
    // std::cout << "imu_data_msg_.acc = "
            //   << imu_data_msg_.acc[0] << "\n"
            //   << imu_data_msg_.acc[1] << "\n"
            //   << imu_data_msg_.acc[2] << std::endl;
}

void ControllerInterfaceMROS::GroundTruthPublish() {
  mros::nav_msgs::Odometry odom;
  odom.pose.pose.position.x = mj_data_ptr_->qpos[0];
  odom.pose.pose.position.y = mj_data_ptr_->qpos[1];
  odom.pose.pose.position.z = mj_data_ptr_->qpos[2];
  odom.pose.pose.orientation.w = mj_data_ptr_->qpos[3];
  odom.pose.pose.orientation.x = mj_data_ptr_->qpos[4];
  odom.pose.pose.orientation.y = mj_data_ptr_->qpos[5];
  odom.pose.pose.orientation.z = mj_data_ptr_->qpos[6];

  odom.twist.twist.linear.x = mj_data_ptr_->qvel[0];
  odom.twist.twist.linear.y = mj_data_ptr_->qvel[1];
  odom.twist.twist.linear.z = mj_data_ptr_->qvel[2];
  odom.twist.twist.angular.x = mj_data_ptr_->qvel[3];
  odom.twist.twist.angular.y = mj_data_ptr_->qvel[4];
  odom.twist.twist.angular.z = mj_data_ptr_->qvel[5];

  ground_truth_pub_->msg_ = odom;
  ground_truth_pub_->unlockAndPublish();
}

} // namespace limx
