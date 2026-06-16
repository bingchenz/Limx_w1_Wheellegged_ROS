#ifndef _MROS_SRV_controller_msgs_SetRCMode_h
#define _MROS_SRV_controller_msgs_SetRCMode_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace controller_msgs
{

static const char SETRCMODE[] = "controller_msgs/SetRCMode";

  class SetRCModeRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _current_mode_type;
      _current_mode_type current_mode;
      typedef int8_t _change_to_mode_type;
      _change_to_mode_type change_to_mode;

      #if defined(_WIN32) && defined(IDLE_MODE)
        #undef IDLE_MODE
      #endif
      #if defined(_WIN32) && defined(NAVI_MODE)
        #undef NAVI_MODE
      #endif
      #if defined(_WIN32) && defined(USER_MODE)
        #undef USER_MODE
      #endif
      #if defined(_WIN32) && defined(MANUAL_MODE)
        #undef MANUAL_MODE
      #endif

      enum { IDLE_MODE =  0   };
      enum { NAVI_MODE =  1   };
      enum { USER_MODE =  2   };
      enum { MANUAL_MODE =  3   };

    SetRCModeRequest():
      current_mode(0),
      change_to_mode(0)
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
      memcpy(__outbuffer__ + __offset__, &current_mode, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &change_to_mode, 1);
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
      memcpy(&current_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&change_to_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetRCModeRequest*)__msg__)->current_mode = mros::json::Number(__root__["current_mode"]).Value();
        ((SetRCModeRequest*)__msg__)->change_to_mode = mros::json::Number(__root__["change_to_mode"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_current_mode; ss_current_mode << "\"current_mode\":" << (int16_t)current_mode <<",";
      __echo__ += ss_current_mode.str();
      std::stringstream ss_change_to_mode; ss_change_to_mode << "\"change_to_mode\":" << (int16_t)change_to_mode <<"";
      __echo__ += ss_change_to_mode.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETRCMODE; }
    static std::string getTypeStatic(){ return SETRCMODE; }
    virtual const std::string getMD5() const { return "a3db3b488d101674bd33cc2f63a13cb9"; }
    static std::string getMD5Static(){ return "a3db3b488d101674bd33cc2f63a13cb9"; }
    virtual const std::string getDefinition() const { return "int8 IDLE_MODE    = 0\nint8 NAVI_MODE    = 1\nint8 USER_MODE    = 2\nint8 MANUAL_MODE  = 3\nint8 current_mode\nint8 change_to_mode\n"; }
    static std::string getDefinitionStatic(){ return "int8 IDLE_MODE    = 0\nint8 NAVI_MODE    = 1\nint8 USER_MODE    = 2\nint8 MANUAL_MODE  = 3\nint8 current_mode\nint8 change_to_mode\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_msgs::SetRCModeRequest> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::SetRCModeRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::SetRCModeRequest> SetRCModeRequestPtr;
typedef std::shared_ptr<mros::controller_msgs::SetRCModeRequest const> SetRCModeRequestConstPtr;

  class SetRCModeResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _error_type;
      _error_type error;
      typedef bool _success_type;
      _success_type success;



    SetRCModeResponse():
      error(""),
      success(0)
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
      uint32_t __length_error__ = this->error.size();
      memcpy(__outbuffer__ + __offset__, &__length_error__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->error.c_str(), __length_error__);
      __offset__ += __length_error__;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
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
      uint32_t __length_error__ = 0;
      memcpy(&__length_error__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->error.assign((const char*)&__inbuffer__[__offset__], __length_error__);
      __offset__ += __length_error__;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_error__ = this->error.size();
      __length_ += 4;
      __length_ += __length_error__;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetRCModeResponse*)__msg__)->error = mros::json::String(__root__["error"]).Value();
        ((SetRCModeResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"error\":";
      __echo__ += matchString2(error);
      __echo__ += ",";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<"";
      __echo__ += ss_success.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETRCMODE; }
    static std::string getTypeStatic(){ return SETRCMODE; }
    virtual const std::string getMD5() const { return "a3db3b488d101674bd33cc2f63a13cb9"; }
    static std::string getMD5Static(){ return "a3db3b488d101674bd33cc2f63a13cb9"; }
    virtual const std::string getDefinition() const { return "string error\nbool success\n"; }
    static std::string getDefinitionStatic(){ return "string error\nbool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_msgs::SetRCModeResponse> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::SetRCModeResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::SetRCModeResponse> SetRCModeResponsePtr;
typedef std::shared_ptr<mros::controller_msgs::SetRCModeResponse const> SetRCModeResponseConstPtr;

  class SetRCMode {
    public:
    typedef SetRCModeRequest Request;
    typedef SetRCModeResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
