#ifndef _MROS_MSG_moveit_msgs_AllowedCollisionEntry_h
#define _MROS_MSG_moveit_msgs_AllowedCollisionEntry_h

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

  class AllowedCollisionEntry : public mros::Msg
  {
    public:
      typedef bool _enabled_type;
      std::vector<_enabled_type> enabled;



    AllowedCollisionEntry():
      enabled(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __enabled_length__ = this->enabled.size();
      memcpy(__outbuffer__ + __offset__, &__enabled_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __enabled_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_enabledi__;
        __u_enabledi__.real__ = this->enabled[i];
        *(__outbuffer__ + __offset__ + 0) = (__u_enabledi__.base__ >> (8 * 0)) & 0xFF;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __enabled_length__ = 0; 
      memcpy(&__enabled_length__, __inbuffer__ + __offset__, 4);
      this->enabled.resize(__enabled_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __enabled_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_enabledi__;
        __u_enabledi__.base__ = 0;
        __u_enabledi__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
        this->enabled[i] = __u_enabledi__.real__;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __enabled_length__ = this->enabled.size();
      __length_ += 4;
      __length_ += __enabled_length__ * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_enabled__ = mros::json::Array(__root__["enabled"]);
        ((AllowedCollisionEntry*)__msg__)->enabled.resize(__array_enabled__.Size()); 
        for( uint32_t i = 0; i < __array_enabled__.Size(); i++) {
          ((AllowedCollisionEntry*)__msg__)->enabled[i] = mros::json::Number(__root__["enabled"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __enabled_length__ = this->enabled.size();
      __echo__ += "\"enabled\":[";
      for( uint32_t i = 0; i < __enabled_length__; i++) {
        if( i == (__enabled_length__ - 1)) {
          std::stringstream ss_enabledi; ss_enabledi << enabled[i] <<"";
          __echo__ += ss_enabledi.str();
        } else {
          std::stringstream ss_enabledi; ss_enabledi << enabled[i] <<",";
          __echo__ += ss_enabledi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/AllowedCollisionEntry"; }
    static std::string getTypeStatic(){ return "moveit_msgs/AllowedCollisionEntry"; }
    virtual const std::string getMD5() const { return "90d1ae1850840724bb043562fe3285fc"; }
    static std::string getMD5Static(){ return "90d1ae1850840724bb043562fe3285fc"; }
    virtual const std::string getDefinition() const { return "bool[] enabled\n"; }
    static std::string getDefinitionStatic(){ return "bool[] enabled\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionEntry> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionEntry const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionEntry> AllowedCollisionEntryPtr;
typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionEntry const> AllowedCollisionEntryConstPtr;

}
}
#endif
