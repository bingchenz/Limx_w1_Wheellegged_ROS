#ifndef _MROS_MSG_controller_manager_msgs_HardwareInterfaceResources_h
#define _MROS_MSG_controller_manager_msgs_HardwareInterfaceResources_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace controller_manager_msgs
{

  class HardwareInterfaceResources : public mros::Msg
  {
    public:
      typedef std::string _hardware_interface_type;
      _hardware_interface_type hardware_interface;
      typedef std::string _resources_type;
      std::vector<_resources_type> resources;



    HardwareInterfaceResources():
      hardware_interface(""),
      resources(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_hardware_interface__ = this->hardware_interface.size();
      memcpy(__outbuffer__ + __offset__, &__length_hardware_interface__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->hardware_interface.c_str(), __length_hardware_interface__);
      __offset__ += __length_hardware_interface__;
      uint32_t __resources_length__ = this->resources.size();
      memcpy(__outbuffer__ + __offset__, &__resources_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __resources_length__; i++) {
        uint32_t __length_resourcesi__ = this->resources[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_resourcesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->resources[i].c_str(), __length_resourcesi__);
        __offset__ += __length_resourcesi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_hardware_interface__ = 0;
      memcpy(&__length_hardware_interface__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->hardware_interface.assign((const char*)&__inbuffer__[__offset__], __length_hardware_interface__);
      __offset__ += __length_hardware_interface__;
      uint32_t __resources_length__ = 0; 
      memcpy(&__resources_length__, __inbuffer__ + __offset__, 4);
      this->resources.resize(__resources_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __resources_length__; i++) {
        uint32_t __length_resourcesi__ = 0;
        memcpy(&__length_resourcesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->resources[i].assign((const char*)&__inbuffer__[__offset__], __length_resourcesi__);
        __offset__ += __length_resourcesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_hardware_interface__ = this->hardware_interface.size();
      __length_ += 4;
      __length_ += __length_hardware_interface__;
      uint32_t __resources_length__ = this->resources.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __resources_length__; i++) {
        uint32_t __length_resourcesi__ = this->resources[i].size();
        __length_ += 4;
        __length_ += __length_resourcesi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((HardwareInterfaceResources*)__msg__)->hardware_interface = mros::json::String(__root__["hardware_interface"]).Value();
        mros::json::Array __array_resources__ = mros::json::Array(__root__["resources"]);
        ((HardwareInterfaceResources*)__msg__)->resources.resize(__array_resources__.Size()); 
        for( uint32_t i = 0; i < __array_resources__.Size(); i++) {
          ((HardwareInterfaceResources*)__msg__)->resources[i] = mros::json::String(__root__["resources"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"hardware_interface\":";
      __echo__ += matchString2(hardware_interface);
      __echo__ += ",";
      uint32_t __resources_length__ = this->resources.size();
      __echo__ += "\"resources\":[";
      for( uint32_t i = 0; i < __resources_length__; i++) {
        if( i == (__resources_length__ - 1)) {
          __echo__ += matchString2(resources[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(resources[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_manager_msgs/HardwareInterfaceResources"; }
    static std::string getTypeStatic(){ return "controller_manager_msgs/HardwareInterfaceResources"; }
    virtual const std::string getMD5() const { return "f25b55cbf1d1f76e82e5ec9e83f76258"; }
    static std::string getMD5Static(){ return "f25b55cbf1d1f76e82e5ec9e83f76258"; }
    virtual const std::string getDefinition() const { return "string hardware_interface\nstring[] resources\n"; }
    static std::string getDefinitionStatic(){ return "string hardware_interface\nstring[] resources\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_manager_msgs::HardwareInterfaceResources> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::HardwareInterfaceResources const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::HardwareInterfaceResources> HardwareInterfaceResourcesPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::HardwareInterfaceResources const> HardwareInterfaceResourcesConstPtr;

}
}
#endif
