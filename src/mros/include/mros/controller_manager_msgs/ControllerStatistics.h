#ifndef _MROS_MSG_controller_manager_msgs_ControllerStatistics_h
#define _MROS_MSG_controller_manager_msgs_ControllerStatistics_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"
#include "mros/os/duration.h"

namespace mros
{
namespace controller_manager_msgs
{

  class ControllerStatistics : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _type_type;
      _type_type type;
      typedef mros::Time _timestamp_type;
      _timestamp_type timestamp;
      typedef bool _running_type;
      _running_type running;
      typedef mros::Duration _max_time_type;
      _max_time_type max_time;
      typedef mros::Duration _mean_time_type;
      _mean_time_type mean_time;
      typedef mros::Duration _variance_time_type;
      _variance_time_type variance_time;
      typedef int32_t _num_control_loop_overruns_type;
      _num_control_loop_overruns_type num_control_loop_overruns;
      typedef mros::Time _time_last_control_loop_overrun_type;
      _time_last_control_loop_overrun_type time_last_control_loop_overrun;



    ControllerStatistics():
      name(""),
      type(""),
      timestamp(),
      running(0),
      max_time(),
      mean_time(),
      variance_time(),
      num_control_loop_overruns(0),
      time_last_control_loop_overrun()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_type__ = this->type.size();
      memcpy(__outbuffer__ + __offset__, &__length_type__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->type.c_str(), __length_type__);
      __offset__ += __length_type__;
      memcpy(__outbuffer__ + __offset__, &timestamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &timestamp.nsec, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_running__;
      __u_running__.real__ = this->running;
      *(__outbuffer__ + __offset__ + 0) = (__u_running__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &max_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &mean_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &mean_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &variance_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &variance_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &num_control_loop_overruns, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_last_control_loop_overrun.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_last_control_loop_overrun.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_type__ = 0;
      memcpy(&__length_type__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->type.assign((const char*)&__inbuffer__[__offset__], __length_type__);
      __offset__ += __length_type__;
      memcpy(&timestamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&timestamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_running__;
      __u_running__.base__ = 0;
      __u_running__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->running = __u_running__.real__;
      __offset__ += 1;
      memcpy(&max_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&mean_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&mean_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&variance_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&variance_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&num_control_loop_overruns, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_last_control_loop_overrun.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_last_control_loop_overrun.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_type__ = this->type.size();
      __length_ += 4;
      __length_ += __length_type__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ControllerStatistics*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((ControllerStatistics*)__msg__)->type = mros::json::String(__root__["type"]).Value();
        ((ControllerStatistics*)__msg__)->timestamp.sec = mros::json::Number(__root__["timestamp"]["sec"]).Value();
        ((ControllerStatistics*)__msg__)->timestamp.nsec = mros::json::Number(__root__["timestamp"]["nsec"]).Value();
        ((ControllerStatistics*)__msg__)->running = mros::json::Number(__root__["running"]).Value();
        ((ControllerStatistics*)__msg__)->max_time.sec = mros::json::Number(__root__["max_time"]["sec"]).Value();
        ((ControllerStatistics*)__msg__)->max_time.nsec = mros::json::Number(__root__["max_time"]["nsec"]).Value();
        ((ControllerStatistics*)__msg__)->mean_time.sec = mros::json::Number(__root__["mean_time"]["sec"]).Value();
        ((ControllerStatistics*)__msg__)->mean_time.nsec = mros::json::Number(__root__["mean_time"]["nsec"]).Value();
        ((ControllerStatistics*)__msg__)->variance_time.sec = mros::json::Number(__root__["variance_time"]["sec"]).Value();
        ((ControllerStatistics*)__msg__)->variance_time.nsec = mros::json::Number(__root__["variance_time"]["nsec"]).Value();
        ((ControllerStatistics*)__msg__)->num_control_loop_overruns = mros::json::Number(__root__["num_control_loop_overruns"]).Value();
        ((ControllerStatistics*)__msg__)->time_last_control_loop_overrun.sec = mros::json::Number(__root__["time_last_control_loop_overrun"]["sec"]).Value();
        ((ControllerStatistics*)__msg__)->time_last_control_loop_overrun.nsec = mros::json::Number(__root__["time_last_control_loop_overrun"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"type\":";
      __echo__ += matchString2(type);
      __echo__ += ",";
      std::stringstream ss_timestamp;
      ss_timestamp << "\"timestamp\":{\"sec\":" << timestamp.sec;
      ss_timestamp << ",\"nsec\":" << timestamp.nsec << "},";
      __echo__ += ss_timestamp.str();
      std::stringstream ss_running; ss_running << "\"running\":" << running <<",";
      __echo__ += ss_running.str();
      std::stringstream ss_max_time;
      ss_max_time << "\"max_time\":{\"sec\":" << max_time.sec;
      ss_max_time << ",\"nsec\":" << max_time.nsec << "},";
      __echo__ += ss_max_time.str();
      std::stringstream ss_mean_time;
      ss_mean_time << "\"mean_time\":{\"sec\":" << mean_time.sec;
      ss_mean_time << ",\"nsec\":" << mean_time.nsec << "},";
      __echo__ += ss_mean_time.str();
      std::stringstream ss_variance_time;
      ss_variance_time << "\"variance_time\":{\"sec\":" << variance_time.sec;
      ss_variance_time << ",\"nsec\":" << variance_time.nsec << "},";
      __echo__ += ss_variance_time.str();
      std::stringstream ss_num_control_loop_overruns; ss_num_control_loop_overruns << "\"num_control_loop_overruns\":" << num_control_loop_overruns <<",";
      __echo__ += ss_num_control_loop_overruns.str();
      std::stringstream ss_time_last_control_loop_overrun;
      ss_time_last_control_loop_overrun << "\"time_last_control_loop_overrun\":{\"sec\":" << time_last_control_loop_overrun.sec;
      ss_time_last_control_loop_overrun << ",\"nsec\":" << time_last_control_loop_overrun.nsec << "}";
      __echo__ += ss_time_last_control_loop_overrun.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_manager_msgs/ControllerStatistics"; }
    static std::string getTypeStatic(){ return "controller_manager_msgs/ControllerStatistics"; }
    virtual const std::string getMD5() const { return "697780c372c8d8597a1436d0e2ad3ba8"; }
    static std::string getMD5Static(){ return "697780c372c8d8597a1436d0e2ad3ba8"; }
    virtual const std::string getDefinition() const { return "string name\nstring type\ntime timestamp\nbool running\nduration max_time\nduration mean_time\nduration variance_time\nint32 num_control_loop_overruns\ntime time_last_control_loop_overrun\n"; }
    static std::string getDefinitionStatic(){ return "string name\nstring type\ntime timestamp\nbool running\nduration max_time\nduration mean_time\nduration variance_time\nint32 num_control_loop_overruns\ntime time_last_control_loop_overrun\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllerStatistics> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllerStatistics const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ControllerStatistics> ControllerStatisticsPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ControllerStatistics const> ControllerStatisticsConstPtr;

}
}
#endif
