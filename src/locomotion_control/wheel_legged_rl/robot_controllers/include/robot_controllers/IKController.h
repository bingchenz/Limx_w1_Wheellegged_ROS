/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#pragma once

#include "ControllerBase.h"
#include "robot_common/InverseKinematics/QuadrupedAnalyticalInverseKinematics.h"

namespace controller {
class IKController : public ControllerBase {
   public:
    IKController();

    ~IKController() override;

    bool init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) override;
    void update(const mros::Time& time, const mros::Duration& period) override;
    void starting(const mros::Time& time) override;
    void stopping(const mros::Time& /*time*/) override;
    void InitializeController();
    template <typename T>
    int sign(T val);

   private:
    /** Parameters **/
    void LoadIKParameters();

    void Driving(vector_t& qdPosDes, vector_t& Kd);
    void StandUp(const mros::Time& time, const mros::Duration& period);
    void SitDown(const mros::Time& time, const mros::Duration& period);
    void Posture(const mros::Time& time, const mros::Duration& period);
    void Driving(const mros::Time& time, const mros::Duration& period);

    // update
    void InitState(int action_current, std::string controller_current, const mros::Time& time);

    vector_t ComputeStandingTorque();
    void ComputeEndEffectorStandingPos();
    std::atomic_bool controller_running_{};
    vector_t q_down_, q_default_;
    vector_t q0_;
    vector_array_t ee_pos_stand_;
    double time_start_, time_delay_, time_action_, height_change_last_;
    double height_change_cmd_ = 0.0;
    vector3_t zyx_des_, zyx_cmd_;
    bool ik_starting_first_call = true;

    vector_array_t ee_pos_current;
    int action_last_;
    vector_array_t ee_pos_mid_;
    vector_t q_pos_cmd_, q_pos_start_;
    vector_t defaultJointState_;

    std::string controller_last_;
    vector_array_t ee_pos_current_, ee_pos_start_, ee_pos_end_;
    std::vector<uint8_t> motor_mode_;

    std::vector<double> ik_joint_kp_, ik_joint_kd_;

    double posture_height_{0.0};
    double posture_pitch_{0.0};

    bool stop_flag_{false};

    std::shared_ptr<QuadrupedAnalyticalInverseKinematics> ik_;
};
}  // namespace controller
