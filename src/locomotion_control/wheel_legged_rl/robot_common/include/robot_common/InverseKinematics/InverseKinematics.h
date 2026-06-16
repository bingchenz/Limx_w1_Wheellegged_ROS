//
// Created by zhenfu on 23-5-19.
//

#pragma once

#include "pinocchio/fwd.hpp"
#include "pinocchio/math/rpy.hpp"
#include "pinocchio/multibody/model.hpp"
#include "robot_common/types.h"
#include "robot_common/analytical_inverse_kinematics/AnalyticalInverseKinematics.h"

/*!
 * @brief return the joint configuration that satisfy the floating base pose and end-effector pos.
 *
 * @param[in] model             The kinematic model
 * @param[in] data              Data associated to model
 * @param[in] frame_id          Id of the operational Frame
 * @param[in] ee_pose           End-effector pose
 * @param[in] base_pos          Floating base position, default at origin
 * @param[in] base_ori          Floating base orientation zyx euler angle, default at origin
 * @param[in] verbose
 * @return  Joint configuration.
 */
vector_t ComputeInverseKinematics(const pinocchio::ModelTpl<scalar_t> &model,
                                  pinocchio::DataTpl<scalar_t> data,
                                  pinocchio::FrameIndex frame_id,
                                  const Eigen::Matrix<scalar_t, 3, 1> &ee_pose,
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_pos = Eigen::Matrix<scalar_t, 3, 1>(0, 0, 0),
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_ori = Eigen::Matrix<scalar_t, 3, 1>(0, 0, 0),
                                  bool verbose = false);

/*!
 * @brief return the joint configuration that satisfy the floating base pose and end-effector position without end-effector orientation.
 *
 * @param[in] model             The kinematic model
 * @param[in] data              Data associated to model
 * @param[in] frame_id          Id of the operational Frame
 * @param[in] ee_pose           End-effector position
 * @param[in] base_pos          Floating base position, default at origin
 * @param[in] base_ori         Floating base orientation zyx euler angle, default at origin
 * @param[in] verbose
 * @return  Joint configuration.
 */
vector_t ComputeInverseKinematics(const pinocchio::ModelTpl<scalar_t> &model,
                                  pinocchio::DataTpl<scalar_t> data,
                                  pinocchio::FrameIndex frame_id,
                                  const pinocchio::SE3 &ee_pose,
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_pos = Eigen::Matrix<scalar_t, 3, 1>(0, 0, 0),
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_ori = Eigen::Matrix<scalar_t, 3, 1>(0, 0, 0),
                                  bool verbose = false);
