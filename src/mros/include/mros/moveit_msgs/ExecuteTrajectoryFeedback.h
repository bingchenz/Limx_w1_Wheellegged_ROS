#ifndef _MROS_MSG_moveit_msgs_ExecuteTrajectoryFeedback_h
#define _MROS_MSG_moveit_msgs_ExecuteTrajectoryFeedback_h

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

  class ExecuteTrajectoryFeedback : public mros::Msg
  {
    public:
      typedef std::string _state_type;
      _state_type state;



    ExecuteTrajectoryFeedback():
      state("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_state__ = this->state.size();
      memcpy(__outbuffer__ + __offset__, &__length_state__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->state.c_str(), __length_state__);
      __offset__ += __length_state__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_state__ = 0;
      memcpy(&__length_state__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->state.assign((const char*)&__inbuffer__[__offset__], __length_state__);
      __offset__ += __length_state__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_state__ = this->state.size();
      __length_ += 4;
      __length_ += __length_state__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ExecuteTrajectoryFeedback*)__msg__)->state = mros::json::String(__root__["state"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"state\":";
      __echo__ += matchString2(state);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/ExecuteTrajectoryFeedback"; }
    static std::string getTypeStatic(){ return "moveit_msgs/ExecuteTrajectoryFeedback"; }
    virtual const std::string getMD5() const { return "af6d3a99f0fbeb66d3248fa4b3e675fb"; }
    static std::string getMD5Static(){ return "af6d3a99f0fbeb66d3248fa4b3e675fb"; }
    virtual const std::string getDefinition() const { return "string state\n"; }
    static std::string getDefinitionStatic(){ return "string state\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryFeedback> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryFeedback const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryFeedback> ExecuteTrajectoryFeedbackPtr;
typedef std::shared_ptr<mros::moveit_msgs::ExecuteTrajectoryFeedback const> ExecuteTrajectoryFeedbackConstPtr;

}
}
#endif
