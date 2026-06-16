/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#pragma once

#include "mros/mros.h"
#include "robot_common/types.h"

namespace controller {
class SafetyChecker {
   public:
    explicit SafetyChecker(int leg_num, int actuation_num);

    bool Check(const Eigen::Quaternion<double>& quaternion, const vector_t& joint_velocity, const vector_t& joint_torque);

    bool Check(const Eigen::Quaternion<double>& quaternion) { return BodyOrientationCheck(quaternion); }

    void LoadParam(const std::string& safety_check_file, const std::string& wbc_file, bool verbose);

   protected:
    bool BodyOrientationCheck(const Eigen::Quaternion<double>& quaternion);

    bool MotorCurrentCheck(const vector_t& joint_velocity, const vector_t& joint_torque);

    bool DetectionHandler(int index);

    int leg_num_;
    int actuation_num_;

    std::vector<mros::Time> detection_time_;
    std::vector<bool> detection_flag_;

    std::vector<double> angle_boundy_;
    vector_t torque_threshold_;
};

}  // namespace controller
