#pragma once

#include <array>

#include "robot_controllers/ControllerBase.h"

namespace wheel_legged {
class WheelLeggedController : public controller::ControllerBase {
    using tensor_element_t = float;

   public:
    WheelLeggedController() = default;
    ~WheelLeggedController() override = default;
    bool init(mros::hardware_interface::RobotHW* robot_hw, MROSYAML::Node& controller_node) override;
    void starting(const mros::Time& time) override;
    void stopping(const mros::Time& time) override;
    void update(const mros::Time& time, const mros::Duration& period) override;

   protected:
    bool loadModel() override;
    bool loadRLCfg() override;
    void computeActions() override;
    void computeEncoder();
    void computeObservation() override;
    void Walk();

   public:
    // 设置目标点相对位置（FL, FR, RL, RR各6维）
    // 如果传入nullptr，则该目标点使用默认值0；如果传入有效指针，则使用传入的值
    void setGoalRel(const Eigen::Matrix<scalar_t, 6, 1>* FL_goal_rel = nullptr,
                    const Eigen::Matrix<scalar_t, 6, 1>* FR_goal_rel = nullptr,
                    const Eigen::Matrix<scalar_t, 6, 1>* RL_goal_rel = nullptr,
                    const Eigen::Matrix<scalar_t, 6, 1>* RR_goal_rel = nullptr) {
        if (FL_goal_rel != nullptr) {
            FL_goal_rel_ = *FL_goal_rel;
            has_FL_goal_ = true;
        } else {
            has_FL_goal_ = false;
        }
        if (FR_goal_rel != nullptr) {
            FR_goal_rel_ = *FR_goal_rel;
            has_FR_goal_ = true;
        } else {
            has_FR_goal_ = false;
        }
        if (RL_goal_rel != nullptr) {
            RL_goal_rel_ = *RL_goal_rel;
            has_RL_goal_ = true;
        } else {
            has_RL_goal_ = false;
        }
        if (RR_goal_rel != nullptr) {
            RR_goal_rel_ = *RR_goal_rel;
            has_RR_goal_ = true;
        } else {
            has_RR_goal_ = false;
        }
    }
    
    // 清除所有目标点数据（重置为0）
    void clearGoalRel() {
        FL_goal_rel_.setZero();
        FR_goal_rel_.setZero();
        RL_goal_rel_.setZero();
        RR_goal_rel_.setZero();
        has_FL_goal_ = false;
        has_FR_goal_ = false;
        has_RL_goal_ = false;
        has_RR_goal_ = false;
    }

   private:
    /** Parameters**/
    void LoadRLParameters() override;
    int64_t flattenedShapeSize(const std::vector<int64_t>& shape) const;
    int actionIndexForJointIndex(size_t joint_index) const;
    int jointObservationSize() const;
    void resizePolicyBuffers();
    void writeObsActionLog(const std::vector<tensor_element_t>& policyInput);
    void appendObservationBlock(std::vector<tensor_element_t>& values,
                                const Eigen::Matrix<scalar_t, Eigen::Dynamic, 1>& block) const;
    // onnx policy model
    std::shared_ptr<Ort::Env> onnxEnvPrt_;

    struct ModelInfo_ {
        // policy
        std::string policyFilePath;
        std::unique_ptr<Ort::Session> policySessionPtr;
        std::vector<const char*> policyInputNames;
        std::vector<const char*> policyOutputNames;
        std::vector<std::vector<int64_t>> policyInputShapes;
        std::vector<std::vector<int64_t>> policyOutputShapes;
        //  encoder
        std::string encoderFilePath;
        std::unique_ptr<Ort::Session> encoderSessionPtr;
        std::vector<const char*> encoderInputNames;
        std::vector<const char*> encoderOutputNames;
        std::vector<std::vector<int64_t>> encoderInputShapes;
        std::vector<std::vector<int64_t>> encoderOutputShapes;

