#ifndef _MROS_MSG_controller_manager_msgs_ControllerState_h
#define _MROS_MSG_controller_manager_msgs_ControllerState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/controller_manager_msgs/HardwareInterfaceResources.h"

namespace mros
{
namespace controller_manager_msgs
{

  class ControllerState : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _state_type;
      _state_type state;
      typedef std::string _type_type;
      _type_type type;
      typedef mros::controller_manager_msgs::HardwareInterfaceResources _claimed_resources_type;
      std::vector<_claimed_resources_type> claimed_resources;



    ControllerState():
      name(""),
      state(""),
      type(""),
      claimed_resources(0)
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
      uint32_t __length_state__ = this->state.size();
      memcpy(__outbuffer__ + __offset__, &__length_state__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->state.c_str(), __length_state__);
      __offset__ += __length_state__;
      uint32_t __length_type__ = this->type.size();
      memcpy(__outbuffer__ + __offset__, &__length_type__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->type.c_str(), __length_type__);
      __offset__ += __length_type__;
      uint32_t __claimed_resources_length__ = this->claimed_resources.size();
      memcpy(__outbuffer__ + __offset__, &__claimed_resources_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __claimed_resources_length__; i++) {
        __offset__ += this->claimed_resources[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      uint32_t __length_state__ = 0;
      memcpy(&__length_state__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->state.assign((const char*)&__inbuffer__[__offset__], __length_state__);
      __offset__ += __length_state__;
      uint32_t __length_type__ = 0;
      memcpy(&__length_type__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->type.assign((const char*)&__inbuffer__[__offset__], __length_type__);
      __offset__ += __length_type__;
      uint32_t __claimed_resources_length__ = 0; 
      memcpy(&__claimed_resources_length__, __inbuffer__ + __offset__, 4);
      this->claimed_resources.resize(__claimed_resources_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __claimed_resources_length__; i++) {
        __offset__ += this->claimed_resources[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_state__ = this->state.size();
      __length_ += 4;
      __length_ += __length_state__;
      uint32_t __length_type__ = this->type.size();
      __length_ += 4;
      __length_ += __length_type__;
      uint32_t __claimed_resources_length__ = this->claimed_resources.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __claimed_resources_length__; i++) {
        __length_ += this->claimed_resources[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ControllerState*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((ControllerState*)__msg__)->state = mros::json::String(__root__["state"]).Value();
        ((ControllerState*)__msg__)->type = mros::json::String(__root__["type"]).Value();
        mros::json::Array __array_claimed_resources__ = mros::json::Array(__root__["claimed_resources"]);
        ((ControllerState*)__msg__)->claimed_resources.resize(__array_claimed_resources__.Size()); 
        for( uint32_t i = 0; i < __array_claimed_resources__.Size(); i++) {
          std::stringstream __stream_claimed_resources__;
          mros::json::Writer::Write(__root__["claimed_resources"][i], __stream_claimed_resources__);
          ((ControllerState*)__msg__)->claimed_resources[i].parse(&((ControllerState*)__msg__)->claimed_resources[i], __stream_claimed_resources__.str());
        }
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
      __echo__ += "\"state\":";
      __echo__ += matchString2(state);
      __echo__ += ",";
      __echo__ += "\"type\":";
      __echo__ += matchString2(type);
      __echo__ += ",";
      uint32_t __claimed_resources_length__ = this->claimed_resources.size();
      __echo__ += "\"claimed_resources\":[";
      for( uint32_t i = 0; i < __claimed_resources_length__; i++) {
        if( i == (__claimed_resources_length__ - 1)) {
          __echo__ += this->claimed_resources[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->claimed_resources[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_manager_msgs/ControllerState"; }
    static std::string getTypeStatic(){ return "controller_manager_msgs/ControllerState"; }
    virtual const std::string getMD5() const { return "aeb6b261d97793ab74099a3740245272"; }
    static std::string getMD5Static(){ return "aeb6b261d97793ab74099a3740245272"; }
    virtual const std::string getDefinition() const { return "string name\nstring state\nstring type\ncontroller_manager_msgs/HardwareInterfaceResources[] claimed_resources\n================================================================================\nMSG: controller_manager_msgs/HardwareInterfaceResources\nstring hardware_interface\nstring[] resources\n"; }
    static std::string getDefinitionStatic(){ return "string name\nstring state\nstring type\ncontroller_manager_msgs/HardwareInterfaceResources[] claimed_resources\n================================================================================\nMSG: controller_manager_msgs/HardwareInterfaceResources\nstring hardware_interface\nstring[] resources\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllerState> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ControllerState const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ControllerState> ControllerStatePtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ControllerState const> ControllerStateConstPtr;

}
}
#endif
