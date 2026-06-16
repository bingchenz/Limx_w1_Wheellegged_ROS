//
// Created by isaac on 10/8/23.
//

#pragma once
#include <utility>

#include "robot_common/types.h"

namespace controller {
enum RobotType {
  QUADRUPEDAL, // 4 point legs
  WHEEL_LEGGED, // 4 wheel legs
  BIPEDAL, // 2 point legs
  HUMANOID
};

class RobotSettings final {
 public:
  RobotSettings();

  void SetupJointParameters();

  void SetupParameterFilePath();

  void LoadRobotPropertyParameters();

  void SetupPerceptiveControllerFilePath();
  inline vector_t defaultJointState() { return defaultJointState_ ;}
  int num_of_actuation() const { return num_of_actuation_; }
  int num_of_leg() const { return num_of_leg_; }
  scalar_t wheel_radius() const { return wheel_radius_; }
  scalar_t stand_height() const { return stand_height_; }
  vector_t damping_kd() const { return damping_kd_; }
  vector3_t rotate_body_limit() const { return rotate_body_limit_;}
  vector_t body_height_limit() const { return body_height_limit_; }
  std::string robot_name() const { return robot_name_; }
  std::string config_file_path() const { return config_file_path_; }
  std::string urdf_file() const { return urdf_file_; }
  std::string srdf_file() const { return srdf_file_; }
  std::string task_file() const { return task_file_; }
  std::string wbc_file() const { return wbc_file_; }
  std::string gait_file() const { return gait_file_; }
  std::string reference_file() const { return reference_file_; }
  std::string state_estimation_file() const { return state_estimation_file_; }
  std::string joint_pd_file() const { return joint_pd_file_; }
  std::string safety_check_file() const { return safety_check_file_; }
  std::string robot_config_file() const { return robot_config_file_; }
  std::string robot_type_string() const { return robot_type_string_; }
  std::string joint_offset_file() const { return joint_offset_file_; }
  std::string joint_limit_file() const { return joint_limit_file_; }
  std::string calibrate_file() const { return calibrate_file_; }
  std::string init_configuration_file() const { return init_configuration_file_; }
  std::string lock_joint_param_file() const { return lock_joint_param_file_; }
  std::string pd_stance_file() const { return pd_stance_file_; }
  std::string contact_detection_file() const { return contact_detection_file_; }
  std::string imu_string() const { return imu_string_; }
  std::string action_config_file() const {return action_config_file_;}
  const std::vector<std::string> &joints_name() const { return joints_name_; }
  const std::vector<std::string> &contact_name() const { return contact_names_; }
  RobotType robot_type() const { return robot_type_; }

  void set_controller_type(std::string controller_type) { controller_type_ = std::move(controller_type); }
  void set_robot_description(std::string robot_description) { robot_description_ = std::move(robot_description); }

 private:
  // robot model parameters
  RobotType robot_type_;
  std::string robot_type_string_, robot_urdf_dir_string_;
  std::string controller_type_, perceptive_controller_type_, robot_name_;
  std::string robot_description_, perceptive_robot_description_;
  std::string imu_string_;

  // Config file path
  std::string config_file_path_;
  std::string urdf_file_;
  std::string srdf_file_;
  std::string task_file_;
  std::string loopshaping_file_;
  std::string wbc_file_;
  std::string gait_file_;
  std::string reference_file_;
  std::string action_config_file_;
  std::string state_estimation_file_;
  std::string joint_pd_file_;
  std::string safety_check_file_;
  std::string robot_config_file_;
  std::string joint_offset_file_, joint_limit_file_, calibrate_file_;
  std::string init_configuration_file_;
  std::string lock_joint_param_file_;
  std::string pd_stance_file_;
  std::string contact_detection_file_;
  std::vector<std::string> joints_name_;
  std::vector<std::string> contact_names_;

  int num_of_actuation_;
  int num_of_leg_; // leg num

  // Robot Property
  scalar_t wheel_radius_{0.0};
  double stand_height_{0.38};

  vector_t damping_kd_;
  vector3_t rotate_body_limit_;
  vector_t body_height_limit_;
  vector_t defaultJointState_;
};
} // namespace controller
