#ifndef _MROS_MSG_control_msgs_GripperCommand_h
#define _MROS_MSG_control_msgs_GripperCommand_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace control_msgs
{

  class GripperCommand : public mros::Msg
  {
    public:
      typedef double _position_type;
      _position_type position;
      typedef double _max_effort_type;
      _max_effort_type max_effort;



    GripperCommand():
      position(0),
      max_effort(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &position, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_effort, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&position, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_effort, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
        ((GripperCommand*)__msg__)->position = mros::json::Number(__root__["position"]).Value();
        ((GripperCommand*)__msg__)->max_effort = mros::json::Number(__root__["max_effort"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_position; ss_position << "\"position\":" << position <<",";
      __echo__ += ss_position.str();
      std::stringstream ss_max_effort; ss_max_effort << "\"max_effort\":" << max_effort <<"";
      __echo__ += ss_max_effort.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "control_msgs/GripperCommand"; }
    static std::string getTypeStatic(){ return "control_msgs/GripperCommand"; }
    virtual const std::string getMD5() const { return "680acaff79486f017132a7f198d40f08"; }
    static std::string getMD5Static(){ return "680acaff79486f017132a7f198d40f08"; }
    virtual const std::string getDefinition() const { return "float64 position\nfloat64 max_effort\n"; }
    static std::string getDefinitionStatic(){ return "float64 position\nfloat64 max_effort\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::control_msgs::GripperCommand> Ptr;
    typedef std::shared_ptr<mros::control_msgs::GripperCommand const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::GripperCommand> GripperCommandPtr;
typedef std::shared_ptr<mros::control_msgs::GripperCommand const> GripperCommandConstPtr;

}
}
#endif
