/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-10-28 11:04:57
 */

#pragma once

#include "mros/controller_interface/multi_interface_controller.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/geometry_msgs/TwistStamped.h"
#include "mros/hardware_interface/imu_sensor_interface.h"
#include "mros/motion/ControlMotionWL.h"
#include "mros/mros.h"
#include "mros/pluginlib/class_list_macros.hpp"
#include "mros/robot_state_publisher/robot_state_publisher.h"
#include "mros/std_msgs/Float32MultiArray.h"
#include "mros/task_state_msgs/TaskState.h"
#include "mros/tf/tf.h"

#include "robot_common/hardware_interface/ContactSensorInterface.h"
#include "robot_common/hardware_interface/HybridJointInterface.h"
#include "robot_common/robot_model/RobotModelInterface.h"

#include "motion_service/SrvCmd.h"

#include "robot_common/types.h"
#include "state_estimation_common/StateEstimationInterfaceImpl.h"

#include "robot_common/RobotSettings.h"
#include "robot_controllers/SafetyChecker.h"

#include "rbtcommon/Diagnostics.h"
#include "rbtcommon/log.h"

#include <onnxruntime/onnxruntime_cxx_api.h>

namespace controller {
class TicToc {
   public:
    TicToc() { tic(); }

    void tic() { start = std::chrono::system_clock::now(); }

    double toc() {
        end = std::chrono::system_clock::now();
        std::chrono::duration<double> elapsed_seconds = end - start;
        return elapsed_seconds.count() * 1000;
    }

   private:
    std::chrono::time_point<std::chrono::system_clock> start, end;
};

struct RLRobotCfg {
    struct JointsParam {
        scalar_t leg_joints[16];

        vector_t asVector() {
            vector_t joints_vector(16);
            for (int j = 0; j < 16; ++j) {
                joints_vector(j) = leg_joints[j];
            }
            return joints_vector;
        }

        void print() {
            std::cout << "leg joints param : " << std::endl;
            std::cerr << asVector().transpose() << std::endl;
            std::cout << std::endl;
        }
    };

    struct ControlCfg {
        JointsParam stiffness;
        JointsParam damping;
        float action_scale_pos;
        float action_scale_vel;
        int decimation;
        JointsParam user_torque_limit;

        void print() {
            std::cout << "=======start ObsScales========" << std::endl;
            std::cerr << "********* stiffness *****************" << std::endl;
            stiffness.print();
            std::cerr << "********* damping *****************" << std::endl;
            damping.print();
            std::cerr << "action_scale_pos: " << action_scale_pos << std::endl;
            std::cerr << "action_scale_vel: " << action_scale_vel << std::endl;
            std::cerr << "decimation: " << decimation << std::endl;
            std::cerr << "********* user_torque_limit *****************" << std::endl;
            user_torque_limit.print();
            std::cout << "=======end ObsScales========" << std::endl;
        }
    };

    struct ObsScales {
        scalar_t linVel;
        scalar_t angVel;
        scalar_t dofPos;
        scalar_t dofVel;
        scalar_t heightMeasurements;
        scalar_t baseHeight;
        scalar_t goalScale;
        void print() {
            std::cout << "=======start ObsScales========" << std::endl;
            std::cerr << "linVel: " << linVel << std::endl;
            std::cerr << "angVel: " << angVel << std::endl;
            std::cerr << "dofPos: " << dofPos << std::endl;
            std::cerr << "dofVel: " << dofVel << std::endl;

            std::cerr << "heightMeasurements: " << heightMeasurements << std::endl;
            std::cout << "=======end ObsScales========" << std::endl;
        }
    };

    struct Gait {
        scalar_t frequency;
        scalar_t phase;
        scalar_t offset;
        scalar_t duration;
        scalar_t swingHeight;
        scalar_t wheelPropertion;

        vector_t toObservation() {
            vector_t obs(5);
            obs << frequency, offset, duration, swingHeight, wheelPropertion;
            return obs;
        }
    };

    scalar_t clipActions;
    scalar_t clipObs;

    JointsParam initState;
    ObsScales obsScales;
    ControlCfg controlCfg;
    Gait gait;

    void print() {
        initState.print();
        obsScales.print();
        controlCfg.print();
        std::cerr<<"clipActions: "<<clipActions<<std::endl;
        std::cerr << "clipObs: " << clipObs << std::endl;
    }
};

struct MotorCmd {
    vector_t Kp, Kd, qpos_des, qvel_des, tau_ff;
};

class ControllerBase : public mros::controller_interface::MultiInterfaceController<hw::HybridJointInterface,
                                                                                   mros::hardware_interface::ImuSensorInterface,
                                                                                   hw::ContactSensorInterface> {
   public:
    ControllerBase();

    ~ControllerBase() override;

    bool init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) override;
    void update(const mros::Time& time, const mros::Duration& period) override;
    void starting(const mros::Time& time) override;
    void stopping(const mros::Time& /*time*/) override;
    void RegisterRobotModelInterface(std::shared_ptr<RobotModelInterface> robotModelInterfacePtr);
    void RegisterStateEstimation(std::shared_ptr<StateEstimationInterfaceImpl> stateEstimatePtr);
    virtual void InitializeController();

