/**
 * @file QuadrupedAnalyticalInverseKinematics.h
 * @author york (york@limxdynamics.com)
 * @brief Quadruped analytical inverseKinematics
 * @version 1.0
 * @date 2023-11-20
 * 
 * @copyright Copyright (c) 2023
 * 
 */
#pragma once

#include "pinocchio/fwd.hpp"
#include "pinocchio/multibody/model.hpp"
#include "pinocchio/multibody/data.hpp"
#include "pinocchio/math/rpy.hpp"
#include "pinocchio/algorithm/joint-configuration.hpp"
#include "pinocchio/algorithm/kinematics.hpp"
#include "pinocchio/algorithm/frames.hpp"
#include "robot_common/types.h"
#include "robot_common/analytical_inverse_kinematics/AnalyticalInverseKinematics.h"

/**
 * @brief Quadruped analytical inverse kinematics.
 * 
 */
class QuadrupedAnalyticalInverseKinematics
{
public:
  /**
   * @brief Construct a new Quadruped Analytical Inverse Kinematics object
   * 
   * @param model pinocchio model
   * @param data pinocchio model data
   * @param frame_names model frame list
   * @param num_joint_in_a_leg number of joint in single leg
   */
  QuadrupedAnalyticalInverseKinematics(const pinocchio::ModelTpl<scalar_t> *model,
                                       pinocchio::DataTpl<scalar_t> data,
                                       const std::vector<std::vector<std::string>> &frame_names,
                                       uint16_t num_joint_in_a_leg = 3);
  ~QuadrupedAnalyticalInverseKinematics();

  /**
   * @brief solve analytical inverse kinematics.
   * 
   * @param pos_in_base end point position in base frame
   * @param q_sol joint q vector
   */
  void solve(const std::vector<Eigen::Vector3d> &pos_in_base, Eigen::Ref<Eigen::VectorXd> q_sol);
  /**
   * @brief solve analytical inverse kinematics.
   * 
   * @param base_rot base rotation in world frame
   * @param base_pos base position in world frame
   * @param e_pos end point position in world frame
   * @param q_sol generalized q vector
   */
  void solve(const Eigen::Vector3d base_rot, const Eigen::Vector3d base_pos, const std::vector<Eigen::Vector3d> &e_pos, Eigen::Ref<Eigen::VectorXd> q_sol);
  /**
   * @brief solve differential analytical inverse kinematics.
   * 
   * @param base_vel base linear velocity in world frame
   * @param e_vel end point velocity in world frame
   * @param q_sol generalized q vector
   * @param dq_sol generalized dq vector
   */
  void solve(const Eigen::Vector3d base_vel,const std::vector<Eigen::Vector3d> &e_vel, Eigen::Ref<Eigen::VectorXd> q_sol,Eigen::Ref<Eigen::VectorXd> dq_sol);
private:
  const pinocchio::ModelTpl<scalar_t> *model_;
  pinocchio::DataTpl<scalar_t> data_;
  feet_array_t<analytical_inverse_kinematics::LegInverseKinematicParameters> parameters_;
  uint16_t num_joint_in_a_leg_;

  feet_array_t<size_t> ee_link_ID_;
};
