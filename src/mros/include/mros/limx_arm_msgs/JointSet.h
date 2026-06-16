#ifndef _MROS_MSG_limx_arm_msgs_JointSet_h
#define _MROS_MSG_limx_arm_msgs_JointSet_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace limx_arm_msgs
{

  class JointSet : public mros::Msg
  {
    public:
      typedef int64_t _stamp_type;
      _stamp_type stamp;
      typedef std::string _deviceid_type;
      _deviceid_type deviceid;
      typedef int32_t _action_type;
      _action_type action;
      typedef int32_t _mode_type;
      _mode_type mode;
      typedef float _data_type;
      std::vector<_data_type> data;

      #if defined(_WIN32) && defined(ACTION_IDLE)
        #undef ACTION_IDLE
      #endif
      #if defined(_WIN32) && defined(ACTION_START)
        #undef ACTION_START
      #endif
      #if defined(_WIN32) && defined(ACTION_PAUSE)
        #undef ACTION_PAUSE
      #endif
      #if defined(_WIN32) && defined(ACTION_RESUME)
        #undef ACTION_RESUME
      #endif
      #if defined(_WIN32) && defined(ACTION_STOP)
        #undef ACTION_STOP
      #endif
      #if defined(_WIN32) && defined(ACTION_ENABLE_MOTOR)
        #undef ACTION_ENABLE_MOTOR
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_ZERO)
        #undef ACTION_SET_ZERO
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_LIMIT_MIN)
        #undef ACTION_SET_LIMIT_MIN
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_LIMIT_MAX)
        #undef ACTION_SET_LIMIT_MAX
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_POSITION)
        #undef ACTION_SET_POSITION
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_MODE)
        #undef ACTION_SET_MODE
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_TOOL_SIZE)
        #undef ACTION_SET_TOOL_SIZE
      #endif
      #if defined(_WIN32) && defined(ACTION_START_DRAG)
        #undef ACTION_START_DRAG
      #endif
      #if defined(_WIN32) && defined(ACTION_STOP_DRAG)
        #undef ACTION_STOP_DRAG
      #endif
      #if defined(_WIN32) && defined(ACTION_PLAYER_START)
        #undef ACTION_PLAYER_START
      #endif
      #if defined(_WIN32) && defined(ACTION_PLAYER_STOP)
        #undef ACTION_PLAYER_STOP
      #endif
      #if defined(_WIN32) && defined(ACTION_SET_CARTESIAN_POSITION)
        #undef ACTION_SET_CARTESIAN_POSITION
      #endif
      #if defined(_WIN32) && defined(MODE_ANGLE)
        #undef MODE_ANGLE
      #endif
      #if defined(_WIN32) && defined(MODE_VELOCITY)
        #undef MODE_VELOCITY
      #endif
      #if defined(_WIN32) && defined(MODE_CURRENT)
        #undef MODE_CURRENT
      #endif

      enum { ACTION_IDLE =  0 };
      enum { ACTION_START =  1 };
      enum { ACTION_PAUSE =  2 };
      enum { ACTION_RESUME =  3 };
      enum { ACTION_STOP =  4 };
      enum { ACTION_ENABLE_MOTOR =  5 };
      enum { ACTION_SET_ZERO =  6 };
      enum { ACTION_SET_LIMIT_MIN =  7 };
      enum { ACTION_SET_LIMIT_MAX =  8 };
      enum { ACTION_SET_POSITION =  9 };
      enum { ACTION_SET_MODE =  10 };
      enum { ACTION_SET_TOOL_SIZE =  11 };
      enum { ACTION_START_DRAG =  12 };
      enum { ACTION_STOP_DRAG =  13 };
      enum { ACTION_PLAYER_START =  14 };
      enum { ACTION_PLAYER_STOP =  15 };
      enum { ACTION_SET_CARTESIAN_POSITION =  16 };
      enum { MODE_ANGLE =  1 };
      enum { MODE_VELOCITY =  3 };
      enum { MODE_CURRENT =  4 };

    JointSet():
      stamp(0),
      deviceid(""),
      action(0),
      mode(0),
      data(6, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &stamp, 8);
      __offset__ += 8;
      uint32_t __length_deviceid__ = this->deviceid.size();
      memcpy(__outbuffer__ + __offset__, &__length_deviceid__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->deviceid.c_str(), __length_deviceid__);
      __offset__ += __length_deviceid__;
      memcpy(__outbuffer__ + __offset__, &action, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &mode, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&stamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __length_deviceid__ = 0;
      memcpy(&__length_deviceid__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->deviceid.assign((const char*)&__inbuffer__[__offset__], __length_deviceid__);
      __offset__ += __length_deviceid__;
      memcpy(&action, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&mode, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      uint32_t __length_deviceid__ = this->deviceid.size();
      __length_ += 4;
      __length_ += __length_deviceid__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 6 * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((JointSet*)__msg__)->stamp = mros::json::Number(__root__["stamp"]).Value();
        ((JointSet*)__msg__)->deviceid = mros::json::String(__root__["deviceid"]).Value();
        ((JointSet*)__msg__)->action = mros::json::Number(__root__["action"]).Value();
        ((JointSet*)__msg__)->mode = mros::json::Number(__root__["mode"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((JointSet*)__msg__)->data.resize(6); 
        for( uint32_t i = 0; i < __array_data__.Size() && i < 6; i++) {
          ((JointSet*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_stamp; ss_stamp << "\"stamp\":" << stamp <<",";
      __echo__ += ss_stamp.str();
      __echo__ += "\"deviceid\":";
      __echo__ += matchString2(deviceid);
      __echo__ += ",";
      std::stringstream ss_action; ss_action << "\"action\":" << action <<",";
      __echo__ += ss_action.str();
      std::stringstream ss_mode; ss_mode << "\"mode\":" << mode <<",";
      __echo__ += ss_mode.str();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_datai; ss_datai << data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "limx_arm_msgs/JointSet"; }
    static std::string getTypeStatic(){ return "limx_arm_msgs/JointSet"; }
    virtual const std::string getMD5() const { return "342a69737258a9dd1a3f1a350ffdea87"; }
    static std::string getMD5Static(){ return "342a69737258a9dd1a3f1a350ffdea87"; }
    virtual const std::string getDefinition() const { return "int64 stamp\nstring deviceid\nint32 ACTION_IDLE           = 0\nint32 ACTION_START          = 1\nint32 ACTION_PAUSE          = 2\nint32 ACTION_RESUME         = 3\nint32 ACTION_STOP           = 4\nint32 ACTION_ENABLE_MOTOR   = 5\nint32 ACTION_SET_ZERO       = 6\nint32 ACTION_SET_LIMIT_MIN  = 7\nint32 ACTION_SET_LIMIT_MAX  = 8\nint32 ACTION_SET_POSITION   = 9\nint32 ACTION_SET_MODE       = 10\nint32 ACTION_SET_TOOL_SIZE  = 11\nint32 ACTION_START_DRAG     = 12\nint32 ACTION_STOP_DRAG      = 13\nint32 ACTION_PLAYER_START   = 14\nint32 ACTION_PLAYER_STOP    = 15\nint32 ACTION_SET_CARTESIAN_POSITION = 16\nint32 action\nint32 MODE_ANGLE    = 1\nint32 MODE_VELOCITY = 3\nint32 MODE_CURRENT  = 4\nint32 mode\nfloat32[6] data\n"; }
    static std::string getDefinitionStatic(){ return "int64 stamp\nstring deviceid\nint32 ACTION_IDLE           = 0\nint32 ACTION_START          = 1\nint32 ACTION_PAUSE          = 2\nint32 ACTION_RESUME         = 3\nint32 ACTION_STOP           = 4\nint32 ACTION_ENABLE_MOTOR   = 5\nint32 ACTION_SET_ZERO       = 6\nint32 ACTION_SET_LIMIT_MIN  = 7\nint32 ACTION_SET_LIMIT_MAX  = 8\nint32 ACTION_SET_POSITION   = 9\nint32 ACTION_SET_MODE       = 10\nint32 ACTION_SET_TOOL_SIZE  = 11\nint32 ACTION_START_DRAG     = 12\nint32 ACTION_STOP_DRAG      = 13\nint32 ACTION_PLAYER_START   = 14\nint32 ACTION_PLAYER_STOP    = 15\nint32 ACTION_SET_CARTESIAN_POSITION = 16\nint32 action\nint32 MODE_ANGLE    = 1\nint32 MODE_VELOCITY = 3\nint32 MODE_CURRENT  = 4\nint32 mode\nfloat32[6] data\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::limx_arm_msgs::JointSet> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::JointSet const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::JointSet> JointSetPtr;
typedef std::shared_ptr<mros::limx_arm_msgs::JointSet const> JointSetConstPtr;

}
}
#endif