    virtual bool loadModel() { return false; };
    virtual bool loadRLCfg() { return false; };
    virtual void LoadRLParameters() {};
    virtual void computeActions() {};
    virtual void computeObservation() {};

   protected:
    bool firstCallTask_{true};
    mros::Publisher task_state_publisher_;  // publish controller state to algorithm service
    /** State Estimation **/
    virtual void UpdateStateEstimation(const mros::Time& time, const mros::Duration& period);
    virtual void UpdateJointState();
    void UpdateIMU();

    void UpdateJointStateToMROS(const mros::Time& time);
    void PublishEndEffectorState(const mros::Time& time);
    void PublishEndEffectorDesire(const mros::Time& time, const std::vector<Eigen::Vector3d>& p, const std::vector<Eigen::Vector3d>& v);
    void SetupMROSPublisher();
    void RecordWheelJointInitPos();
    void SetWheelJointOffset();

    /** Run time Safety Check **/
    virtual void RuntimeSafetyCheck(const mros::Time& time);

    /** setup hardware handle **/
    virtual void SetupHardwareHandle(mros::hardware_interface::RobotHW* robot_hw);

    /** set user cmd **/
    void ReceiveUserCmd(const mros::Duration& period);

    /** set motor cmd **/
    void SingleJointCtrl(const int joint_index,
                         const double q_des,
                         const double dq_des,
                         const double Kp,
                         const double Kd,
                         const double tau_ff,
                         const uint8_t mode);

    void MultiJointCtrl(const vector_t& q_des,
                        const vector_t& dq_des,
                        const vector_t& Kp,
                        const vector_t& Kd,
                        const vector_t& tau_ff,
                        const std::vector<uint8_t>& mode);

    /** set controller state **/
    void SetControllerState(const int& state, const std::string& description);

    /** basic control mode **/
    void Damping();
    void ZeroTorque();
    void SingleJointVelocityControl(const mros::Duration& period, int joint_index, double joint_vel, double Kd, double Kp);
    void SingleJointPositionMove(const int& joint_index,
                                 const double& duty,
                                 const double& p_start,
                                 const double& p_end,
                                 const double& Kp,
                                 const double& Kd);

    /** get controller information **/
    inline std::string controller_name() const { return controller_name_; }
    inline int num_of_actuation() const { return robot_settings_->num_of_actuation(); }
    inline int num_of_leg() const { return robot_settings_->num_of_leg(); }
    inline vector_t damping_kd() const { return robot_settings_->damping_kd(); }
    inline vector3_t rotate_body_limit() const { return robot_settings_->rotate_body_limit(); }
    inline vector_t body_height_limit() const { return robot_settings_->body_height_limit(); }

    /** get robot raw state **/
    inline vector_t joint_pos() const { return joint_pos_; }
    inline vector_t joint_vel() const { return joint_vel_; }
    inline vector_t joint_tau() const { return joint_tau_; }
    inline IMUData imu_data() const { return imu_data_; }
    inline std::string robot_type_string() const { return robot_settings_->robot_type_string(); }

    contact_flag_t stance_contact_flag_{};
    contact_flag_t contact_flag_{};
    vector_t wheel_init_pos_;
    vector_t measured_rbd_state_;
    bool runtime_safety_;
    std::shared_ptr<RobotSettings> robot_settings_;
    std::string controller_name_;

    /** User Command **/
    static AlgorithmServiceUserCmd user_cmd_;
    std::mutex mtx_uc_;

    /** Estimator & Robot_model **/
    std::shared_ptr<StateEstimationInterfaceImpl> state_estimate_ptr_;  // state estimator
    std::shared_ptr<RobotModelInterface> robot_model_interface_ptr_;    // robot pinocchio model

    // Hardware Interface
    std::vector<hw::HybridJointHandle> hybrid_joint_handles_;
    mros::hardware_interface::ImuSensorHandle imu_sensor_handle_;

    // Motor current limit check
    mros::Time time_detect_limit_;
    int overlimit_joint_index_{0};
    bool first_beyond_limit_{true};

    // diagnostic
    EstimatorState estimator_state_;

    std::shared_ptr<SafetyChecker> safety_checker_ptr_;
    /**RL loop counts*/
    int64_t loop_count_;
    RLRobotCfg robotCfg_{};

   private:
    /** Robot Raw State **/
    // joint raw data
    vector_t joint_pos_, joint_vel_, joint_tau_;
    // IMU raw data
    IMUData imu_data_;

    // joint state publisher
    static std::unique_ptr<mros::robot_state_publisher::RobotStatePublisher> robot_state_publisher_ptr_;
    std::vector<std::shared_ptr<mros::Publisher>> p_foot_pub_;
    std::vector<std::shared_ptr<mros::Publisher>> v_foot_pub_;
    std::vector<std::shared_ptr<mros::Publisher>> p_foot_d_pub_;
    std::vector<std::shared_ptr<mros::Publisher>> v_foot_d_pub_;
};
}  // namespace controller
