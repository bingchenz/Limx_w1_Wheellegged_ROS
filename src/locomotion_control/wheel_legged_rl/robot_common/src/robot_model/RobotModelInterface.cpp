//
// Created by zhenfu on 23-8-14.
//

#include "robot_common/robot_model/RobotModelInterface.h"
#include "robot_common/OrientationTools.h"
#include <pinocchio/fwd.hpp>
#include "pinocchio/parsers/srdf.hpp"
#include <pinocchio/multibody/data.hpp>
#include <pinocchio/multibody/model.hpp>
#include "pinocchio/parsers/urdf.hpp"
#include "pinocchio/algorithm/joint-configuration.hpp"
#include "pinocchio/algorithm/kinematics.hpp"
#include "pinocchio/algorithm/rnea.hpp"
#include "pinocchio/algorithm/crba.hpp"
#include "pinocchio/algorithm/jacobian.hpp"
#include "pinocchio/algorithm/frames.hpp"
#include "pinocchio/algorithm/center-of-mass.hpp"
#include "pinocchio/algorithm/centroidal.hpp"
#include "pinocchio/algorithm/compute-all-terms.hpp"
#include "pinocchio/math/rpy.hpp"
#include "robot_common/RotationTransforms.h"
#include "robot_common/RotationDerivativesTransforms.h"
#include "rbtcommon/log.h"

// Boost
#include <robot_common/LoadData.h>
#include "mros/static_assert.h"

#include <mros/urdf/model.h>
#include <sstream>
#include <string>

RobotModelInterface::RobotModelInterface(const RobotModelInterface::Model &model)
    : model_frame_(ModelFrame::WORLD), wheel_radius_(0.0) {
  robot_model_ptr_ = std::make_shared<const Model>(model);
  robot_data_ptr_ = std::make_unique<Data>(*robot_model_ptr_);
  num_actuation_ = robot_model_ptr_->nv - 6;
  num_generalized_coordinates_ = robot_model_ptr_->nv;
  num_leg_ = 4;
  qpos_pin_.setZero(robot_model_ptr_->nq);
  qvel_pin_.setZero(robot_model_ptr_->nv);
  ee_link_names_.resize(4);
}

RobotModelInterface::~RobotModelInterface() = default;

