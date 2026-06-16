#include "robot_common/InverseKinematics/QuadrupedAnalyticalInverseKinematics.h"

QuadrupedAnalyticalInverseKinematics::QuadrupedAnalyticalInverseKinematics(const pinocchio::ModelTpl<scalar_t> *model,
                                                                           pinocchio::DataTpl<scalar_t> data,
                                                                           const std::vector<std::vector<std::string>> &frame_names,
                                                                           uint16_t num_joint_in_a_leg)
    : model_{model},
      data_{data},
      num_joint_in_a_leg_{num_joint_in_a_leg}
{
  assert(frame_names.size() == 4);

  vector_t q = pinocchio::neutral(*model);
  pinocchio::forwardKinematics(*model, data, q);
  pinocchio::updateFramePlacements(*model, data);

  for (uint16_t leg = 0; leg < 4; leg++)
  {
    ee_link_ID_[leg] = model->getFrameId(frame_names[leg][3]);
    const auto &hipTransform = data.oMf[model->getFrameId(frame_names[leg][0])];
    const auto &thighTransform = data.oMf[model->getFrameId(frame_names[leg][1])];
    const auto &shankTransform = data.oMf[model->getFrameId(frame_names[leg][2])];
    const auto &footTransform = data.oMf[model->getFrameId(frame_names[leg][3])];
    parameters_[leg] = analytical_inverse_kinematics::LegInverseKinematicParameters(
        hipTransform.translation(), thighTransform.translation() - hipTransform.translation(),
        shankTransform.translation() - thighTransform.translation(), footTransform.translation() - shankTransform.translation());
  }
}

QuadrupedAnalyticalInverseKinematics::~QuadrupedAnalyticalInverseKinematics()
{
}

void QuadrupedAnalyticalInverseKinematics::solve(const std::vector<Eigen::Vector3d> &pos_in_base, Eigen::Ref<Eigen::VectorXd> q_sol)
{
  Eigen::Vector3d leg_q;
  for (uint16_t leg = 0; leg < 4; leg++)
  {
    analytical_inverse_kinematics::getLimbJointPositionsFromPositionBaseToFootInBaseFrame(leg_q,
                                                                                          pos_in_base[leg],
                                                                                          parameters_[leg],
                                                                                          leg);
    q_sol.segment(leg * num_joint_in_a_leg_, 3) = leg_q;
  }
}

void QuadrupedAnalyticalInverseKinematics::solve(const Eigen::Vector3d base_rot, const Eigen::Vector3d base_pos, const std::vector<Eigen::Vector3d> &e_pos, Eigen::Ref<Eigen::VectorXd> q_sol)
{
  uint16_t n_ep = e_pos.size();
  Eigen::Matrix3d rot_mat(pinocchio::rpy::rpyToMatrix(Eigen::Vector3d(base_rot[2], base_rot[1], base_rot[0]))); // ypr to rpy
  pinocchio::SE3 pose_in_w(rot_mat, base_pos);
  std::vector<Eigen::Vector3d> e_pos_in_base(n_ep);
  for (uint16_t i = 0; i < n_ep; i++)
  {
    e_pos_in_base[i] = (pose_in_w.inverse() * pinocchio::SE3(Eigen::Matrix3d::Identity(), e_pos[i])).translation();
  }
  solve(e_pos_in_base, q_sol.segment(6, model_->nv - 6)); // pinocchio added the degrees of freedom of root into model_->njoints !!
  // Eigen::Quaterniond quat(rot_mat);
  // q_sol.segment(0, model_->nq - model_->njoints) << quat.w(), quat.vec(), base_pos;
  // use euler angle
  q_sol.segment(0, 6) << base_rot, base_pos;
}

void QuadrupedAnalyticalInverseKinematics::solve(const Eigen::Vector3d base_vel,const std::vector<Eigen::Vector3d> &e_vel, Eigen::Ref<Eigen::VectorXd> q_sol,Eigen::Ref<Eigen::VectorXd> dq_sol)
{
  for (uint16_t leg = 0; leg < 4; leg++){
    matrix6x_t Je(6, model_->nv);
    matrix3x_t Je_v(3, 3);
    Je.setZero();
    Je_v.setZero();
    // std::cerr << "model_->nv " << model_->nv << std::endl;
    // call computeJointJacobians before getFrameJacobian
    pinocchio::computeJointJacobians(*model_, data_, q_sol);
    pinocchio::getFrameJacobian(*model_, data_, ee_link_ID_[leg],
                                pinocchio::LOCAL_WORLD_ALIGNED, Je);
    // Je_v(3*3) is ith leg's linear velocity jacobian, mapping the ith leg joint vel to ee velocity(w.r.t to base),expressed in world frame
    Je_v = Je.topRows(3).block<3, 3>(0, 6 + leg * num_joint_in_a_leg_);
    
    if (Je_v.colPivHouseholderQr().rank() != 3) {
      std::cerr
          << "[WARNING]Velocity Je is not full row rank, return zero dq_sol !"
          << "\n"
          << "[INFO]q_sol = " << q_sol.transpose() << std::endl;
      return;
    }

    dq_sol.segment(6 + leg * num_joint_in_a_leg_, num_joint_in_a_leg_) =
        Je_v.inverse() * (e_vel[leg] - base_vel);
  }
}
