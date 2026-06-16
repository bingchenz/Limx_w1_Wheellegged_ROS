#ifndef _MROS_MSG_limx_arm_msgs_JointStatus_h
#define _MROS_MSG_limx_arm_msgs_JointStatus_h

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

  class JointStatus : public mros::Msg
  {
    public:
      typedef int64_t _stamp_type;
      _stamp_type stamp;
      typedef std::string _deviceid_type;
      _deviceid_type deviceid;
      typedef int64_t _run_time_type;
      _run_time_type run_time;
      typedef int32_t _enable_type;
      std::vector<_enable_type> enable;
      typedef std::string _error_type;
      std::vector<_error_type> error;
      typedef float _zero_type;
      std::vector<_zero_type> zero;
      typedef float _limit_min_type;
      std::vector<_limit_min_type> limit_min;
      typedef float _limit_max_type;
      std::vector<_limit_max_type> limit_max;
      typedef float _tool_size_type;
      std::vector<_tool_size_type> tool_size;
      typedef int32_t _mode_type;
      _mode_type mode;
      typedef int32_t _state_type;
      _state_type state;
      typedef int32_t _play_state_type;
      _play_state_type play_state;
      typedef std::string _log_path_type;
      _log_path_type log_path;

      #if defined(_WIN32) && defined(MODE_ANGLE)
        #undef MODE_ANGLE
      #endif
      #if defined(_WIN32) && defined(MODE_VELOCITY)
        #undef MODE_VELOCITY
      #endif
      #if defined(_WIN32) && defined(MODE_CURRENT)
        #undef MODE_CURRENT
      #endif
      #if defined(_WIN32) && defined(STATE_IDLE)
        #undef STATE_IDLE
      #endif
      #if defined(_WIN32) && defined(STATE_STARTED)
        #undef STATE_STARTED
      #endif
      #if defined(_WIN32) && defined(STATE_PAUSED)
        #undef STATE_PAUSED
      #endif
      #if defined(_WIN32) && defined(STATE_RESUMED)
        #undef STATE_RESUMED
      #endif
      #if defined(_WIN32) && defined(STATE_STOPED)
        #undef STATE_STOPED
      #endif
      #if defined(_WIN32) && defined(STATE_SHUTDOWN)
        #undef STATE_SHUTDOWN
      #endif
      #if defined(_WIN32) && defined(PLAY_STATE_IDLE)
        #undef PLAY_STATE_IDLE
      #endif
      #if defined(_WIN32) && defined(PLAY_STATE_STARTED)
        #undef PLAY_STATE_STARTED
      #endif
      #if defined(_WIN32) && defined(PLAY_STATE_FAILED)
        #undef PLAY_STATE_FAILED
      #endif
      #if defined(_WIN32) && defined(PLAY_STATE_FINISHED)
        #undef PLAY_STATE_FINISHED
      #endif

      enum { MODE_ANGLE =  1 };
      enum { MODE_VELOCITY =  3 };
      enum { MODE_CURRENT =  4 };
      enum { STATE_IDLE =  1 };
      enum { STATE_STARTED =  2 };
      enum { STATE_PAUSED =  3 };
      enum { STATE_RESUMED =  4 };
      enum { STATE_STOPED =  5 };
      enum { STATE_SHUTDOWN =  6 };
      enum { PLAY_STATE_IDLE =  0 };
      enum { PLAY_STATE_STARTED =  1 };
      enum { PLAY_STATE_FAILED =  2 };
      enum { PLAY_STATE_FINISHED =  3 };

    JointStatus():
      stamp(0),
      deviceid(""),
      run_time(0),
      enable(6, 0),
      error(6),
      zero(6, 0.0),
      limit_min(6, 0.0),
      limit_max(6, 0.0),
      tool_size(3, 0.0),
      mode(0),
      state(0),
      play_state(0),
      log_path("")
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
      memcpy(__outbuffer__ + __offset__, &run_time, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->enable.data(), 6 * 4);
      __offset__ += 6 * 4;
      for( uint32_t i = 0; i < 6; i++) {
        uint32_t __length_errori__ = this->error[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_errori__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->error[i].c_str(), __length_errori__);
        __offset__ += __length_errori__;
      }
      memcpy(__outbuffer__ + __offset__, this->zero.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->limit_min.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->limit_max.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->tool_size.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, &mode, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &state, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &play_state, 4);
      __offset__ += 4;
      uint32_t __length_log_path__ = this->log_path.size();
      memcpy(__outbuffer__ + __offset__, &__length_log_path__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->log_path.c_str(), __length_log_path__);
      __offset__ += __length_log_path__;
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
      memcpy(&run_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->enable.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      for( uint32_t i = 0; i < 6; i++){
        uint32_t __length_errori__ = 0;
        memcpy(&__length_errori__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->error[i].assign((const char*)&__inbuffer__[__offset__], __length_errori__);
        __offset__ += __length_errori__;
      }
      memcpy(this->zero.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->limit_min.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->limit_max.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->tool_size.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(&mode, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&state, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&play_state, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_log_path__ = 0;
      memcpy(&__length_log_path__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->log_path.assign((const char*)&__inbuffer__[__offset__], __length_log_path__);
      __offset__ += __length_log_path__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      uint32_t __length_deviceid__ = this->deviceid.size();
      __length_ += 4;
      __length_ += __length_deviceid__;
      __length_ += 8;
      __length_ += 6 * 4;
      for( uint32_t i = 0; i < 6; i++) {
        uint32_t __length_errori__ = this->error[i].size();
        __length_ += 4;
        __length_ += __length_errori__;
      }
      __length_ += 6 * 4;
      __length_ += 6 * 4;
      __length_ += 6 * 4;
      __length_ += 3 * 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_log_path__ = this->log_path.size();
      __length_ += 4;
      __length_ += __length_log_path__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((JointStatus*)__msg__)->stamp = mros::json::Number(__root__["stamp"]).Value();
        ((JointStatus*)__msg__)->deviceid = mros::json::String(__root__["deviceid"]).Value();
        ((JointStatus*)__msg__)->run_time = mros::json::Number(__root__["run_time"]).Value();
        mros::json::Array __array_enable__ = mros::json::Array(__root__["enable"]);
        ((JointStatus*)__msg__)->enable.resize(6); 
        for( uint32_t i = 0; i < __array_enable__.Size() && i < 6; i++) {
          ((JointStatus*)__msg__)->enable[i] = mros::json::Number(__root__["enable"][i]).Value();
        }
        mros::json::Array __array_error__ = mros::json::Array(__root__["error"]);
        ((JointStatus*)__msg__)->error.resize(6); 
        for( uint32_t i = 0; i < __array_error__.Size() && i < 6; i++) {
          ((JointStatus*)__msg__)->error[i] = mros::json::String(__root__["error"][i]).Value();
        }
        mros::json::Array __array_zero__ = mros::json::Array(__root__["zero"]);
        ((JointStatus*)__msg__)->zero.resize(6); 
        for( uint32_t i = 0; i < __array_zero__.Size() && i < 6; i++) {
          ((JointStatus*)__msg__)->zero[i] = mros::json::Number(__root__["zero"][i]).Value();
        }
        mros::json::Array __array_limit_min__ = mros::json::Array(__root__["limit_min"]);
        ((JointStatus*)__msg__)->limit_min.resize(6); 
        for( uint32_t i = 0; i < __array_limit_min__.Size() && i < 6; i++) {
          ((JointStatus*)__msg__)->limit_min[i] = mros::json::Number(__root__["limit_min"][i]).Value();
        }
        mros::json::Array __array_limit_max__ = mros::json::Array(__root__["limit_max"]);
        ((JointStatus*)__msg__)->limit_max.resize(6); 
        for( uint32_t i = 0; i < __array_limit_max__.Size() && i < 6; i++) {
          ((JointStatus*)__msg__)->limit_max[i] = mros::json::Number(__root__["limit_max"][i]).Value();
        }
        mros::json::Array __array_tool_size__ = mros::json::Array(__root__["tool_size"]);
        ((JointStatus*)__msg__)->tool_size.resize(3); 
        for( uint32_t i = 0; i < __array_tool_size__.Size() && i < 3; i++) {
          ((JointStatus*)__msg__)->tool_size[i] = mros::json::Number(__root__["tool_size"][i]).Value();
        }
        ((JointStatus*)__msg__)->mode = mros::json::Number(__root__["mode"]).Value();
        ((JointStatus*)__msg__)->state = mros::json::Number(__root__["state"]).Value();
        ((JointStatus*)__msg__)->play_state = mros::json::Number(__root__["play_state"]).Value();
        ((JointStatus*)__msg__)->log_path = mros::json::String(__root__["log_path"]).Value();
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
      std::stringstream ss_run_time; ss_run_time << "\"run_time\":" << run_time <<",";
      __echo__ += ss_run_time.str();
      __echo__ += "\"enable\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_enablei; ss_enablei << enable[i] <<"";
          __echo__ += ss_enablei.str();
        } else {
          std::stringstream ss_enablei; ss_enablei << enable[i] <<",";
          __echo__ += ss_enablei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"error\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          __echo__ += matchString2(error[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(error[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"zero\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_zeroi; ss_zeroi << zero[i] <<"";
          __echo__ += ss_zeroi.str();
        } else {
          std::stringstream ss_zeroi; ss_zeroi << zero[i] <<",";
          __echo__ += ss_zeroi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"limit_min\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_limit_mini; ss_limit_mini << limit_min[i] <<"";
          __echo__ += ss_limit_mini.str();
        } else {
          std::stringstream ss_limit_mini; ss_limit_mini << limit_min[i] <<",";
          __echo__ += ss_limit_mini.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"limit_max\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_limit_maxi; ss_limit_maxi << limit_max[i] <<"";
          __echo__ += ss_limit_maxi.str();
        } else {
          std::stringstream ss_limit_maxi; ss_limit_maxi << limit_max[i] <<",";
          __echo__ += ss_limit_maxi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tool_size\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_tool_sizei; ss_tool_sizei << tool_size[i] <<"";
          __echo__ += ss_tool_sizei.str();
        } else {
          std::stringstream ss_tool_sizei; ss_tool_sizei << tool_size[i] <<",";
          __echo__ += ss_tool_sizei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_mode; ss_mode << "\"mode\":" << mode <<",";
      __echo__ += ss_mode.str();
      std::stringstream ss_state; ss_state << "\"state\":" << state <<",";
      __echo__ += ss_state.str();
      std::stringstream ss_play_state; ss_play_state << "\"play_state\":" << play_state <<",";
      __echo__ += ss_play_state.str();
      __echo__ += "\"log_path\":";
      __echo__ += matchString2(log_path);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "limx_arm_msgs/JointStatus"; }
    static std::string getTypeStatic(){ return "limx_arm_msgs/JointStatus"; }
    virtual const std::string getMD5() const { return "45ad0038f02003358fe0dfc06f395181"; }
    static std::string getMD5Static(){ return "45ad0038f02003358fe0dfc06f395181"; }
    virtual const std::string getDefinition() const { return "int64 stamp\nstring deviceid\nint64 run_time\nint32[6] enable\nstring[6] error\nfloat32[6] zero\nfloat32[6] limit_min\nfloat32[6] limit_max\nfloat32[3] tool_size\nint32 MODE_ANGLE    = 1\nint32 MODE_VELOCITY = 3\nint32 MODE_CURRENT  = 4\nint32 mode\nint32 STATE_IDLE      = 1\nint32 STATE_STARTED   = 2\nint32 STATE_PAUSED    = 3\nint32 STATE_RESUMED   = 4\nint32 STATE_STOPED    = 5\nint32 STATE_SHUTDOWN  = 6\nint32 state\nint32 PLAY_STATE_IDLE      = 0\nint32 PLAY_STATE_STARTED   = 1\nint32 PLAY_STATE_FAILED    = 2\nint32 PLAY_STATE_FINISHED  = 3\nint32 play_state\nstring log_path\n"; }
    static std::string getDefinitionStatic(){ return "int64 stamp\nstring deviceid\nint64 run_time\nint32[6] enable\nstring[6] error\nfloat32[6] zero\nfloat32[6] limit_min\nfloat32[6] limit_max\nfloat32[3] tool_size\nint32 MODE_ANGLE    = 1\nint32 MODE_VELOCITY = 3\nint32 MODE_CURRENT  = 4\nint32 mode\nint32 STATE_IDLE      = 1\nint32 STATE_STARTED   = 2\nint32 STATE_PAUSED    = 3\nint32 STATE_RESUMED   = 4\nint32 STATE_STOPED    = 5\nint32 STATE_SHUTDOWN  = 6\nint32 state\nint32 PLAY_STATE_IDLE      = 0\nint32 PLAY_STATE_STARTED   = 1\nint32 PLAY_STATE_FAILED    = 2\nint32 PLAY_STATE_FINISHED  = 3\nint32 play_state\nstring log_path\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::limx_arm_msgs::JointStatus> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::JointStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::JointStatus> JointStatusPtr;
typedef std::shared_ptr<mros::limx_arm_msgs::JointStatus const> JointStatusConstPtr;

}
}
#endif