void RobotModelInterface::Update(const vector_t &rbdState) {
  const auto &model = *robot_model_ptr_;
  auto &data = *robot_data_ptr_;
  switch (model_frame_) {
    case ModelFrame::LOCAL:
      qpos_pin_ << 0, 0, 0, 0, 0, 0,
          rbdState.segment(6, num_actuation_);
      qvel_pin_ << 0, 0, 0, 0, 0, 0,
          rbdState.segment(6 + num_generalized_coordinates_, num_actuation_);
      break;
    case ModelFrame::WORLD:
      qpos_pin_ << rbdState.segment<3>(3),
          rbdState.head<3>(),
          rbdState.segment(6, num_actuation_);
      qvel_pin_ << rbdState.segment<3>(num_generalized_coordinates_ + 3),
          getEulerAnglesZyxDerivativesFromGlobalAngularVelocity<scalar_t>(
              qpos_pin_.segment<3>(3),
              rbdState.segment<3>(num_generalized_coordinates_)),
          rbdState.segment(6 + num_generalized_coordinates_, num_actuation_);
      break;
  }

  pinocchio::normalize(model, qpos_pin_);
  pinocchio::forwardKinematics(model, data, qpos_pin_, qvel_pin_);
  pinocchio::computeJointJacobians(model, data);
  pinocchio::updateFramePlacements(model, data);
  pinocchio::crba(model, data, qpos_pin_);
  data.M.triangularView<Eigen::StrictlyLower>() = data.M.transpose().triangularView<Eigen::StrictlyLower>();
  pinocchio::nonLinearEffects(model, data, qpos_pin_, qvel_pin_);

  vector_t qacc_pin(qvel_pin_.size());
  qacc_pin.fill(0);
  pinocchio::centerOfMass(model, data, qpos_pin_, qvel_pin_, qacc_pin);
  pinocchio::computeJointJacobians(model, data, qpos_pin_);
  pinocchio::computeJointJacobiansTimeVariation(model, data, qpos_pin_, qvel_pin_);

  // wheel Jacobian
  vector3_t rHip_wc(0., 0., -wheel_radius_);
  for (int i(0); i < num_leg_; i++) {
    // wheel center jacobian
    matrix6x_t Jw(6, model.nv), Jwdot(6, model.nv);
    Jw.fill(0);
    Jwdot.fill(0);
    pinocchio::getFrameJacobian(model, data, ee_link_ID_[i], pinocchio::LOCAL_WORLD_ALIGNED, Jw);
    pinocchio::getFrameJacobianTimeVariation(model, data, ee_link_ID_[i], pinocchio::LOCAL_WORLD_ALIGNED, Jwdot);
    auto v = pinocchio::getFrameVelocity(model, data, ee_link_ID_[i], pinocchio::LOCAL_WORLD_ALIGNED);

    Je_dot_q_dot_[i] = Jwdot.block(0, 0, 3, model.nv) * qvel_pin_ + v.angular().cross(v.linear());
    Je_dot_[i] = Jwdot.block(0, 0, 3, model.nv);

    // wheel contact jacobian
    const matrix3_t R_hip = data.oMi[hip_joint_ID_[i]].rotation();
    const matrix3_t Rxz = R_hip * ori::rpy2Rot(vector3_t(0, rbdState.segment<3>(0).y(), 0));
//    robot_model_data_.footState[i].R_wf = Rxz;
//    robot_model_data_.footState[i].rpy = ori::rotationMatrixToRPY(robot_model_data_.footState[i].R_wf);
    const vector3_t rWorld_wc = Rxz * rHip_wc;

    Jc_[i] = Jw.block(0, 0, 3, model.nv) - pinocchio::skew(rWorld_wc) * Jw.block(3, 0, 3, model.nv);

    Eigen::Matrix<scalar_t, 6, Eigen::Dynamic> Jhip(6, model.nv);
    Jhip.fill(0.);
    pinocchio::getJointJacobian(model, data, hip_joint_ID_[i], pinocchio::LOCAL_WORLD_ALIGNED, Jhip);
    Jc_dot_q_dot_[i] = Je_dot_q_dot_[i]
        - pinocchio::skew(rWorld_wc) * Jwdot.block(3, 0, 3, model.nv) * qvel_pin_
        + pinocchio::skew(pinocchio::skew(rWorld_wc) * Jhip.block(3, 0, 3, model.nv) * qvel_pin_) *
            Jw.block(3, 0, 3, model.nv) * qvel_pin_;
  }
}

void RobotModelInterface::UpdateEffectorWithQV(const vector_t &qv, std::vector<Eigen::Vector3d> &p_ef, std::vector<Eigen::Vector3d> &v_ef) {
  const auto &model = *robot_model_ptr_;
  Data data = *robot_data_ptr_;
  vector_t q(model.nv), v(model.nv);
  switch (model_frame_) {
    case ModelFrame::LOCAL:
      q << 0, 0, 0, 0, 0, 0,
          qv.segment(6, model.nv - 6);
      v << 0, 0, 0, 0, 0, 0,
          qv.segment(6 + model.nv, model.nv - 6);
      break;
    case ModelFrame::WORLD:
      q << qv.segment<3>(3),
          qv.head<3>(),
          qv.segment(6, model.nv - 6);
      v << qv.segment<3>(model.nv + 3),
          getEulerAnglesZyxDerivativesFromGlobalAngularVelocity<scalar_t>(
              q.segment<3>(3),
              qv.segment<3>(model.nv)),
          qv.segment(6 + model.nv, model.nv - 6);
      break;
  }
  pinocchio::normalize(model, q);
  pinocchio::forwardKinematics(model, data, q, v);
  pinocchio::computeJointJacobians(model, data);
  pinocchio::updateFramePlacements(model, data);

  for (uint16_t i = 0; i < num_leg_; i++)
  {
    p_ef[i] = data.oMf[ee_link_ID_[i]].translation();
    v_ef[i] = pinocchio::getFrameVelocity(model, data, ee_link_ID_[i], pinocchio::LOCAL_WORLD_ALIGNED).linear();
  }
}

