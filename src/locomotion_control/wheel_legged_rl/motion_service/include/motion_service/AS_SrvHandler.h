

#ifndef BUILD_AS_SRVHANDLER_H
#define BUILD_AS_SRVHANDLER_H

#include "motion_service/SrvCmd.h"
#include "mros/controller_manager_msgs/ListControllers.h"
#include "mros/controller_manager_msgs/SwitchController.h"
#include "mros/controller_msgs/RCASCmdStampedWL.h"
#include "mros/motion/ControlMotionWL.h"
#include "mros/mros.h"
#include "mros/sensor_msgs/Joy.h"
#include "mros/task_state_msgs/TaskState.h"
#include "rbtcommon/log.h"

namespace motion_service {
typedef struct {
    double vx;
    double vy;
    double wz;
} VCmd_t;

class AS_SrvHandler {
   public:
    std::string determineServiceName() const {
        const char* gazebo_sim = ::getenv("GAZEBO_SIM");
        if (gazebo_sim && strlen(gazebo_sim) > 0) {
            if (std::atoi(gazebo_sim) == 1) {
                return "/srv/control/motion";
            } else {
                return "/srv/control/motion_old";
            }
        }
        return "";  // Default case or handle error
    }
    AS_SrvHandler();

    void PublishState(const CtrlState& controller_state);

   private:
    bool SwitchController(std::string stop_ctrl, std::string start_ctrl);

    bool UpdateController(int action_cmd);

    std::string FindRunningController();

    bool CheckStateChange(const CtrlState& controller_state) const;

    void UpdateGaitFromVCmd(VCmd_t& v);

    // 处理服务请求的callback函数
    void callback(const mros::motion::ControlMotionWL::Request& req, mros::motion::ControlMotionWL::Response& res);
    // 处理UserCmd请求的callback函数
    void userCmdcallback(const mros::controller_msgs::RCASCmdStampedWL::ConstPtr& msg);

    void joyStickCmdCallBack(const mros::sensor_msgs::Joy::ConstPtr& msg);

    mros::ServiceServer<mros::motion::ControlMotionWL, AS_SrvHandler> server_;             // 声明一个ServiceServer对象
    mros::Subscriber<mros::controller_msgs::RCASCmdStampedWL, AS_SrvHandler> subscriber_;  // subscriber 用于接收AS cmd的topic
    mros::Subscriber<mros::sensor_msgs::Joy, AS_SrvHandler> joy_stick_subscriber_;         // subscriber 用于接收joy stick的topic
    mros::Publisher publisher_;                                                            // publish controller state to algorithm service

    mros::ServiceClient<mros::controller_manager_msgs::ListControllers> list_client_;     // 创建用于查询正在运行的控制器的客户端
    mros::ServiceClient<mros::controller_manager_msgs::SwitchController> switch_client_;  // 创建用于启动、停止和切换控制器的客户端

    // 查询当前正在运行的控制器
    mros::controller_manager_msgs::ListControllersRequest list_req_;
    mros::controller_manager_msgs::ListControllersResponse list_res_;
    // 切换到另一个指定的控制器
    mros::controller_manager_msgs::SwitchControllerRequest switch_req_;
    mros::controller_manager_msgs::SwitchControllerResponse switch_res_;

    std::string state_last_;

    int joystick_type_{0};
    double gait_hold_time_;
    int legged_gait_type_;
    VCmd_t legged_cmd_limit_;
    VCmd_t wheeled_cmd_limit_;
    double time_;
    double dt_{1.0 / 30};
};
}  // namespace motion_service

#endif  // BUILD_AS_SRVHANDLER_H