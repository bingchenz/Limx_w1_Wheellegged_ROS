//
// Created by zhenfu on 23-8-14.
//

#pragma once

#include "robot_common/types.h"
#include "pinocchio/multibody/model.hpp"
#include "robot_common/robot_model/RobotModelData.h"

enum ModelFrame {
  WORLD =
  0, ///<  The WORLD frame convention corresponds to the frame concident with the Universe/Inertial frame but moving with the moving part (Joint, Frame, etc.).
  LOCAL =
  1, ///<  The LOCAL frame convention corresponds to the frame directly attached to the moving part (Joint, Frame, etc.) where the coordinates basis matches the local coordinates system associated with the moving part. It also called the BODY representation in the litterature.
  LOCAL_WORLD_ALIGNED =
  2 ///<  The LOCAL_WORLD_ALIGNED frame convention corresponds to the frame centered on the moving part (Joint, Frame, etc.) but with axes aligned with the frame of the Universe. This a MIXED representation betwenn the LOCAL and the WORLD conventions.
};

class RobotModelInterface final {
 public:
  using Model = pinocchio::ModelTpl<scalar_t, 0, pinocchio::JointCollectionDefaultTpl>;
  using Data = pinocchio::DataTpl<scalar_t, 0, pinocchio::JointCollectionDefaultTpl>;
  using JointModel = pinocchio::JointModelTpl<scalar_t, 0, pinocchio::JointCollectionDefaultTpl>;

  /**
   * Construct from given pinocchio model
   * @param[in] model pinocchio model
   */
  explicit RobotModelInterface(const Model &model);

  /** Destructor */
  ~RobotModelInterface();

  /** Get the pinocchio model */
  const Model &GetModel() const { return *robot_model_ptr_; }

  /** Get the pinocchio data */
  Data GetData() { return *robot_data_ptr_; }

  const Data GetData() const { return *robot_data_ptr_; }

  const feet_array_t<size_t> &GetEELinkID() const { return ee_link_ID_; }
  const std::vector<std::string> &GetEELinkNames() const { return ee_link_names_; }
  const feet_array_t<size_t> &GetHipJointID() const { return hip_joint_ID_; }
  scalar_t TotalMass() const { return pinocchio::computeTotalMass(*robot_model_ptr_); }
  vector3_t CoMPos() { return robot_data_ptr_->com[0]; }
  vector3_t CoMVel() { return robot_data_ptr_->com[0]; }
  vector3_t CoMAcc() { return robot_data_ptr_->com[0]; }
  Eigen::Ref<matrix_t> M() { return {robot_data_ptr_->M}; }
  Eigen::Ref<vector_t> nle() { return {robot_data_ptr_->nle}; }
  Eigen::Ref<matrix_t> C() { return {robot_data_ptr_->C}; }
  Eigen::Ref<vector_t> GeneralizedGravity() { return {robot_data_ptr_->g}; }
  Eigen::Ref<vector_t> qpos() { return {qpos_pin_}; }
  Eigen::Ref<vector_t> qvel() { return {qvel_pin_}; }
  int Nq() { return robot_model_ptr_->nq; }
  int Nv() { return robot_model_ptr_->nv; }
  void GetFrameJacobian(const std::string& frame_name, matrix6x_t &J);
  void GetContactJacobian(int leg, matrix3x_t &J);
  void GetEndEffectorJacobian(int leg, matrix6x_t &J);
  void GetEndEffectorJacobianDot(int leg, matrix6x_t &J_dot);
  void GetContactJacobianDotQDot(int leg, vector_t &J_dot_q_dot);
  void GetEndEffectorJacobianDotQDot(int leg, vector_t &J_dot_q_dot);
  pinocchio::FrameIndex GetFrameID(const std::string& frame_name);
  const pinocchio::SE3 &GetFramePose(const std::string& frame_name);
  vector3_t GetEndEffectorPosition(int leg);
  vector3_t GetEndEffectorVelocity(int leg);
  vector_t GetCentroidalState();

  void SetModelFrame(const ModelFrame &modelFrame) { model_frame_ = modelFrame; }

  void Update(const vector_t &rbdState);
  void UpdateEffectorWithQV(const vector_t &qv, std::vector<Eigen::Vector3d> &p_ef, std::vector<Eigen::Vector3d> &v_ef);

  void LoadSettings(const std::string &stateEstimationFile, bool verbose);

 private:
  std::shared_ptr<const Model> robot_model_ptr_;
  std::unique_ptr<Data> robot_data_ptr_;
  feet_array_t<size_t> ee_link_ID_, hip_joint_ID_;
  std::vector<std::string> ee_link_names_;
  scalar_t num_actuation_, num_generalized_coordinates_, num_leg_;
  scalar_t wheel_radius_;

  vector_t qpos_pin_, qvel_pin_;

  ModelFrame model_frame_;
  matrix3x_t Je_dot_[4];
  matrix3x_t Jc_[4];

  vector_t Je_dot_q_dot_[4];
  vector_t Jc_dot_q_dot_[4];
};

pinocchio::ModelTpl<scalar_t, 0, pinocchio::JointCollectionDefaultTpl>
CreatePinocchioRobotModel(const std::string &urdfFile, const std::string &srdfFile);


