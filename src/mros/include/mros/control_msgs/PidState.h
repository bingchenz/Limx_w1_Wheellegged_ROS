#ifndef _MROS_MSG_control_msgs_PidState_h
#define _MROS_MSG_control_msgs_PidState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/os/duration.h"

namespace mros
{
namespace control_msgs
{

  class PidState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::Duration _timestep_type;
      _timestep_type timestep;
      typedef double _error_type;
      _error_type error;
      typedef double _error_dot_type;
      _error_dot_type error_dot;
      typedef double _p_error_type;
      _p_error_type p_error;
      typedef double _i_error_type;
      _i_error_type i_error;
      typedef double _d_error_type;
      _d_error_type d_error;
      typedef double _p_term_type;
      _p_term_type p_term;
      typedef double _i_term_type;
      _i_term_type i_term;
      typedef double _d_term_type;
      _d_term_type d_term;
      typedef double _i_max_type;
      _i_max_type i_max;
      typedef double _i_min_type;
      _i_min_type i_min;
      typedef double _output_type;
      _output_type output;



    PidState():
      header(),
      timestep(),
      error(0),
      error_dot(0),
      p_error(0),
      i_error(0),
      d_error(0),
      p_term(0),
      i_term(0),
      d_term(0),
      i_max(0),
      i_min(0),
      output(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &timestep.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &timestep.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &error_dot, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &p_error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &d_error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &p_term, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_term, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &d_term, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_max, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_min, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &output, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&timestep.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&timestep.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&error_dot, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&p_error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&d_error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&p_term, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_term, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&d_term, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_max, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_min, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&output, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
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
      __length_ += 8;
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
        ((PidState*)__msg__)->header.parse(&((PidState*)__msg__)->header, __stream_header__.str());
        ((PidState*)__msg__)->timestep.sec = mros::json::Number(__root__["timestep"]["sec"]).Value();
        ((PidState*)__msg__)->timestep.nsec = mros::json::Number(__root__["timestep"]["nsec"]).Value();
        ((PidState*)__msg__)->error = mros::json::Number(__root__["error"]).Value();
        ((PidState*)__msg__)->error_dot = mros::json::Number(__root__["error_dot"]).Value();
        ((PidState*)__msg__)->p_error = mros::json::Number(__root__["p_error"]).Value();
        ((PidState*)__msg__)->i_error = mros::json::Number(__root__["i_error"]).Value();
        ((PidState*)__msg__)->d_error = mros::json::Number(__root__["d_error"]).Value();
        ((PidState*)__msg__)->p_term = mros::json::Number(__root__["p_term"]).Value();
        ((PidState*)__msg__)->i_term = mros::json::Number(__root__["i_term"]).Value();
        ((PidState*)__msg__)->d_term = mros::json::Number(__root__["d_term"]).Value();
        ((PidState*)__msg__)->i_max = mros::json::Number(__root__["i_max"]).Value();
        ((PidState*)__msg__)->i_min = mros::json::Number(__root__["i_min"]).Value();
        ((PidState*)__msg__)->output = mros::json::Number(__root__["output"]).Value();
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
      std::stringstream ss_timestep;
      ss_timestep << "\"timestep\":{\"sec\":" << timestep.sec;
      ss_timestep << ",\"nsec\":" << timestep.nsec << "},";
      __echo__ += ss_timestep.str();
      std::stringstream ss_error; ss_error << "\"error\":" << error <<",";
      __echo__ += ss_error.str();
      std::stringstream ss_error_dot; ss_error_dot << "\"error_dot\":" << error_dot <<",";
      __echo__ += ss_error_dot.str();
      std::stringstream ss_p_error; ss_p_error << "\"p_error\":" << p_error <<",";
      __echo__ += ss_p_error.str();
      std::stringstream ss_i_error; ss_i_error << "\"i_error\":" << i_error <<",";
      __echo__ += ss_i_error.str();
      std::stringstream ss_d_error; ss_d_error << "\"d_error\":" << d_error <<",";
      __echo__ += ss_d_error.str();
      std::stringstream ss_p_term; ss_p_term << "\"p_term\":" << p_term <<",";
      __echo__ += ss_p_term.str();
      std::stringstream ss_i_term; ss_i_term << "\"i_term\":" << i_term <<",";
      __echo__ += ss_i_term.str();
      std::stringstream ss_d_term; ss_d_term << "\"d_term\":" << d_term <<",";
      __echo__ += ss_d_term.str();
      std::stringstream ss_i_max; ss_i_max << "\"i_max\":" << i_max <<",";
      __echo__ += ss_i_max.str();
      std::stringstream ss_i_min; ss_i_min << "\"i_min\":" << i_min <<",";
      __echo__ += ss_i_min.str();
      std::stringstream ss_output; ss_output << "\"output\":" << output <<"";
      __echo__ += ss_output.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "control_msgs/PidState"; }
    static std::string getTypeStatic(){ return "control_msgs/PidState"; }
    virtual const std::string getMD5() const { return "b138ec00e886c10e73f27e8712252ea6"; }
    static std::string getMD5Static(){ return "b138ec00e886c10e73f27e8712252ea6"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nduration timestep\nfloat64 error\nfloat64 error_dot\nfloat64 p_error\nfloat64 i_error\nfloat64 d_error\nfloat64 p_term\nfloat64 i_term\nfloat64 d_term\nfloat64 i_max\nfloat64 i_min\nfloat64 output\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nduration timestep\nfloat64 error\nfloat64 error_dot\nfloat64 p_error\nfloat64 i_error\nfloat64 d_error\nfloat64 p_term\nfloat64 i_term\nfloat64 d_term\nfloat64 i_max\nfloat64 i_min\nfloat64 output\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::control_msgs::PidState> Ptr;
    typedef std::shared_ptr<mros::control_msgs::PidState const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::PidState> PidStatePtr;
typedef std::shared_ptr<mros::control_msgs::PidState const> PidStateConstPtr;

}
}
#endif
