
//
// Created by zhenfu on 3/7/22.
//


#pragma once

#include "mros/mros.h"
#include "mros/controller_msgs/JointState.h"
#include "mros/controller_msgs/JointCmd.h"
#include "mros/controller_msgs/IMUData.h"
#include <mros/controller_msgs/ContactState.h>
#include "robot_common/types.h"
#include "rbtcommon/log.h"
#include "rbtcommon/ImptData.h"
#include "robot_common/RobotSettings.h"
#include "mutex"
#include <sstream>
#include <string>

namespace hw {
struct MotorData {
  scalar_t pos_, vel_, tau_;                 // state
  scalar_t posDes_, velDes_, kp_, kd_, tau_ff_;  // command
  uint8_t mode_;
};

struct ImuData {
  scalar_t ori_[4];            // NOLINT(modernize-avoid-c-arrays)
  scalar_t oriCov_[9];         // NOLINT(modernize-avoid-c-arrays)
  scalar_t angularVel_[3];     // NOLINT(modernize-avoid-c-arrays)
  scalar_t angularVelCov_[9];  // NOLINT(modernize-avoid-c-arrays)
  scalar_t linearAcc_[3];      // NOLINT(modernize-avoid-c-arrays)
  scalar_t linearAccCov_[9];   // NOLINT(modernize-avoid-c-arrays)
  scalar_t timestamp_{0.0};
};

namespace mros_task {
class RobotStateSubscriber {
 public:
  RobotStateSubscriber() {
    LoadParameters();
  }

  MotorData wheel_legged_joint_state_[16];
  MotorData quadruped_joint_state_[12];
  std::mutex joint_state_mutex_;

  ImuData imu_data_;
  std::mutex imu_data_mutex_;

  mros::controller_msgs::ContactState contact_state_;
  std::mutex contact_state_mutex_;

  std::vector<scalar_t> joint_offset_, joint_limit_;

  void handleIMUMessage(const mros::controller_msgs::IMUDataConstPtr &msg) {
    imu_data_mutex_.lock();
    imu_data_.timestamp_ = msg->header.stamp.toSec();
    imu_data_.ori_[0] = msg->quat[1];
    imu_data_.ori_[1] = msg->quat[2];
    imu_data_.ori_[2] = msg->quat[3];
    imu_data_.ori_[3] = msg->quat[0];
    imu_data_.angularVel_[0] = msg->gyro[0];
    imu_data_.angularVel_[1] = msg->gyro[1];
    imu_data_.angularVel_[2] = msg->gyro[2];
    imu_data_.linearAcc_[0] = msg->acc[0];
    imu_data_.linearAcc_[1] = msg->acc[1];
    imu_data_.linearAcc_[2] = msg->acc[2];
    imu_data_mutex_.unlock();
  }

  void handleWheelLeggedRobotStateMessage(const mros::controller_msgs::JointStateConstPtr &msg) {
    joint_state_mutex_.lock();
    if (!calibrate_by_hand_) {
      for (int i = 0; i < 16; ++i) {
        wheel_legged_joint_state_[i].pos_ = msg->q[i];
        wheel_legged_joint_state_[i].vel_ = msg->v[i];
        wheel_legged_joint_state_[i].tau_ = msg->tau[i];
      }
    } else {
      std::stringstream ss;
      for (int i = 0; i < 16; ++i) {
        wheel_legged_joint_state_[i].pos_ = msg->q[i];
        wheel_legged_joint_state_[i].vel_ = msg->v[i];
        wheel_legged_joint_state_[i].tau_ = msg->tau[i];
        ss << std::setprecision(6) << wheel_legged_joint_state_[i].pos_ << "\t";
      }
      RBTLOGI("%s", ss.str().c_str());
    }

    joint_state_mutex_.unlock();
  }

  void handleQuadrupedRobotStateMessage(const mros::controller_msgs::JointStateConstPtr &msg) {
    joint_state_mutex_.lock();
    if (!calibrate_by_hand_) {
      for (int i = 0; i < 12; ++i) {
        quadruped_joint_state_[i].pos_ = msg->q[i];
        quadruped_joint_state_[i].vel_ = msg->v[i];
        quadruped_joint_state_[i].tau_ = msg->tau[i];
      }
    } else {
      std::stringstream ss;
      for (int i = 0; i < 12; ++i) {
        quadruped_joint_state_[i].pos_ = msg->q[i];
        quadruped_joint_state_[i].vel_ = msg->v[i];
        quadruped_joint_state_[i].tau_ = msg->tau[i];
        ss << std::setprecision(6) << quadruped_joint_state_[i].pos_ << "\t";
      }
      RBTLOGI("%s", ss.str().c_str());
    }

    joint_state_mutex_.unlock();
  }

