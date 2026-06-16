/*** 
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 12:22:54
 */
#include "robot_controllers/SafetyChecker.h"

#include "rbtcommon/Diagnostics.h"
#include "rbtcommon/log.h"
#include "robot_common/LoadData.h"
#include "robot_common/OrientationTools.h"

#include "mros/param.h"

namespace controller {

SafetyChecker::SafetyChecker(int leg_num, int actuation_num) : leg_num_(leg_num), actuation_num_(actuation_num) {
    detection_time_.resize(actuation_num);
    detection_flag_.resize(actuation_num, false);
}

void SafetyChecker::LoadParam(const std::string& safety_check_file, const std::string& wbc_file, bool verbose) {
    std::shared_ptr<mros::Param> param = std::make_shared<mros::Param>(safety_check_file);
    param->get("body_orientation_limit", angle_boundy_);
    RBTLOGI("body_orientation_limit: %f", angle_boundy_.front());

    torque_threshold_ = vector_t(actuation_num_ / leg_num_);
    loadData::loadEigenMatrix(wbc_file, "torqueLimitsTask", torque_threshold_);
}

bool SafetyChecker::Check(const Eigen::Quaternion<scalar_t>& quaternion, const vector_t& joint_velocity, const vector_t& joint_torque) {
    return BodyOrientationCheck(quaternion) && MotorCurrentCheck(joint_velocity, joint_torque);
}

bool SafetyChecker::BodyOrientationCheck(const Eigen::Quaternion<scalar_t>& quaternion) {
    bool body_pos_safe = true;
    Eigen::Vector4d q;
    q[1] = quaternion.x();
    q[2] = quaternion.y();
    q[3] = quaternion.z();
    q[0] = quaternion.w();
    vector3_t base_body_euler = ori::quatToRPY(q);         // x-y-z
    if (std::abs(base_body_euler.x()) > angle_boundy_[0])  // roll
    {
        RBTLOGE("Current Body roll angle is %f, larger than %f !!!", base_body_euler.x(), angle_boundy_[0]);
        body_pos_safe = false;
    }
    if (std::abs(base_body_euler.y()) > angle_boundy_[1])  // pitch
    {
        RBTLOGE("Current Body pitch angle is %f, larger than %f !!!", base_body_euler.y(), angle_boundy_[1]);
        body_pos_safe = false;
    }
    if (!body_pos_safe) {
        // diagnostic
        auto err_code = 0x0004;
        auto err_level = mros::diagnostic_msgs::DiagnosticValue::ERROR;
        auto err_msg = "Runtime Body Overturned\n";
        rbtcommon::Diagnostics::publish("Ctrl", err_code, err_level, err_msg);
    }
    return body_pos_safe;
}

bool SafetyChecker::MotorCurrentCheck(const vector_t& joint_velocity, const vector_t& joint_torque) {
    bool motor_current_is_safe = true;
    vector_t vel_threshold(actuation_num_);
    vector_t tau_threshold(actuation_num_);
    constexpr scalar_t kVelocityThrehold = 0.1;
    vel_threshold.fill(kVelocityThrehold);

    const int joints_number_per_leg = actuation_num_ / leg_num_;
    for (int i = 0; i < actuation_num_; ++i) {
        tau_threshold(i) = torque_threshold_[i % joints_number_per_leg];
    }
    for (int j = 0; j < actuation_num_; ++j) {
        if (joint_velocity[j] < vel_threshold[j] && joint_torque[j] > tau_threshold[j]) {
            motor_current_is_safe = DetectionHandler(j) ? motor_current_is_safe : false;
        } else {
            detection_flag_[j] = false;
            detection_time_[j] = mros::Time::monotonic();
        }
    }
    return motor_current_is_safe;
}

bool SafetyChecker::DetectionHandler(int index) {
    if (!detection_flag_[index]) {
        detection_time_[index] = mros::Time::monotonic();
        detection_flag_[index] = true;
        RBTLOGW("[WARN] Joint [%d] start beyond the torque limit at time: %f !!!!", index, detection_time_[index].toSec());
    }

    constexpr scalar_t kMaxDuration = 2.;
    if (detection_flag_[index] && (mros::Time::monotonic() - detection_time_[index]).toSec() > kMaxDuration) {
        RBTLOGW("[WARN] Joint [%d] beyond the torque limit at time: %f !!!!", index, detection_time_[index].toSec());
        // diagnostic
        auto err_code = 0x0005;
        auto err_level = mros::diagnostic_msgs::DiagnosticValue::ERROR;
        auto err_msg = "Runtime Motor current larger than limit\n";
        rbtcommon::Diagnostics::publish("Ctrl", err_code, err_level, err_msg);

        return false;
    }

    return true;
}

}  // namespace controller
