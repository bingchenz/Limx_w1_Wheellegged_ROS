#ifndef _MROS_MSG_control_msgs_JointTolerance_h
#define _MROS_MSG_control_msgs_JointTolerance_h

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

  class JointTolerance : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef double _position_type;
      _position_type position;
      typedef double _velocity_type;
      _velocity_type velocity;
      typedef double _acceleration_type;
      _acceleration_type acceleration;



    JointTolerance():
      name(""),
      position(0),
      velocity(0),
      acceleration(0)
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
      memcpy(__outbuffer__ + __offset__, &position, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &velocity, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &acceleration, 8);
      __offset__ += 8;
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
      memcpy(&position, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&velocity, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&acceleration, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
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
        ((JointTolerance*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((JointTolerance*)__msg__)->position = mros::json::Number(__root__["position"]).Value();
        ((JointTolerance*)__msg__)->velocity = mros::json::Number(__root__["velocity"]).Value();
        ((JointTolerance*)__msg__)->acceleration = mros::json::Number(__root__["acceleration"]).Value();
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
      std::stringstream ss_position; ss_position << "\"position\":" << position <<",";
      __echo__ += ss_position.str();
      std::stringstream ss_velocity; ss_velocity << "\"velocity\":" << velocity <<",";
      __echo__ += ss_velocity.str();
      std::stringstream ss_acceleration; ss_acceleration << "\"acceleration\":" << acceleration <<"";
      __echo__ += ss_acceleration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "control_msgs/JointTolerance"; }
    static std::string getTypeStatic(){ return "control_msgs/JointTolerance"; }
    virtual const std::string getMD5() const { return "f544fe9c16cf04547e135dd6063ff5be"; }
    static std::string getMD5Static(){ return "f544fe9c16cf04547e135dd6063ff5be"; }
    virtual const std::string getDefinition() const { return "string name\nfloat64 position\nfloat64 velocity\nfloat64 acceleration\n"; }
    static std::string getDefinitionStatic(){ return "string name\nfloat64 position\nfloat64 velocity\nfloat64 acceleration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::control_msgs::JointTolerance> Ptr;
    typedef std::shared_ptr<mros::control_msgs::JointTolerance const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::JointTolerance> JointTolerancePtr;
typedef std::shared_ptr<mros::control_msgs::JointTolerance const> JointToleranceConstPtr;

}
}
#endif
