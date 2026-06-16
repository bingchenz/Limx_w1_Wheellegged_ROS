#ifndef _MROS_MSG_moveit_msgs_MoveItErrorCodes_h
#define _MROS_MSG_moveit_msgs_MoveItErrorCodes_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

  class MoveItErrorCodes : public mros::Msg
  {
    public:
      typedef int32_t _val_type;
      _val_type val;

      #if defined(_WIN32) && defined(SUCCESS)
        #undef SUCCESS
      #endif
      #if defined(_WIN32) && defined(FAILURE)
        #undef FAILURE
      #endif
      #if defined(_WIN32) && defined(PLANNING_FAILED)
        #undef PLANNING_FAILED
      #endif
      #if defined(_WIN32) && defined(INVALID_MOTION_PLAN)
        #undef INVALID_MOTION_PLAN
      #endif
      #if defined(_WIN32) && defined(MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE)
        #undef MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE
      #endif
      #if defined(_WIN32) && defined(CONTROL_FAILED)
        #undef CONTROL_FAILED
      #endif
      #if defined(_WIN32) && defined(UNABLE_TO_AQUIRE_SENSOR_DATA)
        #undef UNABLE_TO_AQUIRE_SENSOR_DATA
      #endif
      #if defined(_WIN32) && defined(TIMED_OUT)
        #undef TIMED_OUT
      #endif
      #if defined(_WIN32) && defined(PREEMPTED)
        #undef PREEMPTED
      #endif
      #if defined(_WIN32) && defined(START_STATE_IN_COLLISION)
        #undef START_STATE_IN_COLLISION
      #endif
      #if defined(_WIN32) && defined(START_STATE_VIOLATES_PATH_CONSTRAINTS)
        #undef START_STATE_VIOLATES_PATH_CONSTRAINTS
      #endif
      #if defined(_WIN32) && defined(START_STATE_INVALID)
        #undef START_STATE_INVALID
      #endif
      #if defined(_WIN32) && defined(GOAL_IN_COLLISION)
        #undef GOAL_IN_COLLISION
      #endif
      #if defined(_WIN32) && defined(GOAL_VIOLATES_PATH_CONSTRAINTS)
        #undef GOAL_VIOLATES_PATH_CONSTRAINTS
      #endif
      #if defined(_WIN32) && defined(GOAL_CONSTRAINTS_VIOLATED)
        #undef GOAL_CONSTRAINTS_VIOLATED
      #endif
      #if defined(_WIN32) && defined(GOAL_STATE_INVALID)
        #undef GOAL_STATE_INVALID
      #endif
      #if defined(_WIN32) && defined(UNRECOGNIZED_GOAL_TYPE)
        #undef UNRECOGNIZED_GOAL_TYPE
      #endif
      #if defined(_WIN32) && defined(INVALID_GROUP_NAME)
        #undef INVALID_GROUP_NAME
      #endif
      #if defined(_WIN32) && defined(INVALID_GOAL_CONSTRAINTS)
        #undef INVALID_GOAL_CONSTRAINTS
      #endif
      #if defined(_WIN32) && defined(INVALID_ROBOT_STATE)
        #undef INVALID_ROBOT_STATE
      #endif
      #if defined(_WIN32) && defined(INVALID_LINK_NAME)
        #undef INVALID_LINK_NAME
      #endif
      #if defined(_WIN32) && defined(INVALID_OBJECT_NAME)
        #undef INVALID_OBJECT_NAME
      #endif
      #if defined(_WIN32) && defined(FRAME_TRANSFORM_FAILURE)
        #undef FRAME_TRANSFORM_FAILURE
      #endif
      #if defined(_WIN32) && defined(COLLISION_CHECKING_UNAVAILABLE)
        #undef COLLISION_CHECKING_UNAVAILABLE
      #endif
      #if defined(_WIN32) && defined(ROBOT_STATE_STALE)
        #undef ROBOT_STATE_STALE
      #endif
      #if defined(_WIN32) && defined(SENSOR_INFO_STALE)
        #undef SENSOR_INFO_STALE
      #endif
      #if defined(_WIN32) && defined(COMMUNICATION_FAILURE)
        #undef COMMUNICATION_FAILURE
      #endif
      #if defined(_WIN32) && defined(CRASH)
        #undef CRASH
      #endif
      #if defined(_WIN32) && defined(ABORT)
        #undef ABORT
      #endif
      #if defined(_WIN32) && defined(NO_IK_SOLUTION)
        #undef NO_IK_SOLUTION
      #endif

      enum { SUCCESS = 1 };
      enum { FAILURE = 99999 };
      enum { PLANNING_FAILED = -1 };
      enum { INVALID_MOTION_PLAN = -2 };
      enum { MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE = -3 };
      enum { CONTROL_FAILED = -4 };
      enum { UNABLE_TO_AQUIRE_SENSOR_DATA = -5 };
      enum { TIMED_OUT = -6 };
      enum { PREEMPTED = -7 };
      enum { START_STATE_IN_COLLISION = -10 };
      enum { START_STATE_VIOLATES_PATH_CONSTRAINTS = -11 };
      enum { START_STATE_INVALID = -26 };
      enum { GOAL_IN_COLLISION = -12 };
      enum { GOAL_VIOLATES_PATH_CONSTRAINTS = -13 };
      enum { GOAL_CONSTRAINTS_VIOLATED = -14 };
      enum { GOAL_STATE_INVALID = -27 };
      enum { UNRECOGNIZED_GOAL_TYPE = -28 };
      enum { INVALID_GROUP_NAME = -15 };
      enum { INVALID_GOAL_CONSTRAINTS = -16 };
      enum { INVALID_ROBOT_STATE = -17 };
      enum { INVALID_LINK_NAME = -18 };
      enum { INVALID_OBJECT_NAME = -19 };
      enum { FRAME_TRANSFORM_FAILURE = -21 };
      enum { COLLISION_CHECKING_UNAVAILABLE = -22 };
      enum { ROBOT_STATE_STALE = -23 };
      enum { SENSOR_INFO_STALE = -24 };
      enum { COMMUNICATION_FAILURE = -25 };
      enum { CRASH = -29 };
      enum { ABORT = -30 };
      enum { NO_IK_SOLUTION = -31 };

    MoveItErrorCodes():
      val(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &val, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&val, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MoveItErrorCodes*)__msg__)->val = mros::json::Number(__root__["val"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_val; ss_val << "\"val\":" << val <<"";
      __echo__ += ss_val.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/MoveItErrorCodes"; }
    static std::string getTypeStatic(){ return "moveit_msgs/MoveItErrorCodes"; }
    virtual const std::string getMD5() const { return "d6cfe51b76ea17850d7116c666a7d0f1"; }
    static std::string getMD5Static(){ return "d6cfe51b76ea17850d7116c666a7d0f1"; }
    virtual const std::string getDefinition() const { return "int32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n"; }
    static std::string getDefinitionStatic(){ return "int32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::MoveItErrorCodes> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::MoveItErrorCodes const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::MoveItErrorCodes> MoveItErrorCodesPtr;
typedef std::shared_ptr<mros::moveit_msgs::MoveItErrorCodes const> MoveItErrorCodesConstPtr;

}
}
#endif
