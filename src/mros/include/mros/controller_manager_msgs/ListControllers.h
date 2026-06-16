#ifndef _MROS_SRV_controller_manager_msgs_ListControllers_h
#define _MROS_SRV_controller_manager_msgs_ListControllers_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/controller_manager_msgs/ControllerState.h"

namespace mros
{
namespace controller_manager_msgs
{

static const char LISTCONTROLLERS[] = "controller_manager_msgs/ListControllers";

  class ListControllersRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    ListControllersRequest()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTCONTROLLERS; }
    static std::string getTypeStatic(){ return LISTCONTROLLERS; }
    virtual const std::string getMD5() const { return "1341feb2e63fa791f855565d0da950d8"; }
    static std::string getMD5Static(){ return "1341feb2e63fa791f855565d0da950d8"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersRequest> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersRequest> ListControllersRequestPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersRequest const> ListControllersRequestConstPtr;

  class ListControllersResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::controller_manager_msgs::ControllerState _controller_type;
      std::vector<_controller_type> controller;



    ListControllersResponse():
      controller(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __controller_length__ = this->controller.size();
      memcpy(__outbuffer__ + __offset__, &__controller_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __offset__ += this->controller[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __controller_length__ = 0; 
      memcpy(&__controller_length__, __inbuffer__ + __offset__, 4);
      this->controller.resize(__controller_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __offset__ += this->controller[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __controller_length__ = this->controller.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __controller_length__; i++) {
        __length_ += this->controller[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_controller__ = mros::json::Array(__root__["controller"]);
        ((ListControllersResponse*)__msg__)->controller.resize(__array_controller__.Size()); 
        for( uint32_t i = 0; i < __array_controller__.Size(); i++) {
          std::stringstream __stream_controller__;
          mros::json::Writer::Write(__root__["controller"][i], __stream_controller__);
          ((ListControllersResponse*)__msg__)->controller[i].parse(&((ListControllersResponse*)__msg__)->controller[i], __stream_controller__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __controller_length__ = this->controller.size();
      __echo__ += "\"controller\":[";
      for( uint32_t i = 0; i < __controller_length__; i++) {
        if( i == (__controller_length__ - 1)) {
          __echo__ += this->controller[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->controller[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTCONTROLLERS; }
    static std::string getTypeStatic(){ return LISTCONTROLLERS; }
    virtual const std::string getMD5() const { return "1341feb2e63fa791f855565d0da950d8"; }
    static std::string getMD5Static(){ return "1341feb2e63fa791f855565d0da950d8"; }
    virtual const std::string getDefinition() const { return "controller_manager_msgs/ControllerState[] controller\n================================================================================\nMSG: controller_manager_msgs/ControllerState\nstring name\nstring state\nstring type\ncontroller_manager_msgs/HardwareInterfaceResources[] claimed_resources\n================================================================================\nMSG: controller_manager_msgs/HardwareInterfaceResources\nstring hardware_interface\nstring[] resources\n"; }
    static std::string getDefinitionStatic(){ return "controller_manager_msgs/ControllerState[] controller\n================================================================================\nMSG: controller_manager_msgs/ControllerState\nstring name\nstring state\nstring type\ncontroller_manager_msgs/HardwareInterfaceResources[] claimed_resources\n================================================================================\nMSG: controller_manager_msgs/HardwareInterfaceResources\nstring hardware_interface\nstring[] resources\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersResponse> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersResponse> ListControllersResponsePtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ListControllersResponse const> ListControllersResponseConstPtr;

  class ListControllers {
    public:
    typedef ListControllersRequest Request;
    typedef ListControllersResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
