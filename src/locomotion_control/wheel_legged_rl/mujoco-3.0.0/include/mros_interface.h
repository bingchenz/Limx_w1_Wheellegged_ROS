#pragma once

#include "mros/mros.h"

#include <memory>
#include <string>

#include "mros/controller_msgs/JointState.h"
#include "mros/controller_msgs/JointCmd.h"
#include "mros/controller_msgs/IMUData.h"
#include <mros/nav_msgs/Odometry.h>
#include <mros/realtime_tools/realtime_publisher.h>
#include <mros/realtime_tools/realtime_buffer.h>
#include <mujoco/mujoco.h>

namespace limx{

class ControllerInterfaceMROS {
  public:
    ControllerInterfaceMROS(mjModel* mj_model, mjData* mj_data);

    void ImuDataPublish();

    void GroundTruthPublish();

  private:
    void CommandCallback(const mros::controller_msgs::JointCmdConstPtr& msg);
    void legrobotCmdCallback(const mros::controller_msgs::JointCmdConstPtr& msg);

    static constexpr size_t kJointNum = 16;
    static constexpr size_t leg_kJointNum = 12;

    std::shared_ptr<mros::Publisher> robot_state_pub_;
    std::shared_ptr<mros::Publisher> leg_robot_state_pub_;
    std::shared_ptr<mros::Publisher> imu_data_pub_;
    mros::Subscriber<mros::controller_msgs::JointCmd, ControllerInterfaceMROS> robot_cmd_sub_;
    mros::Subscriber<mros::controller_msgs::JointCmd, ControllerInterfaceMROS> leg_robot_cmd_sub_;
    std::shared_ptr<mros::realtime_tools::RealtimePublisher<mros::nav_msgs::Odometry>> ground_truth_pub_;

    mros::controller_msgs::JointState robot_state_msg_;
    mros::controller_msgs::JointState leg_robot_state_msg_;
    mros::controller_msgs::IMUData imu_data_msg_;
    mros::nav_msgs::Odometry ground_truth_msg_;

    mjModel* mj_model_ptr_;
    mjData* mj_data_ptr_;

    const std::vector<std::string> joint_name_{
        "LF_HAA", "LF_HFE", "LF_KFE", "LF_WHL", 
        "LH_HAA", "LH_HFE", "LH_KFE", "LH_WHL", 
        "RF_HAA", "RF_HFE", "RF_KFE", "RF_WHL",
        "RH_HAA", "RH_HFE", "RH_KFE", "RH_WHL"};

    const std::vector<std::string> leg_joint_name_{
        "LF_HAA", "LF_HFE", "LF_KFE",
        "LH_HAA", "LH_HFE", "LH_KFE",
        "RF_HAA", "RF_HFE", "RF_KFE",
        "RH_HAA", "RH_HFE", "RH_KFE"};
};

} // namespace limx
