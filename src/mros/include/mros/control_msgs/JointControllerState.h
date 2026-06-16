#ifndef _MROS_MSG_control_msgs_JointControllerState_h
#define _MROS_MSG_control_msgs_JointControllerState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace control_msgs
{

  class JointControllerState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _set_point_type;
      _set_point_type set_point;
      typedef double _process_value_type;
      _process_value_type process_value;
      typedef double _process_value_dot_type;
      _process_value_dot_type process_value_dot;
      typedef double _error_type;
      _error_type error;
      typedef double _time_step_type;
      _time_step_type time_step;
      typedef double _command_type;
      _command_type command;
      typedef double _p_type;
      _p_type p;
      typedef double _i_type;
      _i_type i;
      typedef double _d_type;
      _d_type d;
      typedef double _i_clamp_type;
      _i_clamp_type i_clamp;
      typedef bool _antiwindup_type;
      _antiwindup_type antiwindup;



    JointControllerState():
      header(),
      set_point(0),
      process_value(0),
      process_value_dot(0),
      error(0),
      time_step(0),
      command(0),
      p(0),
      i(0),
      d(0),
      i_clamp(0),
      antiwindup(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &set_point, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &process_value, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &process_value_dot, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &time_step, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &command, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &p, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &d, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_clamp, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_antiwindup__;
      __u_antiwindup__.real__ = this->antiwindup;
      *(__outbuffer__ + __offset__ + 0) = (__u_antiwindup__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&set_point, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&process_value, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&process_value_dot, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&time_step, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&command, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&p, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&d, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_clamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_antiwindup__;
      __u_antiwindup__.base__ = 0;
      __u_antiwindup__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antiwindup = __u_antiwindup__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((JointControllerState*)__msg__)->header.parse(&((JointControllerState*)__msg__)->header, __stream_header__.str());
        ((JointControllerState*)__msg__)->set_point = mros::json::Number(__root__["set_point"]).Value();
        ((JointControllerState*)__msg__)->process_value = mros::json::Number(__root__["process_value"]).Value();
        ((JointControllerState*)__msg__)->process_value_dot = mros::json::Number(__root__["process_value_dot"]).Value();
        ((JointControllerState*)__msg__)->error = mros::json::Number(__root__["error"]).Value();
        ((JointControllerState*)__msg__)->time_step = mros::json::Number(__root__["time_step"]).Value();
        ((JointControllerState*)__msg__)->command = mros::json::Number(__root__["command"]).Value();
        ((JointControllerState*)__msg__)->p = mros::json::Number(__root__["p"]).Value();
        ((JointControllerState*)__msg__)->i = mros::json::Number(__root__["i"]).Value();
        ((JointControllerState*)__msg__)->d = mros::json::Number(__root__["d"]).Value();
        ((JointControllerState*)__msg__)->i_clamp = mros::json::Number(__root__["i_clamp"]).Value();
        ((JointControllerState*)__msg__)->antiwindup = mros::json::Number(__root__["antiwindup"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      std::stringstream ss_set_point; ss_set_point << "\"set_point\":" << set_point <<",";
      __echo__ += ss_set_point.str();
      std::stringstream ss_process_value; ss_process_value << "\"process_value\":" << process_value <<",";
      __echo__ += ss_process_value.str();
      std::stringstream ss_process_value_dot; ss_process_value_dot << "\"process_value_dot\":" << process_value_dot <<",";
      __echo__ += ss_process_value_dot.str();
      std::stringstream ss_error; ss_error << "\"error\":" << error <<",";
      __echo__ += ss_error.str();
      std::stringstream ss_time_step; ss_time_step << "\"time_step\":" << time_step <<",";
      __echo__ += ss_time_step.str();
      std::stringstream ss_command; ss_command << "\"command\":" << command <<",";
      __echo__ += ss_command.str();
      std::stringstream ss_p; ss_p << "\"p\":" << p <<",";
      __echo__ += ss_p.str();
      std::stringstream ss_i; ss_i << "\"i\":" << i <<",";
      __echo__ += ss_i.str();
      std::stringstream ss_d; ss_d << "\"d\":" << d <<",";
      __echo__ += ss_d.str();
      std::stringstream ss_i_clamp; ss_i_clamp << "\"i_clamp\":" << i_clamp <<",";
      __echo__ += ss_i_clamp.str();
      std::stringstream ss_antiwindup; ss_antiwindup << "\"antiwindup\":" << antiwindup <<"";
      __echo__ += ss_antiwindup.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "control_msgs/JointControllerState"; }
    static std::string getTypeStatic(){ return "control_msgs/JointControllerState"; }
    virtual const std::string getMD5() const { return "987ad85e4756f3aef7f1e5e7fe0595d1"; }
    static std::string getMD5Static(){ return "987ad85e4756f3aef7f1e5e7fe0595d1"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 set_point\nfloat64 process_value\nfloat64 process_value_dot\nfloat64 error\nfloat64 time_step\nfloat64 command\nfloat64 p\nfloat64 i\nfloat64 d\nfloat64 i_clamp\nbool antiwindup\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 set_point\nfloat64 process_value\nfloat64 process_value_dot\nfloat64 error\nfloat64 time_step\nfloat64 command\nfloat64 p\nfloat64 i\nfloat64 d\nfloat64 i_clamp\nbool antiwindup\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::control_msgs::JointControllerState> Ptr;
    typedef std::shared_ptr<mros::control_msgs::JointControllerState const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::JointControllerState> JointControllerStatePtr;
typedef std::shared_ptr<mros::control_msgs::JointControllerState const> JointControllerStateConstPtr;

}
}
#endif
