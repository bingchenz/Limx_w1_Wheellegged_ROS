#ifndef _MROS_MSG_moveit_msgs_JointConstraint_h
#define _MROS_MSG_moveit_msgs_JointConstraint_h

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

  class JointConstraint : public mros::Msg
  {
    public:
      typedef std::string _joint_name_type;
      _joint_name_type joint_name;
      typedef double _position_type;
      _position_type position;
      typedef double _tolerance_above_type;
      _tolerance_above_type tolerance_above;
      typedef double _tolerance_below_type;
      _tolerance_below_type tolerance_below;
      typedef double _weight_type;
      _weight_type weight;



    JointConstraint():
      joint_name(""),
      position(0),
      tolerance_above(0),
      tolerance_below(0),
      weight(0)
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
      memcpy(__outbuffer__ + __offset__, &position, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &tolerance_above, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &tolerance_below, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &weight, 8);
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
      memcpy(&position, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&tolerance_above, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&tolerance_below, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_joint_name__ = this->joint_name.size();
      __length_ += 4;
      __length_ += __length_joint_name__;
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
        ((JointConstraint*)__msg__)->joint_name = mros::json::String(__root__["joint_name"]).Value();
        ((JointConstraint*)__msg__)->position = mros::json::Number(__root__["position"]).Value();
        ((JointConstraint*)__msg__)->tolerance_above = mros::json::Number(__root__["tolerance_above"]).Value();
        ((JointConstraint*)__msg__)->tolerance_below = mros::json::Number(__root__["tolerance_below"]).Value();
        ((JointConstraint*)__msg__)->weight = mros::json::Number(__root__["weight"]).Value();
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
      std::stringstream ss_position; ss_position << "\"position\":" << position <<",";
      __echo__ += ss_position.str();
      std::stringstream ss_tolerance_above; ss_tolerance_above << "\"tolerance_above\":" << tolerance_above <<",";
      __echo__ += ss_tolerance_above.str();
      std::stringstream ss_tolerance_below; ss_tolerance_below << "\"tolerance_below\":" << tolerance_below <<",";
      __echo__ += ss_tolerance_below.str();
      std::stringstream ss_weight; ss_weight << "\"weight\":" << weight <<"";
      __echo__ += ss_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/JointConstraint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/JointConstraint"; }
    virtual const std::string getMD5() const { return "c02a15146bec0ce13564807805b008f0"; }
    static std::string getMD5Static(){ return "c02a15146bec0ce13564807805b008f0"; }
    virtual const std::string getDefinition() const { return "string joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n"; }
    static std::string getDefinitionStatic(){ return "string joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::JointConstraint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::JointConstraint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::JointConstraint> JointConstraintPtr;
typedef std::shared_ptr<mros::moveit_msgs::JointConstraint const> JointConstraintConstPtr;

}
}
#endif