void RobotModelInterface::GetFrameJacobian(const std::string& frame_name, matrix6x_t &J) {
  if (J.size() != 6 * robot_model_ptr_->nv) {
    J.resize(6, robot_model_ptr_->nv);
  }
  J.setZero();
  pinocchio::getFrameJacobian(*robot_model_ptr_, *robot_data_ptr_, GetFrameID(frame_name), pinocchio::LOCAL_WORLD_ALIGNED, J);
}

void RobotModelInterface::GetContactJacobian(int leg, matrix3x_t &J) {
  if (J.size() != 3 * robot_model_ptr_->nv) {
    J.resize(3, robot_model_ptr_->nv);
  }
  J = Jc_[leg];
}

void RobotModelInterface::GetEndEffectorJacobian(int leg, matrix6x_t &J) {
  if (J.size() != 6 * robot_model_ptr_->nv) {
    J.resize(6, robot_model_ptr_->nv);
  }
  J.setZero();
  pinocchio::getFrameJacobian(*robot_model_ptr_, *robot_data_ptr_, ee_link_ID_[leg], pinocchio::LOCAL_WORLD_ALIGNED, J);
}

void RobotModelInterface::GetEndEffectorJacobianDot(int leg, matrix6x_t &J_dot) {
  if (J_dot.size() != 6 * robot_model_ptr_->nv) {
    J_dot.resize(6, robot_model_ptr_->nv);
  }
  J_dot.setZero();
  pinocchio::getFrameJacobianTimeVariation(*robot_model_ptr_, *robot_data_ptr_, ee_link_ID_[leg], pinocchio::LOCAL_WORLD_ALIGNED, J_dot);
}

void RobotModelInterface::GetContactJacobianDotQDot(int leg, vector_t &J_dot_q_dot) {
//    if (J_dot_q_dot.size() != 3) {
//        J_dot_q_dot.resize(3);
//    }
  J_dot_q_dot = Jc_dot_q_dot_[leg];
}

void RobotModelInterface::GetEndEffectorJacobianDotQDot(int leg, vector_t &J_dot_q_dot){
//    if (J_dot_q_dot.size() != 3) {
//        J_dot_q_dot.resize(3);
//    }
    J_dot_q_dot = Je_dot_q_dot_[leg];
}

pinocchio::FrameIndex RobotModelInterface::GetFrameID(const std::string& frame_name) {
  MROS_ASSERT(robot_model_ptr_->existFrame(frame_name));
  return robot_model_ptr_->getFrameId(frame_name);
}

const pinocchio::SE3 &RobotModelInterface::GetFramePose(const std::string& frame_name) {
  return robot_data_ptr_->oMf[GetFrameID(frame_name)];
}

vector3_t RobotModelInterface::GetEndEffectorPosition(int leg) {
  return robot_data_ptr_->oMf[ee_link_ID_[leg]].translation();
}

vector3_t RobotModelInterface::GetEndEffectorVelocity(int leg) {
  auto v = pinocchio::getFrameVelocity(*robot_model_ptr_, *robot_data_ptr_, ee_link_ID_[leg], pinocchio::LOCAL_WORLD_ALIGNED);
  return v.linear();
}

vector_t RobotModelInterface::GetCentroidalState() {
  const auto &model = *robot_model_ptr_;
  auto &data = *robot_data_ptr_;
  const auto& A = pinocchio::computeCentroidalMap(model, data, qpos_pin_);
  pinocchio::updateFramePlacements(model, data);
  return A * qvel_pin_;
}

