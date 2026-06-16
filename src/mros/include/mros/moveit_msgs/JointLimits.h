#ifndef _MROS_MSG_moveit_msgs_JointLimits_h
#define _MROS_MSG_moveit_msgs_JointLimits_h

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

  class JointLimits : public mros::Msg
  {
    public:
      typedef std::string _joint_name_type;
      _joint_name_type joint_name;
      typedef bool _has_position_limits_type;
      _has_position_limits_type has_position_limits;
      typedef double _min_position_type;
      _min_position_type min_position;
      typedef double _max_position_type;
      _max_position_type max_position;
      typedef bool _has_velocity_limits_type;
      _has_velocity_limits_type has_velocity_limits;
      typedef double _max_velocity_type;
      _max_velocity_type max_velocity;
      typedef bool _has_acceleration_limits_type;
      _has_acceleration_limits_type has_acceleration_limits;
      typedef double _max_acceleration_type;
      _max_acceleration_type max_acceleration;



    JointLimits():
      joint_name(""),
      has_position_limits(0),
      min_position(0),
      max_position(0),
      has_velocity_limits(0),
      max_velocity(0),
      has_acceleration_limits(0),
      max_acceleration(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_joint_name__ = this->joint_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_joint_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->joint_name.c_str(), __length_joint_name__);
      __offset__ += __length_joint_name__;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_position_limits__;
      __u_has_position_limits__.real__ = this->has_position_limits;
      *(__outbuffer__ + __offset__ + 0) = (__u_has_position_limits__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &min_position, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_position, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_velocity_limits__;
      __u_has_velocity_limits__.real__ = this->has_velocity_limits;
      *(__outbuffer__ + __offset__ + 0) = (__u_has_velocity_limits__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &max_velocity, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_acceleration_limits__;
      __u_has_acceleration_limits__.real__ = this->has_acceleration_limits;
      *(__outbuffer__ + __offset__ + 0) = (__u_has_acceleration_limits__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &max_acceleration, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_joint_name__ = 0;
      memcpy(&__length_joint_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->joint_name.assign((const char*)&__inbuffer__[__offset__], __length_joint_name__);
      __offset__ += __length_joint_name__;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_position_limits__;
      __u_has_position_limits__.base__ = 0;
      __u_has_position_limits__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->has_position_limits = __u_has_position_limits__.real__;
      __offset__ += 1;
      memcpy(&min_position, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_position, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_velocity_limits__;
      __u_has_velocity_limits__.base__ = 0;
      __u_has_velocity_limits__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->has_velocity_limits = __u_has_velocity_limits__.real__;
      __offset__ += 1;
      memcpy(&max_velocity, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_has_acceleration_limits__;
      __u_has_acceleration_limits__.base__ = 0;
      __u_has_acceleration_limits__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->has_acceleration_limits = __u_has_acceleration_limits__.real__;
      __offset__ += 1;
      memcpy(&max_acceleration, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_joint_name__ = this->joint_name.size();
      __length_ += 4;
      __length_ += __length_joint_name__;
      __length_ += 1;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      __length_ += 8;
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
        ((JointLimits*)__msg__)->joint_name = mros::json::String(__root__["joint_name"]).Value();
        ((JointLimits*)__msg__)->has_position_limits = mros::json::Number(__root__["has_position_limits"]).Value();
        ((JointLimits*)__msg__)->min_position = mros::json::Number(__root__["min_position"]).Value();
        ((JointLimits*)__msg__)->max_position = mros::json::Number(__root__["max_position"]).Value();
        ((JointLimits*)__msg__)->has_velocity_limits = mros::json::Number(__root__["has_velocity_limits"]).Value();
        ((JointLimits*)__msg__)->max_velocity = mros::json::Number(__root__["max_velocity"]).Value();
        ((JointLimits*)__msg__)->has_acceleration_limits = mros::json::Number(__root__["has_acceleration_limits"]).Value();
        ((JointLimits*)__msg__)->max_acceleration = mros::json::Number(__root__["max_acceleration"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"joint_name\":";
      __echo__ += matchString2(joint_name);
      __echo__ += ",";
      std::stringstream ss_has_position_limits; ss_has_position_limits << "\"has_position_limits\":" << has_position_limits <<",";
      __echo__ += ss_has_position_limits.str();
      std::stringstream ss_min_position; ss_min_position << "\"min_position\":" << min_position <<",";
      __echo__ += ss_min_position.str();
      std::stringstream ss_max_position; ss_max_position << "\"max_position\":" << max_position <<",";
      __echo__ += ss_max_position.str();
      std::stringstream ss_has_velocity_limits; ss_has_velocity_limits << "\"has_velocity_limits\":" << has_velocity_limits <<",";
      __echo__ += ss_has_velocity_limits.str();
      std::stringstream ss_max_velocity; ss_max_velocity << "\"max_velocity\":" << max_velocity <<",";
      __echo__ += ss_max_velocity.str();
      std::stringstream ss_has_acceleration_limits; ss_has_acceleration_limits << "\"has_acceleration_limits\":" << has_acceleration_limits <<",";
      __echo__ += ss_has_acceleration_limits.str();
      std::stringstream ss_max_acceleration; ss_max_acceleration << "\"max_acceleration\":" << max_acceleration <<"";
      __echo__ += ss_max_acceleration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/JointLimits"; }
    static std::string getTypeStatic(){ return "moveit_msgs/JointLimits"; }
    virtual const std::string getMD5() const { return "8ca618c7329ea46142cbc864a2efe856"; }
    static std::string getMD5Static(){ return "8ca618c7329ea46142cbc864a2efe856"; }
    virtual const std::string getDefinition() const { return "string joint_name\nbool has_position_limits\nfloat64 min_position\nfloat64 max_position\nbool has_velocity_limits\nfloat64 max_velocity\nbool has_acceleration_limits\nfloat64 max_acceleration\n"; }
    static std::string getDefinitionStatic(){ return "string joint_name\nbool has_position_limits\nfloat64 min_position\nfloat64 max_position\nbool has_velocity_limits\nfloat64 max_velocity\nbool has_acceleration_limits\nfloat64 max_acceleration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::JointLimits> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::JointLimits const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::JointLimits> JointLimitsPtr;
typedef std::shared_ptr<mros::moveit_msgs::JointLimits const> JointLimitsConstPtr;

}
}
#endif
