#ifndef _MROS_MSG_moveit_msgs_KinematicSolverInfo_h
#define _MROS_MSG_moveit_msgs_KinematicSolverInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/JointLimits.h"

namespace mros
{
namespace moveit_msgs
{

  class KinematicSolverInfo : public mros::Msg
  {
    public:
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef mros::moveit_msgs::JointLimits _limits_type;
      std::vector<_limits_type> limits;
      typedef std::string _link_names_type;
      std::vector<_link_names_type> link_names;



    KinematicSolverInfo():
      joint_names(0),
      limits(0),
      link_names(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __joint_names_length__ = this->joint_names.size();
      memcpy(__outbuffer__ + __offset__, &__joint_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_joint_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->joint_names[i].c_str(), __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __limits_length__ = this->limits.size();
      memcpy(__outbuffer__ + __offset__, &__limits_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __limits_length__; i++) {
        __offset__ += this->limits[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __link_names_length__ = this->link_names.size();
      memcpy(__outbuffer__ + __offset__, &__link_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_names_length__; i++) {
        uint32_t __length_link_namesi__ = this->link_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_link_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->link_names[i].c_str(), __length_link_namesi__);
        __offset__ += __length_link_namesi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __joint_names_length__ = 0; 
      memcpy(&__joint_names_length__, __inbuffer__ + __offset__, 4);
      this->joint_names.resize(__joint_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = 0;
        memcpy(&__length_joint_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->joint_names[i].assign((const char*)&__inbuffer__[__offset__], __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __limits_length__ = 0; 
      memcpy(&__limits_length__, __inbuffer__ + __offset__, 4);
      this->limits.resize(__limits_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __limits_length__; i++) {
        __offset__ += this->limits[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __link_names_length__ = 0; 
      memcpy(&__link_names_length__, __inbuffer__ + __offset__, 4);
      this->link_names.resize(__link_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __link_names_length__; i++) {
        uint32_t __length_link_namesi__ = 0;
        memcpy(&__length_link_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->link_names[i].assign((const char*)&__inbuffer__[__offset__], __length_link_namesi__);
        __offset__ += __length_link_namesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __joint_names_length__ = this->joint_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        __length_ += 4;
        __length_ += __length_joint_namesi__;
      }
      uint32_t __limits_length__ = this->limits.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __limits_length__; i++) {
        __length_ += this->limits[i].serializedLength();
      }
      uint32_t __link_names_length__ = this->link_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __link_names_length__; i++) {
        uint32_t __length_link_namesi__ = this->link_names[i].size();
        __length_ += 4;
        __length_ += __length_link_namesi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((KinematicSolverInfo*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((KinematicSolverInfo*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_limits__ = mros::json::Array(__root__["limits"]);
        ((KinematicSolverInfo*)__msg__)->limits.resize(__array_limits__.Size()); 
        for( uint32_t i = 0; i < __array_limits__.Size(); i++) {
          std::stringstream __stream_limits__;
          mros::json::Writer::Write(__root__["limits"][i], __stream_limits__);
          ((KinematicSolverInfo*)__msg__)->limits[i].parse(&((KinematicSolverInfo*)__msg__)->limits[i], __stream_limits__.str());
        }
        mros::json::Array __array_link_names__ = mros::json::Array(__root__["link_names"]);
        ((KinematicSolverInfo*)__msg__)->link_names.resize(__array_link_names__.Size()); 
        for( uint32_t i = 0; i < __array_link_names__.Size(); i++) {
          ((KinematicSolverInfo*)__msg__)->link_names[i] = mros::json::String(__root__["link_names"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __joint_names_length__ = this->joint_names.size();
      __echo__ += "\"joint_names\":[";
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        if( i == (__joint_names_length__ - 1)) {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __limits_length__ = this->limits.size();
      __echo__ += "\"limits\":[";
      for( uint32_t i = 0; i < __limits_length__; i++) {
        if( i == (__limits_length__ - 1)) {
          __echo__ += this->limits[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->limits[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __link_names_length__ = this->link_names.size();
      __echo__ += "\"link_names\":[";
      for( uint32_t i = 0; i < __link_names_length__; i++) {
        if( i == (__link_names_length__ - 1)) {
          __echo__ += matchString2(link_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(link_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/KinematicSolverInfo"; }
    static std::string getTypeStatic(){ return "moveit_msgs/KinematicSolverInfo"; }
    virtual const std::string getMD5() const { return "cc048557c0f9795c392dd80f8bb00489"; }
    static std::string getMD5Static(){ return "cc048557c0f9795c392dd80f8bb00489"; }
    virtual const std::string getDefinition() const { return "string[] joint_names\nmoveit_msgs/JointLimits[] limits\nstring[] link_names\n================================================================================\nMSG: moveit_msgs/JointLimits\nstring joint_name\nbool has_position_limits\nfloat64 min_position\nfloat64 max_position\nbool has_velocity_limits\nfloat64 max_velocity\nbool has_acceleration_limits\nfloat64 max_acceleration\n"; }
    static std::string getDefinitionStatic(){ return "string[] joint_names\nmoveit_msgs/JointLimits[] limits\nstring[] link_names\n================================================================================\nMSG: moveit_msgs/JointLimits\nstring joint_name\nbool has_position_limits\nfloat64 min_position\nfloat64 max_position\nbool has_velocity_limits\nfloat64 max_velocity\nbool has_acceleration_limits\nfloat64 max_acceleration\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::KinematicSolverInfo> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::KinematicSolverInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::KinematicSolverInfo> KinematicSolverInfoPtr;
typedef std::shared_ptr<mros::moveit_msgs::KinematicSolverInfo const> KinematicSolverInfoConstPtr;

}
}
#endif
