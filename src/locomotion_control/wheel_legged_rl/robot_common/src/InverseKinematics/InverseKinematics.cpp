//
// Created by zhenfu on 23-5-19.
//

#include "robot_common/InverseKinematics/InverseKinematics.h"
#include "pinocchio/spatial/explog.hpp"
#include "pinocchio/algorithm/kinematics.hpp"
#include "pinocchio/algorithm/jacobian.hpp"
#include "pinocchio/algorithm/joint-configuration.hpp"
#include "pinocchio/algorithm/frames.hpp"
#include "rbtcommon/log.h"
#include <sstream>

vector_t
ComputeInverseKinematics(const pinocchio::ModelTpl<scalar_t> &model,
                         pinocchio::DataTpl<scalar_t> data,
                         pinocchio::FrameIndex frame_id,
                         const Eigen::Matrix<scalar_t, 3, 1> &ee_pose,
                         const Eigen::Matrix<scalar_t, 3, 1> &base_pos,
                         const Eigen::Matrix<scalar_t, 3, 1> &base_ori,
                         bool verbose)
{
    vector_t q = pinocchio::neutral(model);
    const double eps = 1e-4;
    const int IT_MAX = 1000;
    const double DT = 1e-1;
    const double damp = 1e-6;

    matrix_t J(6, model.nv);
    matrix_t Jc(3, model.nv);
    J.setZero();
    bool success = false;
    vector_t err(3);
    Eigen::VectorXd v(model.nv);
    for (int i = 0;; i++)
    {
        q.head(3) = base_pos;
        q.segment<3>(3) = base_ori;
        pinocchio::forwardKinematics(model, data, q);
        pinocchio::updateFramePlacement(model, data, frame_id);
        err = data.oMf[frame_id].translation() - ee_pose;
        if (err.norm() < eps)
        {
            success = true;
            break;
        }
        if (i >= IT_MAX)
        {
            success = false;
            break;
        }
        pinocchio::computeJointJacobians(model, data, q);
        pinocchio::getFrameJacobian(model, data, frame_id, pinocchio::LOCAL_WORLD_ALIGNED, J);
        Jc = J.topRows(3);
        Jc.leftCols(6).setZero();
        Eigen::Matrix<scalar_t, 3, 3> JJt;
        JJt.noalias() = Jc * Jc.transpose();
        JJt.diagonal().array() += damp;
        v.noalias() = -Jc.transpose() * JJt.ldlt().solve(err);
        q = pinocchio::integrate(model, q, v * DT);
    }

    if (verbose)
    {
        if (success)
        {
          RBTLOGI("Convergence achieved!");
        }

        std::stringstream ss;
        ss << "\nresult: " << q.transpose() << "\nfinal error: " << err.transpose();
        RBTLOGI("%s", ss.str().c_str());
    }

    if (!success)
      RBTLOGW("the iterative algorithm has not reached convergence to the desired precision!");
    return q.tail(model.nv - 6);
}

vector_t ComputeInverseKinematics(const pinocchio::ModelTpl<scalar_t> &model,
                                  pinocchio::DataTpl<scalar_t> data,
                                  pinocchio::FrameIndex frame_id,
                                  const pinocchio::SE3 &ee_pose,
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_pos,
                                  const Eigen::Matrix<scalar_t, 3, 1> &base_ori,
                                  bool verbose)
{
    vector_t q = pinocchio::neutral(model);
    const double eps = 1e-4;
    const int IT_MAX = 1000;
    const double DT = 1e-1;
    const double damp = 1e-6;

    pinocchio::Data::Matrix6x J(6, model.nv);
    J.setZero();

    bool success = false;
    typedef Eigen::Matrix<scalar_t, 6, 1> Vector6d;
    Vector6d err;
    Eigen::VectorXd v(model.nv);
    for (int i = 0;; i++)
    {
        q.head(3) = base_pos;
        q.segment<3>(3) = base_ori;
        pinocchio::forwardKinematics(model, data, q);
        pinocchio::updateFramePlacements(model, data);
        const pinocchio::SE3 dMi = ee_pose.actInv(data.oMf[frame_id]);
        err = pinocchio::log6(dMi).toVector();
        if (err.norm() < eps)
        {
            success = true;
            break;
        }
        if (i >= IT_MAX)
        {
            success = false;
            break;
        }
        pinocchio::computeJointJacobians(model, data, q);
        pinocchio::getFrameJacobian(model, data, frame_id, pinocchio::LOCAL_WORLD_ALIGNED, J);
        pinocchio::Data::Matrix6 JJt;
        JJt.noalias() = J * J.transpose();
        JJt.diagonal().array() += damp;
        v.noalias() = -J.transpose() * JJt.ldlt().solve(err);
        q = pinocchio::integrate(model, q, v * DT);
//        if(!(i%10))
//            std::cout << i << ": error = " << err.transpose() << std::endl;
    }
    if (verbose)
    {
        if (success)
        {
          RBTLOGI("Convergence achieved!");
        }

        std::stringstream ss;
        ss << "\nresult: " << q.transpose() << "\nfinal error: " << err.transpose();
        RBTLOGI("%s", ss.str().c_str());
    }

    if (!success)
      RBTLOGW("The iterative algorithm has not reached convergence to the desired precision!");

    return q.tail(model.nv - 6);
}
