#ifndef __LIMX_SERVICE_CMD_H__
#define __LIMX_SERVICE_CMD_H__

namespace limx::srv_cmd {
namespace as {  //as service cmd
namespace srv_type { //as service type
  const int MTN =  1;
  const int DCK =  2;
  const int RBT =  3;
  const int EXP =  4;
  const int PER =  5;
  const int MAX =  6;
}

namespace cmd_dck {  //dock cmd
  const int SWH =  1;
  const int FIN =  2;
  const int MAX =  3;
}

namespace cmd_rbt {  //robot cmd
  const int BOOT        =  1;
  const int SHUTDOWN    =  2;
  const int CTRL_SWH    =  3;
  const int CTRL_CFM    =  4;
  const int MTR_PW_OFF  =  5;
  const int ANY         =  6;
  const int TIMEOUT     =  7;
  const int LOSE_SIG    =  8;
  const int LOW_BATTERY =  9;
  const int CUR_STATE   =  10;
  const int CHECK_SELF  =  11;
  const int STAND_UP    =  12;
  const int MAX         =  13;
}

namespace cmd_exp {  //exception cmd
  const int MTR_ERR =  1;
  const int CMR_ERR =  2;
  const int CLR     =  3;
  const int MAX     =  4;
}

namespace cmd_ctl {  //control cmd
  const int RMT =  1; //remote
  const int USR =  2; //user
  const int ATO =  3; //auto
  const int MAX =  4;
}
} // end of namespace as

namespace motion_rl {
  const int PAUSE                    =  1;
  const int RESUME                   =  2;
  const int CANCEL                   =  3;
  const int FINISH                   =  4;
  const int IDLE                     =  5;
  const int CHECK_SELF               =  6;
  const int CALIBRATE_JOINT          =  7;
  const int RETURN_HOME              =  8;
  const int EMGY_STOP                =  9;
  const int SIT_DOWN                 =  10;
  const int STAND_UP                 =  11;
  const int POSTURE                  =  12; //for old code
  const int ALIGN_STAIRS             =  13;
  const int UP_STAIRS                =  14;
  const int DW_STAIRS                =  15;
  const int LOCK_POSE                =  16;
  const int MODE_VISION              =  17;
  const int MODE_LEGGED              =  18;
  const int MODE_WHEELED             =  19;
  const int MODE_FIX_WHEEL           =  20;
  const int MODE_DRIVING             =  21;
  const int MARK_TIME                =  22;
  const int STOP_MARK_TIME           =  23;
  const int MODE_POSTURE             =  24;
  const int MODE_SLOPE               =  25;
  const int MODE_UP_SLOPE_DOWN_STAIRS = 26;
  const int MODE_UP_STAIRS           =  27;
  const int MODE_THRESHOLD           =  28;
}

namespace motion_rl_humanoid {
  const int PAUSE                    =  1;
  const int RESUME                   =  2;
  const int CANCEL                   =  3;
  const int FINISH                   =  4;
  const int CALIBRATE_JOINT          =  5;
  const int NONE_TRQUE               =  6;
  const int DAMPING                  =  7;
  const int STAND_WALK               =  8;
  const int STAND                    =  9;
  const int STAIRS                   =  10;
  const int TELEOP                   =  11;
}

namespace motion {
  const int PAUSE             =  1;
  const int RESUME            =  2;
  const int CANCEL            =  3;
  const int FINISH            =  4;
  const int IDLE              =  5;
  const int CHECK_SELF        =  6;
  const int CALIBRATE_JOINT   =  7;
  const int RETURN_HOME       =  8;
  const int EMGY_STOP         =  9;
  const int SIT_DOWN          =  10;
  const int STAND_UP          =  11;
  const int POSTURE           =  12;
  const int ALIGN_STAIRS      =  13;
  const int UP_STAIRS         =  14;
  const int DW_STAIRS         =  15;
  const int LOCK_POSE         =  16;
  const int MODE_VISION       =  17;
  const int MODE_LEGGED       =  18;
  const int MODE_WHEELED      =  19;
  const int MODE_FIX_WHEEL    =  20;
  const int MODE_DRIVING      =  21;
  const int MARK_TIME         =  22;
  const int STOP_MARK_TIME    =  23;
  const int MODE_POSTURE      =  24;
  const int MAX               =  25;
  const int TEST_JOINT_TORQUE         =  100;
  const int TEST_GRAVITY_COMPENSATION =  101;
  const int TEST_STANCE_PD            =  102;
  const int TEST_SWING_WBC            =  103;
  const int TEST_SWING_NMPC           =  104;
  const int TEST_LOWER_BODY           =  105;
  const int TEST_SLOP                 =  106;
  const int TEST_FLAG_STONE           =  107;
  const int TEST_COBBLES_STONE        =  108;
  const int TEST_SPEED_BUMPS          =  109;
  const int TEST_WHEEL_DRIVING        =  110;
  const int TEST_STRETCH              =  111;
  const int TEST_CROSSCURB            =  112;
  const int TEST_DRIVING_DIRECTION_SWITCH =  113;
  const int TEST_DOWN_SLOP            =  114;
  const int TEST_ADJUSTMENT           =  115;
  const int TEST_FINE_ADJUSTMENT      =  116;
  const int TEST_ACTION1              =  200;
  const int TEST_ACTION2              =  201;
  const int TEST_ACTION3              =  202;
  const int TEST_ACTION4              =  203;  
  const int TEST_MAX                  =  204;
} //end of namespace motion

namespace vision {
  const int PAUSE           =  1;
  const int RESUME          =  2;
  const int CANCEL          =  3;
  const int FINISH          =  4;
  const int CHECK_SELF      =  5;
  const int ALIGN_UP_STAIRS =  6;
  const int ALIGN_DW_STAIRS =  7;
  const int OPEN_CAMERA     =  8;
  const int MAX             =  9;
} //end of namespace vision

namespace motion_humanoid {
  const int PAUSE                    =  1;
  const int RESUME                   =  2;
  const int CANCEL                   =  3;
  const int FINISH                   =  4;
  const int IDLE                     =  5;
  const int EMGY_STOP                =  6;
  const int CALIBRATE_JOINT          =  7;  
  const int RETURN_HOME              =  8;
  const int SELF_CHECK               =  9;
  const int MODE_MPC                 =  10;
  const int MODE_PD                  =  11;
  const int MODE_RL                  =  12;
  const int PREPARE_POS              =  13;
  const int GRAB_BOX                 =  14;
  const int PUT_DOWN_BOX             =  15;
  const int ENDING_POS               =  16;
  const int MODE_RECOVER             =  17;
  const int HAND_WAVING              =  18;
  const int HAND_V_SIGN              =  19;
  const int PICKUP_TABLE_BOX         =  20;
  const int PUTDOWN_LOWER            =  21;
  const int PICKUP_PUTDOWN           =  22;
  const int PUTDOWN_HIGHER           =  23;
  const int STAND_HIGHER             =  24;
  const int STAND_LOWER              =  25;
  const int MAX                      =  26;
  const int TEST_JOINT_TORQUE          =  100;
  const int TEST_JOINT_VELOCITY        =  101;
  const int TEST_JOINT_TRAJECTORY      =  102;
  const int TEST_SWING_PD              =  103;
  const int TEST_SWING_WBC             =  104;
  const int TEST_SWING_NMPC            =  105;  
  const int TEST_GRAVITY_COMPENSATION  =  106;
  const int TEST_ANKLE                 =  107;
  const int TEST_WRENCH                =  108;
  const int TEST_ACTION1               =  109;
  const int TEST_ACTION2               =  110;
  const int TEST_ACTION3               =  111;
  const int TEST_ACTION4               =  112;
}

namespace task_state {
  namespace comm {
    const int TASK_STATE_RUNNING =  0;
    const int TASK_STATE_PAUSED =  1;
    const int TASK_STATE_CANCELED =  2;
    const int TASK_STATE_FINISHED =  3;
  }

