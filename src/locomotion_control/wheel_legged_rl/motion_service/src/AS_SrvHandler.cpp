/***
 * @Author         : shaw xiaoyan_404@163.com
 * @Date           : 2024-11-19 14:15:22
 */

#include "motion_service/AS_SrvHandler.h"
#include <cstdio>
#include <sstream>
#include "mros/param.h"
#include "rbtcommon/ServiceCmd.h"
#include "rbtcommon/log.h"

namespace motion_service {
AS_SrvHandler::AS_SrvHandler()
    : server_(determineServiceName(), &AS_SrvHandler::callback, this),
      subscriber_("/topic/controller/motion/rc_cmd", &AS_SrvHandler::userCmdcallback, this),
      joy_stick_subscriber_("/joystick", &AS_SrvHandler::joyStickCmdCallBack, this),
      publisher_("/topic/control/motion/state", mros::task_state_msgs::TaskState()),
      list_client_("/controller_manager/list_controllers"),
      switch_client_("/controller_manager/switch_controller"),
      state_last_(" ") {
    // // in simulation
    // const char* gazebo_sim = ::getenv("GAZEBO_SIM");
    // if (gazebo_sim && strlen(gazebo_sim) > 0) {
    //     if (std::atoi(gazebo_sim) == 1) {
    //         server_("/srv/control/motion", &AS_SrvHandler::callback, this);
    //     } else {
    //         server_("/srv/control/motion_old", &AS_SrvHandler::callback, this);
    //     }
    // }

    mros::nh()->advertiseService(server_);
    mros::nh()->subscribe(subscriber_);
    mros::nh()->subscribe(joy_stick_subscriber_);
    mros::nh()->advertise(publisher_);
    mros::nh()->serviceClient(list_client_);
    mros::nh()->serviceClient(switch_client_);

    std::string config_file = mros::path::etc() + "/motion_service/motion_service.yaml";
    std::shared_ptr<mros::Param> param = std::make_shared<mros::Param>(config_file);
    param->get("joystick_type", joystick_type_);
    param->get("gait_hold_time", gait_hold_time_);
    param->get("gait_type", legged_gait_type_);
    param->get("legged_vx_cmd_limit", legged_cmd_limit_.vx);
    param->get("legged_vy_cmd_limit", legged_cmd_limit_.vy);
    param->get("legged_wz_cmd_limit", legged_cmd_limit_.wz);
    param->get("wheeled_vx_cmd_limit", wheeled_cmd_limit_.vx);
}

void AS_SrvHandler::callback(const mros::motion::ControlMotionWL::Request& req, mros::motion::ControlMotionWL::Response& res) {
    /** request **/
    RBTLOGI("[AS_SrvHandler] Motion Service Request with: %d", (int)req.cmd);
    switch (req.cmd) {
        case mros::motion::ControlMotionWL::Request::TEST_LOWER_BODY:
        case mros::motion::ControlMotionWL::Request::TEST_COBBLES_STONE:
        case mros::motion::ControlMotionWL::Request::TEST_SLOP:
        case mros::motion::ControlMotionWL::Request::TEST_STRETCH:
        case mros::motion::ControlMotionWL::Request::MARK_TIME:
        case mros::motion::ControlMotionWL::Request::STOP_MARK_TIME:
        case mros::motion::ControlMotionWL::Request::TEST_DOWN_SLOP:
        case mros::motion::ControlMotionWL::Request::TEST_ADJUSTMENT:
        case mros::motion::ControlMotionWL::Request::TEST_FINE_ADJUSTMENT:
            SrvCmd::getInstance()->set_srvReq(mros::motion::ControlMotionWL::Request::MODE_LEGGED);
            break;
        case mros::motion::ControlMotionWL::Request::TEST_FLAG_STONE:
        case mros::motion::ControlMotionWL::Request::TEST_SPEED_BUMPS:
        case mros::motion::ControlMotionWL::Request::TEST_WHEEL_DRIVING:
            SrvCmd::getInstance()->set_srvReq(mros::motion::ControlMotionWL::Request::MODE_DRIVING);
            break;
        case mros::motion::ControlMotionWL::Request::TEST_CROSSCURB:
        case mros::motion::ControlMotionWL::Request::UP_STAIRS:
        case mros::motion::ControlMotionWL::Request::DW_STAIRS:
            SrvCmd::getInstance()->set_srvReq(mros::motion::ControlMotionWL::Request::MODE_VISION);
            break;
        default:
            SrvCmd::getInstance()->set_srvReq(req.cmd);
            break;
    }
    SrvCmd::getInstance()->setSrvUpdate(true);

    /** response **/
    UpdateController(req.cmd);
    res.result = 0;
    res.msg = "ok";

    RBTLOGI("[AS_SrvHandler] Controller Manager Response with: %s", res.msg.c_str());
}

void AS_SrvHandler::userCmdcallback(const mros::controller_msgs::RCASCmdStampedWL::ConstPtr& msg) {
    SrvCmd::getInstance()->setTimeout(0);
    // gait command
    if (joystick_type_ == 0) {
        SrvCmd::getInstance()->set_as_user_cmd()->gait_type = msg->gait;
    } else {
        VCmd_t v_cmd = {msg->vx, msg->vy, msg->w};
        UpdateGaitFromVCmd(v_cmd);
    }
    // velocity command
    switch (SrvCmd::getInstance()->as_user_cmd()->action) {
            //   case mros::motion::ControlMotionWL::Request::MODE_WHEELED:
            //   case mros::motion::ControlMotionWL::Request::MODE_DRIVING:
            //   case mros::motion::ControlMotionWL::Request::MODE_VISION:
        case limx::srv_cmd::motion_rl::MODE_WHEELED:
            SrvCmd::getInstance()->set_as_user_cmd()->vx = wheeled_cmd_limit_.vx * msg->vx;
            SrvCmd::getInstance()->set_as_user_cmd()->vy = 0;
            SrvCmd::getInstance()->set_as_user_cmd()->dyaw = 0;
            break;
        default:
            SrvCmd::getInstance()->set_as_user_cmd()->vx = legged_cmd_limit_.vx * msg->vx;
            SrvCmd::getInstance()->set_as_user_cmd()->vy = legged_cmd_limit_.vy * msg->vy;
            SrvCmd::getInstance()->set_as_user_cmd()->dyaw = legged_cmd_limit_.wz * msg->w;
    }
    // orientation command
    SrvCmd::getInstance()->set_as_user_cmd()->roll = msg->roll;
    SrvCmd::getInstance()->set_as_user_cmd()->pitch = msg->pitch;
    SrvCmd::getInstance()->set_as_user_cmd()->yaw = msg->yaw;
    // body height command
    SrvCmd::getInstance()->set_as_user_cmd()->height += msg->height * SrvCmd::getInstance()->as_user_cmd()->delta_height;
    if (SrvCmd::getInstance()->as_user_cmd()->height > SrvCmd::getInstance()->as_user_cmd()->body_height_max)
        SrvCmd::getInstance()->set_as_user_cmd()->height = SrvCmd::getInstance()->as_user_cmd()->body_height_max;
    if (SrvCmd::getInstance()->as_user_cmd()->height < SrvCmd::getInstance()->as_user_cmd()->body_height_min)
        SrvCmd::getInstance()->set_as_user_cmd()->height = SrvCmd::getInstance()->as_user_cmd()->body_height_min;
}

void AS_SrvHandler::joyStickCmdCallBack(const mros::sensor_msgs::Joy::ConstPtr& msg) {
    SrvCmd::getInstance()->setTimeout(0);

    const auto axisOrZero = [&](size_t index) -> double {
        if (index >= msg->axes.size()) {
            return 0.0;
        }
        return msg->axes[index];
    };

    const double raw_wz = axisOrZero(0);
    const double raw_vx = axisOrZero(1);
    const double raw_vy = axisOrZero(3);
    VCmd_t v_cmd = {raw_vx, raw_vy, raw_wz};
    if (joystick_type_ != 0) {
        UpdateGaitFromVCmd(v_cmd);
    }

    switch (SrvCmd::getInstance()->as_user_cmd()->action) {
        case limx::srv_cmd::motion_rl::MODE_WHEELED:
            SrvCmd::getInstance()->set_as_user_cmd()->vx = wheeled_cmd_limit_.vx * raw_vx;
            SrvCmd::getInstance()->set_as_user_cmd()->vy = 0.0;
            SrvCmd::getInstance()->set_as_user_cmd()->dyaw = 0.0;
            break;
        default:
            SrvCmd::getInstance()->set_as_user_cmd()->vx = legged_cmd_limit_.vx * raw_vx;
            SrvCmd::getInstance()->set_as_user_cmd()->vy = legged_cmd_limit_.vy * raw_vy;
            SrvCmd::getInstance()->set_as_user_cmd()->dyaw = legged_cmd_limit_.wz * raw_wz;
            break;
    }

    std::map<int, int> buttonToStatus = {
        {0, 1},   // button--A
        {1, 4},   // button--B
        {2, 2},   // button--X
        {3, 3},   // button--Y
        {12, 5},  // button--Left_Up
        {13, 6},  // button--Left_Down
        {14, 7},  // button--Left_Left
        {15, 8}   // button--Left_Right
    };

    int status = 0;
    for (const auto& pair : buttonToStatus) {
        if (pair.first < static_cast<int>(msg->buttons.size()) && msg->buttons[pair.first] == 1) {
            status = pair.second;
            break;
        }
    }

    SrvCmd::getInstance()->set_as_user_cmd()->sigle_button_type = status;
}
void AS_SrvHandler::UpdateGaitFromVCmd(VCmd_t& v) {
    switch (SrvCmd::getInstance()->as_user_cmd()->action) {
        case mros::motion::ControlMotionWL::Request::MODE_VISION:
        case mros::motion::ControlMotionWL::Request::MODE_LEGGED:
        case mros::motion::ControlMotionWL::Request::MODE_FIX_WHEEL:
            if ((v.vx != 0.0) || (v.vy != 0.0) || (v.wz != 0.0)) {
                time_ = 0;
                if (SrvCmd::getInstance()->as_user_cmd()->gait_type != legged_gait_type_) {
                    SrvCmd::getInstance()->set_as_user_cmd()->gait_type = legged_gait_type_;
                }
            } else {
                time_ += dt_;
                if ((time_ > gait_hold_time_) && (SrvCmd::getInstance()->as_user_cmd()->gait_type != 1)) {
                    SrvCmd::getInstance()->set_as_user_cmd()->gait_type = 1;
                }
            }
            break;
        case mros::motion::ControlMotionWL::Request::MODE_WHEELED:
        case mros::motion::ControlMotionWL::Request::MODE_DRIVING:
            if (SrvCmd::getInstance()->as_user_cmd()->gait_type != 1) {
                SrvCmd::getInstance()->set_as_user_cmd()->gait_type = 1;
            }
            break;
    }
}

bool AS_SrvHandler::UpdateController(int action_cmd) {
    std::string ctrl_is_running, ctrl_to_be_started;
    ctrl_is_running = FindRunningController();

    SrvCmd::getInstance()->set_as_user_cmd()->action = action_cmd;

    /*** Decide which Controller need to be Start ***/
    switch (action_cmd) {
        case limx::srv_cmd::motion_rl::IDLE:
        case limx::srv_cmd::motion_rl::EMGY_STOP:
        case limx::srv_cmd::motion_rl::CHECK_SELF:
        case limx::srv_cmd::motion_rl::CALIBRATE_JOINT:
        case limx::srv_cmd::motion_rl::RETURN_HOME:
            ctrl_to_be_started = "joint_controller";
            break;
        case limx::srv_cmd::motion_rl::SIT_DOWN:
        case limx::srv_cmd::motion_rl::STAND_UP:
            ctrl_to_be_started = "ik_controller";
            break;
        case limx::srv_cmd::motion_rl::MODE_LEGGED:
            ctrl_to_be_started = "wheel_legged_controller";
            break;
        case limx::srv_cmd::motion_rl::MODE_SLOPE:
            ctrl_to_be_started = "slope_controller";
            break;
        case limx::srv_cmd::motion_rl::MODE_WHEELED:
            ctrl_to_be_started = "Wheel_controller";
            break;
        case limx::srv_cmd::motion_rl::MODE_THRESHOLD:
            ctrl_to_be_started = "Threshold_controller";
            break;
        default:
            ctrl_to_be_started = "wheel_legged_controller";
            break;
    }

    /*** Call SwitchController Service ***/
    RBTLOGI("[AS_SrvHandler] AS CMD: %d, RUNNING CTRL: %s, SWITCH CTRL: %s", action_cmd, ctrl_is_running.c_str(),
            ctrl_to_be_started.c_str());
    return SwitchController(ctrl_is_running, ctrl_to_be_started);
}

bool AS_SrvHandler::SwitchController(std::string stop_ctrl, std::string start_ctrl) {
    if (stop_ctrl == start_ctrl) {
        RBTLOGI("[AS_SrvHandler] !!! NO NEED TO SWITCH CONTROLLER !!!");
        return true;
    }
    /** set service request **/
    // make sure the req controller no more than one
    if (switch_req_.stop_controllers.size() >= 1) {
        switch_req_.stop_controllers.clear();
    }
    if (switch_req_.start_controllers.size() >= 1) {
        switch_req_.start_controllers.clear();
    }
    // setup switching action
    switch_req_.stop_controllers.push_back(stop_ctrl);
    switch_req_.start_controllers.push_back(start_ctrl);
    switch_req_.start_asap = false;
    switch_req_.strictness = mros::controller_manager_msgs::SwitchControllerRequest::BEST_EFFORT;
    // 增加超时时间到5.0秒，给ONNX模型加载更多时间
    switch_req_.timeout = mros::Duration(5.0).toSec();

    /** call controller_manager service **/
    if (switch_client_.call(switch_req_, switch_res_)) {
        if (switch_res_.ok) {
            if (list_client_.call(list_req_, list_res_)) {
                bool target_running = false;
                for (auto const& ctrl : list_res_.controller) {
                    if (ctrl.name == start_ctrl && ctrl.state == "running") {
                        target_running = true;
                        break;
                    }
                }
                if (!target_running) {
                    RBTLOGW("[AS_SrvHandler] Switch service returned ok, but controller %s is not running.",
                            start_ctrl.c_str());
                    return false;
                }
            } else {
                RBTLOGW("[AS_SrvHandler] Switch service returned ok, but failed to verify controller state.");
                return false;
            }
            RBTLOGI("[AS_SrvHandler] Switch to controller %s successfully.", switch_req_.start_controllers[0].c_str());
            return true;
        } else {
            RBTLOGW("[AS_SrvHandler] Switch to controller %s failed !!!!", switch_req_.start_controllers[0].c_str());
            return false;
        }
    } else {
        RBTLOGW("[AS_SrvHandler] Failed to call switch_controller service.");
        return false;
    }
}

std::string AS_SrvHandler::FindRunningController() {
    rbtcommon::set_log_size(512);
    std::string running_controller = "NONE";

    if (list_client_.call(list_req_, list_res_)) {
        // list all controllers & states
        std::stringstream ss;
        ss << "[AS_SrvHandler] List of controllers: \n";
        for (auto const& ctrl : list_res_.controller) {
            ss << " - " << ctrl.name << " [" << ctrl.state << "]\n";
        }
        RBTLOGI("%s", ss.str().c_str());
        // list running controllers
        for (auto const& ctrl : list_res_.controller) {
            if (ctrl.state == "running") {
                running_controller = ctrl.name;
            }
        }
        RBTLOGI("[AS_SrvHandler] Running controller is: %s", running_controller.c_str());
    } else {
        RBTLOGW("[AS_SrvHandler] Failed to call list_controllers service.");
    }
    return running_controller;
}

void AS_SrvHandler::PublishState(const CtrlState& controller_state) {
    if (CheckStateChange(controller_state)) {
        mros::task_state_msgs::TaskState msg;
        msg.state = controller_state.state;
        msg.data = controller_state.description;
        msg.header.stamp = mros::Time::now();

        publisher_.publish(msg);
        RBTLOGI("[AS_SrvHandler] Controller state changed from %s to %s.", state_last_.c_str(), controller_state.description.c_str());
    }
    state_last_ = controller_state.description;
}

bool AS_SrvHandler::CheckStateChange(const CtrlState& controller_state) const {
    bool state_changed = false;
    if (controller_state.description != state_last_)
        state_changed = true;
    return state_changed;
}

}  // namespace motion_service