        Eigen::Matrix<tensor_element_t, Eigen::Dynamic, 1> proprioHistoryBuffer;
        static int modelIndex;
    };

    bool validateModelLayout(ModelInfo_& model);

    std::vector<ModelInfo_> models_;

    bool isfirstRecObs_{true};
    bool safe_{true};
    int encoderOutputSize_;
    int historyLatentSize_{0};
    int contactEstimatorOutputSize_{4};
    int policyInputSize_{0};
    int encoderInputSize_{0};
    int configuredObservationSize_{0};
    int configuredEncoderOutputSize_{0};

    int baseNoContactObsSize_{85};
    bool includeClockObs_{true};
    bool includeGaitObs_{true};
    bool includePrivilegedContactObs_{false};
    bool useEstimatedContactFromEncoder_{true};
    bool fixWhlJoint_{false};
    scalar_t goalScale_{1.0};
    scalar_t yawScale_{1.0};
    scalar_t lastActionScale_{1.0};
    scalar_t trainingActionScale_{0.20};
    int zeroCmdCount_{0};
    bool stationaryCommand_{false};

    static constexpr int kLegCount = 4;
    static constexpr int kGoalRows = 10;
    scalar_t goalStartDistance_{0.5};
    scalar_t goalLongitudinalSpacing_{0.30};
    scalar_t goalLateralSpacing_{0.40};
    scalar_t virtualGoalLongitudinalSpacing_{0.30};
    scalar_t goalPassThreshold_{0.10};
    scalar_t goalObsActivationThreshold_{0.40};
    scalar_t navSwitchThreshold_{0.35};
    bool virtualGoalsInitialized_{false};
    std::array<std::array<Eigen::Vector2d, kGoalRows>, kLegCount> legGoalWorld_{};
    std::array<int, kLegCount> goalPtr_{{0, 0, 0, 0}};
    int navPtr_{0};
    std::array<bool, kLegCount> legGoalObsEnabled_{{false, false, false, false}};
    Eigen::Vector2d routeForward_{1.0, 0.0};

    vector3_t baseLinVel_;
    vector3_t basePosition_;
    vector_t lastActions_;
    vector_t wheelJointPositionOffsets_;

    int actionsSize_;
    int observationSize_;
    int obsHistoryLength_;
    std::vector<tensor_element_t> actions_;
    std::vector<tensor_element_t> observations_;
    std::vector<tensor_element_t> encoderOut_;
    std::vector<tensor_element_t> historyLatent_;
    std::vector<tensor_element_t> estimatedContact_;

    vector_t stand_joint_angles_;      // 初始站立时的关节角
    mros::nh::Publisher debugPub_[7];  // 用于发布关节调试信息的发布者
    
    // 接触传感器句柄（用于获取接触状态）
    std::vector<hw::ContactSensorHandle> contact_sensor_handles_;
    
    // 目标点相对位置（FL, FR, RL, RR各6维，共24维）
    // 如果外部显式传入，则直接使用；否则按 parkour 虚拟点状态机构造。
    Eigen::Matrix<scalar_t, 6, 1> FL_goal_rel_;
    Eigen::Matrix<scalar_t, 6, 1> FR_goal_rel_;
    Eigen::Matrix<scalar_t, 6, 1> RL_goal_rel_;
    Eigen::Matrix<scalar_t, 6, 1> RR_goal_rel_;
    bool has_FL_goal_{false};  // 标记FL目标点是否有数据
    bool has_FR_goal_{false};  // 标记FR目标点是否有数据
    bool has_RL_goal_{false};  // 标记RL目标点是否有数据
    bool has_RR_goal_{false};  // 标记RR目标点是否有数据
    
    // 日志记录相关
    std::ofstream obs_action_log_file_;
    bool enable_logging_{true};  // 是否启用日志记录
    int log_step_counter_{0};    // 日志步数计数器
    static constexpr int LOG_INTERVAL = 1;  // 每N步记录一次（1表示每步都记录）
};

}  // namespace wheel_legged