void RobotModelInterface::LoadSettings(const std::string &stateEstimationFile, bool verbose) {
  boost::property_tree::ptree pt;
  boost::property_tree::read_info(stateEstimationFile, pt);

  std::string prefix = "eeLinksName";

  std::vector<std::string> eeLinksName;
  loadData::loadStdVector(stateEstimationFile, prefix, eeLinksName, verbose);

  std::stringstream ss;
  ss << "end effector Links Name: \n";
  for (auto i : eeLinksName) {
    ss << i << "\t";
  }

  prefix = "hipJointsName";
  if (verbose) {
    std::cerr << "\n #### hip Joints Name:";
    std::cerr << "\n #### =============================================================================\n";
  }

  std::vector<std::string> hipJointsName;
  loadData::loadStdVector(stateEstimationFile, prefix, hipJointsName, verbose);

  ss << "\n hip Joints Name: \n";
  for (auto i : hipJointsName) {
    ss << i << "\t";
  }

  ee_link_names_ = eeLinksName;

  for (int leg = 0; leg < 4; ++leg) {
    ee_link_ID_[leg] = robot_model_ptr_->getBodyId(eeLinksName[leg]);
    hip_joint_ID_[leg] = robot_model_ptr_->getJointId(hipJointsName[leg]);
  }

  prefix = "kalmanFilter.";
  loadData::loadPtreeValue(pt, wheel_radius_, prefix + "wheelRadius", verbose);

  ss << "\n wheel radius: " << wheel_radius_;
  RBTLOGI("%s", ss.str().c_str());
}

pinocchio::ModelTpl<scalar_t,
                    0,
                    pinocchio::JointCollectionDefaultTpl> CreatePinocchioRobotModel(const std::string &urdfFile,
                                                                                    const std::string &srdfFile) {
  pinocchio::ModelTpl<scalar_t, 0, pinocchio::JointCollectionDefaultTpl> pin_model;
  using joint_pair_t = std::pair<const std::string, std::shared_ptr<::urdf::Joint>>;
  std::shared_ptr<mrosurdf::Model> model = std::make_shared<mrosurdf::Model>();
  model->initFile(urdfFile);
  ::urdf::ModelInterfaceSharedPtr urdfTree = model->opacity;
  if (urdfTree == nullptr) {
    RBTLOGE("The file %s does not contain a valid URDF model!", urdfFile.c_str());
    throw std::invalid_argument("The file " + urdfFile + " does not contain a valid URDF model!");
  }

  ::urdf::ModelInterfaceSharedPtr newModel = std::make_shared<::urdf::ModelInterface>(*urdfTree);
  // remove extraneous joints from urdf
//    std::vector<std::string> joint_names;
//    joint_names = {"LF_HAA", "LF_HFE", "LF_KFE", "LF_WHL", "LH_HAA", "LH_HFE", "LH_KFE", "LH_WHL",
//                    "RF_HAA", "RF_HFE", "RF_KFE", "RF_WHL", "RH_HAA", "RH_HFE", "RH_KFE", "RH_WHL"};
//    for (joint_pair_t& jointPair : newModel->joints_) {
//        if (std::find(joint_names.begin(), joint_names.end(), jointPair.first) == joint_names.end()) {
//            jointPair.second->type = urdf::Joint::FIXED;
//        }
//    }

  // add 6 DoF for the floating base
  pinocchio::JointModelComposite jointComposite(2);
  jointComposite.addJoint(pinocchio::JointModelTranslation());
  jointComposite.addJoint(pinocchio::JointModelSphericalZYX());
  pinocchio::urdf::buildModel(newModel, jointComposite, pin_model);

  if (srdfFile != "NONE") {
    RBTLOGI("Load SRDF File.");
    pinocchio::srdf::loadRotorParameters(pin_model, srdfFile, false);
  }
//    pinocchio::urdf::buildModel(urdfFile, pinocchio::JointModelFreeFlyer(), pin_model);
  std::stringstream ss;
  ss << "Model Name: " << pin_model.name << "\n";
  for (pinocchio::JointIndex joint_id = 0; joint_id < (pinocchio::JointIndex) pin_model.njoints; ++joint_id) {
    ss << std::setw(24) << std::left << pin_model.names[joint_id] << ":"
       << pin_model.getJointId(pin_model.names[joint_id]) << std::endl;
  }

  Eigen::VectorXd q = pinocchio::neutral(pin_model);
  Eigen::VectorXd v = Eigen::VectorXd::Zero(pin_model.nv);
  ss << "q: " << q.transpose() << std::endl;
  ss << "v: " << v.transpose() << std::endl;
  ss << "Rotor gear_ratio: " << pin_model.rotorGearRatio.transpose() << std::endl;
  ss << "Rotor inertia: " << pin_model.rotorInertia.transpose() << std::endl;
  RBTLOGI("%s", ss.str().c_str());

  return pin_model;
}