  namespace upgrade {
    const int CHECK_VERSION =  4;
    const int DOWNLOADING =  5;
    const int DOWNLOAD_FINISHED =  6;
    const int UPGRADING =  7;
    const int RESTART_SERVICE =  8;
    const int UPGRAD_FINISHED =  9;
    const int UPGRAD_FAILED =  10;
  }
}

namespace peri {
  namespace dev_type {
    const int LIGHT_EVT =  1;
    const int LIGHT_BAT =  2;
    const int SOUND     =  3;
    const int POWER_MGR =  5;
    const int JOYSTICK  =  6;
    const int UPGRADE   =  7;
    const int SYNC_DATA =  8;
    const int DEV_MAX   =  9;
  }

  namespace light_cmd {
    const int CTRL_OFF   =  0;
    const int CTRL_ON    =  1;
    const int CTRL_CYCLE =  2;
    const int CTRL_MAX   =  3;
  }

  namespace light_color {
    const int COLOR_RED   =  1;
    const int COLOR_BLUE  =  3;
    const int COLOR_WHITE =  4;
    const int COLOR_MAX   =  5;
  }

  namespace js_cmd {
    const int JS_SETTING   =  1;
    const int JS_CTRL_MODE =  2;
    const int JS_MAX       =  3;
  }

  namespace pms_cmd {
    const int PC_POWER_ON      = 0x001;
    const int PAYLOAD_POWER_ON = 0x010;
    const int MOTOR_POWER_ON   = 0x100;
  }

  namespace upgrade_cmd {
    const int UPGRADE = 1;
    const int RESTART = 2;
    const int VERSION = 3;
    const int STATUS  = 4;
  }

  namespace sync_cmd {
    const int SYNC_SN    = 1;
    const int SYNC_ERRNO = 2;
  }
}
}
#endif
