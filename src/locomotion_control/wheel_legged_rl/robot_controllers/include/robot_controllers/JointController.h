/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#pragma once

#include "ControllerBase.h"

namespace controller {
class JointController : public ControllerBase {
   public:
    JointController();

    ~JointController() override;

    bool init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) override;
    void update(const mros::Time& time, const mros::Duration& period) override;
    void starting(const mros::Time& time) override;

   private:
    void LoadJointControllerParameters();
    vector_t ComputeStaticStandingTorque();
    void Idle();
    void SafetyCheck();
    void CalibrateJoints(const mros::Time& time, const mros::Duration& period);
    void ReturnInitConfiguration(const mros::Duration& period);
    void EmergencyStop();
    void LockJointPos();

    void InitState(const mros::Time& time, int action_current);

    /** Safety Check **/
    bool CheckIMUData();
    bool CheckBodyPos();
    bool CheckLegCollision();
    void LoadSafetyCheckParameters();
    std::string safety_check_file_;
    double safe_region_limit_;
    std::vector<double> safe_init_foot_pos_, body_orientation_limit_;

    /** Calibrate Joints **/
    bool CalibrateGroupJoint(const int procedure_num, const mros::Duration& period);
    bool RecordJointOffset();
    void LoadCalibrationParameters();
    std::vector<double> joint_offset_, joint_limit_, calibrated_joint_offset_, reset_time_;
    int calibrate_procedure_num_{}, calibrate_procedure_index_;
    std::vector<std::vector<double>> calibrate_joint_kp_, calibrate_joint_kd_, calibrate_joint_vel_;
    std::vector<std::vector<int>> calibrate_direction_;
    std::vector<std::vector<double>> reset_delta_q_;
    std::vector<std::vector<std::string>> calibrate_joint_name_, keep_joint_name_, reset_joint_name_;

    /** Return Init Configuration **/
    void LoadInitConfiguration();
    std::vector<double> init_configuration_;
    double init_time_{8.0};
    std::vector<double> initialize_kp_, initialize_kd_;

    /** Lock Joint Position **/
    void LoadLockJointParameters();
    std::vector<double> lock_kp_, lock_kd_;
    std::vector<std::vector<uint8_t>> motor_mode_;

    size_t iter_;
    int action_last_;
    vector_t q_pos_init;
    bool action_finished_;
    bool first_run_;
    scalar_t time_start_;

    //    // diagnostic
    //    int err_code_, err_level_;
    //    std::string err_msg_;
};
}  // namespace controller
