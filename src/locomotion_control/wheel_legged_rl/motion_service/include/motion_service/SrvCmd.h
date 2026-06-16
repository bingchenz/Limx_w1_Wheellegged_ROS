

#ifndef BUILD_SRVCMD_H
#define BUILD_SRVCMD_H

#include <mutex>
#include "mros/task_state_msgs/TaskState.h"
#include "robot_common/types.h"

enum CtrlMode { LEGGED, WHEELED, FIX_WHEEL, DRIVING };

struct AlgorithmServiceUserCmd {
    double vx{0.0}, vy{0.0}, dyaw{0.0};
    double roll{0.0}, pitch{0.0}, yaw{0.0};
    double height{0.55}, delta_height{0.01};
    double body_height_max{0.61}, body_height_min{0.35};
    vector3_t vel_desired, pos_desired, ori_desired, omega_desired;
    int gait_type{0};  // 1 for stance, 2 for trot, 3 for standing trot
    int sigle_button_type{0};
    feet_array_t<vector3_t> foot_offset;
    CtrlMode ctrl_mode = CtrlMode::LEGGED;
    int action{0};
};

enum TaskState {
    TASK_STATE_RUNNING,   // task is running
    TASK_STATE_PAUSED,    // task has been paused
    TASK_STATE_CANCELED,  // task has been canceled
    TASK_STATE_FINISHED   // task is finished
};

struct CtrlState {
    int state{mros::task_state_msgs::TaskState::TASK_STATE_FINISHED};
    std::string description{"ctrl algorithm start completed."};
};

class SrvCmd {
   public:
    SrvCmd(const SrvCmd&) = delete;

    SrvCmd& operator=(const SrvCmd&) = delete;

    static SrvCmd* getInstance() {
        std::lock_guard<std::mutex> lock(mutex);  // 使用std::lock_guard自动加锁和解锁
        if (instance == nullptr) {
            instance = new SrvCmd();
        }
        return instance;
    }

    int srvReq() const { return srv_req; };

    bool srvUpdate() const { return srv_update_; };

    double timeout() const { return timeout_; };

    void setTimeout(double t) { timeout_ = t; }

    void setSrvUpdate(bool update) { srv_update_ = update; }

    void set_srvReq(int cmd) { srv_req = cmd; }

    bool is_calibrated() const { return calibration_finished; }

    void set_is_calibrated(bool is_calibrated) { calibration_finished = is_calibrated; }

    const AlgorithmServiceUserCmd* as_user_cmd() { return &asUserCmd; }

    AlgorithmServiceUserCmd* set_as_user_cmd() { return &asUserCmd; };

    const CtrlState* ctrl_state() { return &controller_state; }

    CtrlState* set_ctrl_state() { return &controller_state; }

   private:
    static SrvCmd* instance;
    static std::mutex mutex;  // 声明互斥锁
    SrvCmd() {};              // 私有构造函数防止外界创建实例

    // service data
    int srv_req = 0;
    bool srv_update_ = false;
    double timeout_ = 0;
    AlgorithmServiceUserCmd asUserCmd;
    // controller state
    CtrlState controller_state;
    // calibration finished, reload joint_offset
    bool calibration_finished = false;
};

#endif  // BUILD_SRVCMD_H