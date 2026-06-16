//
// Created by zhenfu on 23-2-28.
//

#pragma once
#include <pinocchio/fwd.hpp>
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
#include "robot_common/types.h"


struct FootState {
    Eigen::Matrix<scalar_t, 3, 1> pos, rpy, vWorld, omegaWorld;
    Eigen::Matrix<scalar_t, 3, 3> R_wf, R_wh;
};

struct RobotModelData {
//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> C;
//    vector_t generalizedGravity;

//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> Je[4];
//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> Je_dot[4];
//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> Jc[4];

//    vector_t Je_dot_q_dot[4];
//    vector_t Jc_dot_q_dot[4];

//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> Jb;
//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> dJb;

//    Eigen::Matrix<scalar_t, Eigen::Dynamic, Eigen::Dynamic> Jcom;

//    FootState footState[4];

//    size_t baseID;
};



