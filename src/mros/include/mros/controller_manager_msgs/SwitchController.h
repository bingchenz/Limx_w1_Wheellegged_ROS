#ifndef _MROS_SRV_controller_manager_msgs_SwitchController_h
#define _MROS_SRV_controller_manager_msgs_SwitchController_h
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

static const char SWITCHCONTROLLER[] = "controller_manager_msgs/SwitchController";

  class SwitchControllerRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _start_controllers_type;
      std::vector<_start_controllers_type> start_controllers;
      typedef std::string _stop_controllers_type;
      std::vector<_stop_controllers_type> stop_controllers;
      typedef int32_t _strictness_type;
      _strictness_type strictness;
      typedef bool _start_asap_type;
      _start_asap_type start_asap;
      typedef double _timeout_type;
      _timeout_type timeout;

      #if defined(_WIN32) && defined(BEST_EFFORT)
        #undef BEST_EFFORT
      #endif
      #if defined(_WIN32) && defined(STRICT)
        #undef STRICT
      #endif

      enum { BEST_EFFORT = 1 };
      enum { STRICT = 2 };

    SwitchControllerRequest():
      start_controllers(0),
      stop_controllers(0),
      strictness(0),
      start_asap(0),
      timeout(0)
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
      uint32_t __start_controllers_length__ = this->start_controllers.size();
      memcpy(__outbuffer__ + __offset__, &__start_controllers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __start_controllers_length__; i++) {
        uint32_t __length_start_controllersi__ = this->start_controllers[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_start_controllersi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->start_controllers[i].c_str(), __length_start_controllersi__);
        __offset__ += __length_start_controllersi__;
      }
      uint32_t __stop_controllers_length__ = this->stop_controllers.size();
      memcpy(__outbuffer__ + __offset__, &__stop_controllers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __stop_controllers_length__; i++) {
        uint32_t __length_stop_controllersi__ = this->stop_controllers[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_stop_controllersi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->stop_controllers[i].c_str(), __length_stop_controllersi__);
        __offset__ += __length_stop_controllersi__;
      }
      memcpy(__outbuffer__ + __offset__, &strictness, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_start_asap__;
      __u_start_asap__.real__ = this->start_asap;
      *(__outbuffer__ + __offset__ + 0) = (__u_start_asap__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &timeout, 8);
      __offset__ += 8;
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
      uint32_t __start_controllers_length__ = 0; 
      memcpy(&__start_controllers_length__, __inbuffer__ + __offset__, 4);
      this->start_controllers.resize(__start_controllers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __start_controllers_length__; i++) {
        uint32_t __length_start_controllersi__ = 0;
        memcpy(&__length_start_controllersi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->start_controllers[i].assign((const char*)&__inbuffer__[__offset__], __length_start_controllersi__);
        __offset__ += __length_start_controllersi__;
      }
      uint32_t __stop_controllers_length__ = 0; 
      memcpy(&__stop_controllers_length__, __inbuffer__ + __offset__, 4);
      this->stop_controllers.resize(__stop_controllers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __stop_controllers_length__; i++) {
        uint32_t __length_stop_controllersi__ = 0;
        memcpy(&__length_stop_controllersi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->stop_controllers[i].assign((const char*)&__inbuffer__[__offset__], __length_stop_controllersi__);
        __offset__ += __length_stop_controllersi__;
      }
      memcpy(&strictness, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_start_asap__;
      __u_start_asap__.base__ = 0;
      __u_start_asap__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->start_asap = __u_start_asap__.real__;
      __offset__ += 1;
      memcpy(&timeout, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __start_controllers_length__ = this->start_controllers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __start_controllers_length__; i++) {
        uint32_t __length_start_controllersi__ = this->start_controllers[i].size();
        __length_ += 4;
        __length_ += __length_start_controllersi__;
      }
      uint32_t __stop_controllers_length__ = this->stop_controllers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __stop_controllers_length__; i++) {
        uint32_t __length_stop_controllersi__ = this->stop_controllers[i].size();
        __length_ += 4;
        __length_ += __length_stop_controllersi__;
      }
      __length_ += 4;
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
        mros::json::Array __array_start_controllers__ = mros::json::Array(__root__["start_controllers"]);
        ((SwitchControllerRequest*)__msg__)->start_controllers.resize(__array_start_controllers__.Size()); 
        for( uint32_t i = 0; i < __array_start_controllers__.Size(); i++) {
          ((SwitchControllerRequest*)__msg__)->start_controllers[i] = mros::json::String(__root__["start_controllers"][i]).Value();
        }
        mros::json::Array __array_stop_controllers__ = mros::json::Array(__root__["stop_controllers"]);
        ((SwitchControllerRequest*)__msg__)->stop_controllers.resize(__array_stop_controllers__.Size()); 
        for( uint32_t i = 0; i < __array_stop_controllers__.Size(); i++) {
          ((SwitchControllerRequest*)__msg__)->stop_controllers[i] = mros::json::String(__root__["stop_controllers"][i]).Value();
        }
        ((SwitchControllerRequest*)__msg__)->strictness = mros::json::Number(__root__["strictness"]).Value();
        ((SwitchControllerRequest*)__msg__)->start_asap = mros::json::Number(__root__["start_asap"]).Value();
        ((SwitchControllerRequest*)__msg__)->timeout = mros::json::Number(__root__["timeout"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __start_controllers_length__ = this->start_controllers.size();
      __echo__ += "\"start_controllers\":[";
      for( uint32_t i = 0; i < __start_controllers_length__; i++) {
        if( i == (__start_controllers_length__ - 1)) {
          __echo__ += matchString2(start_controllers[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(start_controllers[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __stop_controllers_length__ = this->stop_controllers.size();
      __echo__ += "\"stop_controllers\":[";
      for( uint32_t i = 0; i < __stop_controllers_length__; i++) {
        if( i == (__stop_controllers_length__ - 1)) {
          __echo__ += matchString2(stop_controllers[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(stop_controllers[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_strictness; ss_strictness << "\"strictness\":" << strictness <<",";
      __echo__ += ss_strictness.str();
      std::stringstream ss_start_asap; ss_start_asap << "\"start_asap\":" << start_asap <<",";
      __echo__ += ss_start_asap.str();
      std::stringstream ss_timeout; ss_timeout << "\"timeout\":" << timeout <<"";
      __echo__ += ss_timeout.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SWITCHCONTROLLER; }
    static std::string getTypeStatic(){ return SWITCHCONTROLLER; }
    virtual const std::string getMD5() const { return "b29a7abc673b2c54c14b54e50f8d06a5"; }
    static std::string getMD5Static(){ return "b29a7abc673b2c54c14b54e50f8d06a5"; }
    virtual const std::string getDefinition() const { return "string[] start_controllers\nstring[] stop_controllers\nint32 strictness\nint32 BEST_EFFORT=1\nint32 STRICT=2\nbool start_asap\nfloat64 timeout\n"; }
    static std::string getDefinitionStatic(){ return "string[] start_controllers\nstring[] stop_controllers\nint32 strictness\nint32 BEST_EFFORT=1\nint32 STRICT=2\nbool start_asap\nfloat64 timeout\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerRequest> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerRequest> SwitchControllerRequestPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerRequest const> SwitchControllerRequestConstPtr;

  class SwitchControllerResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _ok_type;
      _ok_type ok;



    SwitchControllerResponse():
      ok(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_ok__;
      __u_ok__.real__ = this->ok;
      *(__outbuffer__ + __offset__ + 0) = (__u_ok__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_ok__;
      __u_ok__.base__ = 0;
      __u_ok__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->ok = __u_ok__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SwitchControllerResponse*)__msg__)->ok = mros::json::Number(__root__["ok"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_ok; ss_ok << "\"ok\":" << ok <<"";
      __echo__ += ss_ok.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SWITCHCONTROLLER; }
    static std::string getTypeStatic(){ return SWITCHCONTROLLER; }
    virtual const std::string getMD5() const { return "b29a7abc673b2c54c14b54e50f8d06a5"; }
    static std::string getMD5Static(){ return "b29a7abc673b2c54c14b54e50f8d06a5"; }
    virtual const std::string getDefinition() const { return "bool ok\n"; }
    static std::string getDefinitionStatic(){ return "bool ok\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerResponse> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerResponse> SwitchControllerResponsePtr;
typedef std::shared_ptr<mros::controller_manager_msgs::SwitchControllerResponse const> SwitchControllerResponseConstPtr;

  class SwitchController {
    public:
    typedef SwitchControllerRequest Request;
    typedef SwitchControllerResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
