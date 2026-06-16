
#ifndef BUILD_DUMMYAS_H
#define BUILD_DUMMYAS_H

#include "motion_service/SrvCmd.h"
#include "mros/controller_msgs/RCASCmdStampedWL.h"
#include "mros/controller_msgs/RCCmdStamped.h"
#include "mros/motion/ControlMotionWL.h"
#include "mros/mros.h"
#include "rbtcommon/log.h"

namespace motion_service {
class DummyAS {
   public:
    DummyAS()
        : joystick_subscriber_("/topic/controller/rc_cmd", &DummyAS::RC_callback, this),
          AS_client_("/srv/control/motion"),
          rc_cmd_publisher_("/topic/controller/motion/rc_cmd", mros::controller_msgs::RCASCmdStampedWL()) {
        mros::nh()->subscribe(joystick_subscriber_);
        mros::nh()->serviceClient(AS_client_);
        mros::nh()->advertise(rc_cmd_publisher_);
    }

   private:
    void RC_callback(const mros::controller_msgs::RCCmdStamped& msg) {
        if (StateChanged(msg))
            state_changed_ = true;
        delta_body_height_ = 0.0;
        if (state_changed_) {
            state_changed_ = false;
            // control motion
            mros::motion::ControlMotionWL::Request AS_request;
            if (msg.cruise)  // A
            {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::MODE_LEGGED;
                PublishSrv(AS_request);
            }
            if (msg.gait) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::MODE_VISION;
                PublishSrv(AS_request);
            }
            if (msg.damping) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::EMGY_STOP;
                PublishSrv(AS_request);
            }
            if (msg.stairup) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::RETURN_HOME;
                PublishSrv(AS_request);
            }
            if (msg.stairdown) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::IDLE;
                PublishSrv(AS_request);
            }
            if (msg.standup) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::STAND_UP;
                PublishSrv(AS_request);
            }
            if (msg.sitdown) {
                AS_request.cmd = mros::motion::ControlMotionWL::Request::SIT_DOWN;
                PublishSrv(AS_request);
            }
            if (msg.swing_test)  // start button
            {
                // delta_body_height_ = 1;
                AS_request.cmd = mros::motion::ControlMotionWL::Request::CALIBRATE_JOINT;
                PublishSrv(AS_request);
            }
        }

        // velocity cmd
        PublishCmd(msg.vx, msg.vy, msg.w, msg.vision_mode);
        //            std::cout << "[DummyAS] Receive vel cmd: \n" << "vx: " << msg.vx << " vy: " << msg.vy << " w: " << msg.w << std::endl;

        RecordLastState(msg);
    }

    void PublishCmd(double cmd_vx, double cmd_vy, double cmd_w, int cmd_gait) {
        mros::controller_msgs::RCASCmdStampedWL wl_rc_cmd;
        wl_rc_cmd.vx = cmd_vx;
        wl_rc_cmd.vy = cmd_vy;
        wl_rc_cmd.w = cmd_w;

        wl_rc_cmd.roll = 0;
        wl_rc_cmd.pitch = 0;
        wl_rc_cmd.yaw = 0;

        wl_rc_cmd.height = delta_body_height_;
        wl_rc_cmd.gait = cmd_gait;

        // if (wl_rc_cmd.vx > 0.5)
        //   wl_rc_cmd.vx = 0.5;
        // if (wl_rc_cmd.vx < -0.5)
        //   wl_rc_cmd.vx = -0.5;

        rc_cmd_publisher_.publish(wl_rc_cmd);
    }

    void PublishSrv(mros::motion::ControlMotionWL::Request& req) {
        RBTLOGI("[DummyAS] Request Cmd with: %d", req.cmd);

        mros::motion::ControlMotionWL::Response res;
        if (AS_client_.call(req, res)) {
            // succeed
            RBTLOGI("[DummyAS] Response With: %s", res.msg.c_str());
        } else {
            // failed
            RBTLOGE("[DummyAS] Response With: %s", res.msg.c_str());
        }
    }

    bool StateChanged(mros::controller_msgs::RCCmdStamped msg) {
        int count = 0;
        bool state_changed = false;
        if (msg.damping != rc_cmd_last_.damping)
            count++;
        if (msg.standup != rc_cmd_last_.standup)
            count++;
        if (msg.sitdown != rc_cmd_last_.sitdown)
            count++;
        if (msg.stairup != rc_cmd_last_.stairup)
            count++;
        if (msg.stairdown != rc_cmd_last_.stairdown)
            count++;
        if (msg.swing_test != rc_cmd_last_.swing_test)
            count++;
        if (msg.cruise != rc_cmd_last_.cruise)
            count++;
        if (msg.gait != rc_cmd_last_.gait)
            count++;

        if (count > 0) {
            state_changed = true;
            RBTLOGI("[DummyAS] State Changed !!!");
        }

        return state_changed;
    }

    void RecordLastState(mros::controller_msgs::RCCmdStamped msg) {
        rc_cmd_last_.damping = msg.damping;

        rc_cmd_last_.standup = msg.standup;
        rc_cmd_last_.sitdown = msg.sitdown;

        rc_cmd_last_.stairup = msg.stairup;
        rc_cmd_last_.stairdown = msg.stairdown;

        //            rc_cmd_last_.navi_mode = msg.navi_mode;

        rc_cmd_last_.swing_test = msg.swing_test;
        rc_cmd_last_.cruise = msg.cruise;
    }

    mros::Subscriber<mros::controller_msgs::RCCmdStamped, DummyAS> joystick_subscriber_;
    mros::ServiceClient<mros::motion::ControlMotionWL> AS_client_;
    mros::Publisher rc_cmd_publisher_;

    mros::controller_msgs::RCCmdStamped rc_cmd_, rc_cmd_last_;
    double delta_body_height_{0.0};

    bool state_changed_ = false;
};
}  // namespace motion_service

#endif  // BUILD_DUMMYAS_H