  void handleContactStateMessage(const mros::controller_msgs::ContactStateConstPtr &msg) {
    contact_state_mutex_.lock();
    contact_state_ = *msg;
    contact_state_mutex_.unlock();
  }

  void LoadParameters() {
    std::string robot_type_string = rbtcommon::ImptData::getSN();
    if (robot_type_string.empty()) {
      RBTLOGE("No set robot sn");
      std::this_thread::sleep_for(std::chrono::milliseconds(500));
      abort();
    }

    std::string robot_prefix = "QD";
    if (robot_type_string.size() > 2) {
      robot_prefix = robot_type_string.substr(0, 2);
    }
    controller::RobotType robot_type;
    std::string controller_type;
    int joint_num;
    if (robot_prefix == "QD") {
      robot_type = controller::RobotType::QUADRUPEDAL;
      controller_type = "legged_controllers";
      joint_num = 12;
    } else if (robot_prefix == "WL") {
      robot_type = controller::RobotType::WHEEL_LEGGED;
      controller_type = "wheel_legged_controllers";
      joint_num = 16;
    } else {
      RBTLOGE("ROBOT_TYPE environment variable is not set correct!\n");
      abort();
    }

    std::string joint_limit_file, joint_offset_file, param_calibrate_config_file;
    joint_limit_file = mros::path::etc() + "/" + controller_type + "/" + robot_type_string + "/" + "joint_limit.yaml";
    joint_offset_file = mros::path::etc() + "/" + controller_type + "/" + robot_type_string + "/" + "joint_offset.yaml";
    param_calibrate_config_file =
        mros::path::etc() + "/" + controller_type + "/" + robot_type_string + "/" + "calibrate.yaml";

    // load joint & motor parameter files
    param_joint_limit_ = std::make_shared<mros::Param>(joint_limit_file);
    param_joint_offset_ = std::make_shared<mros::Param>(joint_offset_file);
    param_calibrate_config_ = std::make_shared<mros::Param>(param_calibrate_config_file);
    // load joint & motor parameter values
    param_joint_limit_->get("joint_limit", joint_limit_);
    param_joint_offset_->get("joint_offset", joint_offset_);
    param_calibrate_config_->get("calibrate_joint_by_hand", calibrate_by_hand_);

    /** print information **/
    std::stringstream ss;
    ss << " joint_limit_file path:              " << joint_limit_file << std::endl;
    ss << "\njoint_offset_file path:             " << joint_offset_file << std::endl;
    ss << "\nparam_calibrate_config_file path:   " << param_calibrate_config_file << std::endl;
    ss << "\n[RobotHardware Param Loading] Joint Limit: ";
    for (size_t i = 0; i < joint_limit_.size(); i++) {
      ss << joint_limit_[i] << " \t";
    }
    ss << "\n[RobotHardware Param Loading] Joint Offset: ";
    for (size_t i = 0; i < joint_offset_.size(); i++) {
      ss << joint_offset_[i] << " \t";
    }

    ss << "\n[RobotHardware Param Loading] calibrate_by_hand : " << calibrate_by_hand_ << std::endl;
    RBTLOGI("%s", ss.str().c_str());

    if (joint_offset_.size() == 0) {
      joint_offset_.resize(joint_num);
      for (int i = 0; i < joint_offset_.size(); i++) {
        joint_offset_[i] = 0.0;
      }
    }
    if (joint_limit_.size() == 0) {
      joint_limit_.resize(joint_num);
      for (int i = 0; i < joint_limit_.size(); i++) {
        joint_limit_[i] = 0.0;
      }
    }

    /** compute joint offset at initial configuration **/
    for (int i = 0; i < joint_offset_.size(); ++i) {
      joint_offset_[i] = joint_offset_[i] + joint_limit_[i];
    }

    // in simulation
    const char *gazebo_sim = ::getenv("GAZEBO_SIM");
    if (gazebo_sim && strlen(gazebo_sim) > 0) {
      if (std::atoi(gazebo_sim) == 1) {
        for (int i = 0; i < joint_offset_.size(); i++) {
          joint_offset_[i] = 0.0;
        }
      }
    }
  }
 private:
  std::shared_ptr<mros::Param> param_joint_limit_, param_joint_offset_, param_calibrate_config_;
  bool calibrate_by_hand_{false};
};

} // namespace mros_task
} // namespace hw
