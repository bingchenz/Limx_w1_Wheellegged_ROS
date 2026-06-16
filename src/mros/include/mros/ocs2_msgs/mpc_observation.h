#ifndef _MROS_MSG_ocs2_msgs_mpc_observation_h
#define _MROS_MSG_ocs2_msgs_mpc_observation_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/ocs2_msgs/mpc_state.h"
#include "mros/ocs2_msgs/mpc_input.h"

namespace mros
{
namespace ocs2_msgs
{

  class mpc_observation : public mros::Msg
  {
    public:
      typedef double _time_type;
      _time_type time;
      typedef mros::ocs2_msgs::mpc_state _state_type;
      _state_type state;
      typedef mros::ocs2_msgs::mpc_input _input_type;
      _input_type input;
      typedef int8_t _mode_type;
      _mode_type mode;
      typedef double _t_touchdown_type;
      _t_touchdown_type t_touchdown;



    mpc_observation():
      time(0),
      state(),
      input(),
      mode(0),
      t_touchdown(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &time, 8);
      __offset__ += 8;
      __offset__ += this->state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->input.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &mode, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &t_touchdown, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->input.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&t_touchdown, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += this->state.serializedLength();
      __length_ += this->input.serializedLength();
      __length_ += 1;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((mpc_observation*)__msg__)->time = mros::json::Number(__root__["time"]).Value();
        std::stringstream __stream_state__;
        mros::json::Writer::Write(__root__["state"], __stream_state__);
        ((mpc_observation*)__msg__)->state.parse(&((mpc_observation*)__msg__)->state, __stream_state__.str());
        std::stringstream __stream_input__;
        mros::json::Writer::Write(__root__["input"], __stream_input__);
        ((mpc_observation*)__msg__)->input.parse(&((mpc_observation*)__msg__)->input, __stream_input__.str());
        ((mpc_observation*)__msg__)->mode = mros::json::Number(__root__["mode"]).Value();
        ((mpc_observation*)__msg__)->t_touchdown = mros::json::Number(__root__["t_touchdown"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_time; ss_time << "\"time\":" << time <<",";
      __echo__ += ss_time.str();
      __echo__ += "\"state\":";
      __echo__ += this->state.echo();
      __echo__ += ",";
      __echo__ += "\"input\":";
      __echo__ += this->input.echo();
      __echo__ += ",";
      std::stringstream ss_mode; ss_mode << "\"mode\":" << (int16_t)mode <<",";
      __echo__ += ss_mode.str();
      std::stringstream ss_t_touchdown; ss_t_touchdown << "\"t_touchdown\":" << t_touchdown <<"";
      __echo__ += ss_t_touchdown.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "ocs2_msgs/mpc_observation"; }
    static std::string getTypeStatic(){ return "ocs2_msgs/mpc_observation"; }
    virtual const std::string getMD5() const { return "33862c2e0f6ca7bd9203bf7962e21543"; }
    static std::string getMD5Static(){ return "33862c2e0f6ca7bd9203bf7962e21543"; }
    virtual const std::string getDefinition() const { return "float64 time\nocs2_msgs/mpc_state state\nocs2_msgs/mpc_input input\nint8 mode\nfloat64 t_touchdown\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n"; }
    static std::string getDefinitionStatic(){ return "float64 time\nocs2_msgs/mpc_state state\nocs2_msgs/mpc_input input\nint8 mode\nfloat64 t_touchdown\n================================================================================\nMSG: ocs2_msgs/mpc_state\nfloat32[] value\n================================================================================\nMSG: ocs2_msgs/mpc_input\nfloat32[] value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_observation> Ptr;
    typedef std::shared_ptr<mros::ocs2_msgs::mpc_observation const> ConstPtr;
  };


typedef std::shared_ptr<mros::ocs2_msgs::mpc_observation> mpc_observationPtr;
typedef std::shared_ptr<mros::ocs2_msgs::mpc_observation const> mpc_observationConstPtr;

}
}
#endif
