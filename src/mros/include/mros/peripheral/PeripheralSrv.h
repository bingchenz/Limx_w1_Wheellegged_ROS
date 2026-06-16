#ifndef _MROS_SRV_peripheral_PeripheralSrv_h
#define _MROS_SRV_peripheral_PeripheralSrv_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace peripheral
{

static const char PERIPHERALSRV[] = "peripheral/PeripheralSrv";

  class PeripheralSrvRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _dev_type_type;
      _dev_type_type dev_type;
      typedef int8_t _dev_cmd_type;
      _dev_cmd_type dev_cmd;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;

      #if defined(_WIN32) && defined(LIGHT_EVT)
        #undef LIGHT_EVT
      #endif
      #if defined(_WIN32) && defined(LIGHT_BAT)
        #undef LIGHT_BAT
      #endif
      #if defined(_WIN32) && defined(SOUND)
        #undef SOUND
      #endif
      #if defined(_WIN32) && defined(POWER_MGR)
        #undef POWER_MGR
      #endif
      #if defined(_WIN32) && defined(JOYSTICK)
        #undef JOYSTICK
      #endif
      #if defined(_WIN32) && defined(DEV_MAX)
        #undef DEV_MAX
      #endif
      #if defined(_WIN32) && defined(CTRL_OFF)
        #undef CTRL_OFF
      #endif
      #if defined(_WIN32) && defined(CTRL_ON)
        #undef CTRL_ON
      #endif
      #if defined(_WIN32) && defined(CTRL_CYCLE)
        #undef CTRL_CYCLE
      #endif
      #if defined(_WIN32) && defined(CTRL_MAX)
        #undef CTRL_MAX
      #endif
      #if defined(_WIN32) && defined(COLOR_RED)
        #undef COLOR_RED
      #endif
      #if defined(_WIN32) && defined(COLOR_BLUE)
        #undef COLOR_BLUE
      #endif
      #if defined(_WIN32) && defined(COLOR_WHITE)
        #undef COLOR_WHITE
      #endif
      #if defined(_WIN32) && defined(COLOR_MAX)
        #undef COLOR_MAX
      #endif
      #if defined(_WIN32) && defined(JS_SETTING)
        #undef JS_SETTING
      #endif
      #if defined(_WIN32) && defined(JS_CTRL_MODE)
        #undef JS_CTRL_MODE
      #endif
      #if defined(_WIN32) && defined(JS_MAX)
        #undef JS_MAX
      #endif

      enum { LIGHT_EVT =  1 };
      enum { LIGHT_BAT =  2 };
      enum { SOUND =  3 };
      enum { POWER_MGR =  5 };
      enum { JOYSTICK =  6 };
      enum { DEV_MAX =  7 };
      enum { CTRL_OFF =  0 };
      enum { CTRL_ON =  1 };
      enum { CTRL_CYCLE =  2 };
      enum { CTRL_MAX =  3 };
      enum { COLOR_RED =  1 };
      enum { COLOR_BLUE =  3 };
      enum { COLOR_WHITE =  4 };
      enum { COLOR_MAX =  5 };
      enum { JS_SETTING =  1 };
      enum { JS_CTRL_MODE =  2 };
      enum { JS_MAX =  2 };

    PeripheralSrvRequest():
      dev_type(0),
      dev_cmd(0),
      data(0)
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
      memcpy(__outbuffer__ + __offset__, &dev_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &dev_cmd, 1);
      __offset__ += 1;
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 1);
      __offset__ += __data_length__ * 1;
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
      memcpy(&dev_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&dev_cmd, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PeripheralSrvRequest*)__msg__)->dev_type = mros::json::Number(__root__["dev_type"]).Value();
        ((PeripheralSrvRequest*)__msg__)->dev_cmd = mros::json::Number(__root__["dev_cmd"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((PeripheralSrvRequest*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((PeripheralSrvRequest*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_dev_type; ss_dev_type << "\"dev_type\":" << (int16_t)dev_type <<",";
      __echo__ += ss_dev_type.str();
      std::stringstream ss_dev_cmd; ss_dev_cmd << "\"dev_cmd\":" << (int16_t)dev_cmd <<",";
      __echo__ += ss_dev_cmd.str();
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return PERIPHERALSRV; }
    static std::string getTypeStatic(){ return PERIPHERALSRV; }
    virtual const std::string getMD5() const { return "b6b6ebf50d9b642a4635c01414c3f2ee"; }
    static std::string getMD5Static(){ return "b6b6ebf50d9b642a4635c01414c3f2ee"; }
    virtual const std::string getDefinition() const { return "int8 LIGHT_EVT = 1\nint8 LIGHT_BAT = 2\nint8 SOUND     = 3\nint8 POWER_MGR = 5\nint8 JOYSTICK  = 6\nint8 DEV_MAX   = 7\nint8 CTRL_OFF   = 0\nint8 CTRL_ON    = 1\nint8 CTRL_CYCLE = 2\nint8 CTRL_MAX   = 3\nint8 COLOR_RED   = 1\nint8 COLOR_BLUE  = 3\nint8 COLOR_WHITE = 4\nint8 COLOR_MAX   = 5\nint8 JS_SETTING = 1\nint8 JS_CTRL_MODE = 2\nint8 JS_MAX  = 2\nint8 dev_type\nint8 dev_cmd\nuint8[] data\n"; }
    static std::string getDefinitionStatic(){ return "int8 LIGHT_EVT = 1\nint8 LIGHT_BAT = 2\nint8 SOUND     = 3\nint8 POWER_MGR = 5\nint8 JOYSTICK  = 6\nint8 DEV_MAX   = 7\nint8 CTRL_OFF   = 0\nint8 CTRL_ON    = 1\nint8 CTRL_CYCLE = 2\nint8 CTRL_MAX   = 3\nint8 COLOR_RED   = 1\nint8 COLOR_BLUE  = 3\nint8 COLOR_WHITE = 4\nint8 COLOR_MAX   = 5\nint8 JS_SETTING = 1\nint8 JS_CTRL_MODE = 2\nint8 JS_MAX  = 2\nint8 dev_type\nint8 dev_cmd\nuint8[] data\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::peripheral::PeripheralSrvRequest> Ptr;
    typedef std::shared_ptr<mros::peripheral::PeripheralSrvRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::peripheral::PeripheralSrvRequest> PeripheralSrvRequestPtr;
typedef std::shared_ptr<mros::peripheral::PeripheralSrvRequest const> PeripheralSrvRequestConstPtr;

  class PeripheralSrvResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    PeripheralSrvResponse():
      result(0),
      msg("")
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
      memcpy(__outbuffer__ + __offset__, &result, 1);
      __offset__ += 1;
      uint32_t __length_msg__ = this->msg.size();
      memcpy(__outbuffer__ + __offset__, &__length_msg__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->msg.c_str(), __length_msg__);
      __offset__ += __length_msg__;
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
      memcpy(&result, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_msg__ = 0;
      memcpy(&__length_msg__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->msg.assign((const char*)&__inbuffer__[__offset__], __length_msg__);
      __offset__ += __length_msg__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_msg__ = this->msg.size();
      __length_ += 4;
      __length_ += __length_msg__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PeripheralSrvResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((PeripheralSrvResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << (int16_t)result <<",";
      __echo__ += ss_result.str();
      __echo__ += "\"msg\":";
      __echo__ += matchString2(msg);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return PERIPHERALSRV; }
    static std::string getTypeStatic(){ return PERIPHERALSRV; }
    virtual const std::string getMD5() const { return "b6b6ebf50d9b642a4635c01414c3f2ee"; }
    static std::string getMD5Static(){ return "b6b6ebf50d9b642a4635c01414c3f2ee"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::peripheral::PeripheralSrvResponse> Ptr;
    typedef std::shared_ptr<mros::peripheral::PeripheralSrvResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::peripheral::PeripheralSrvResponse> PeripheralSrvResponsePtr;
typedef std::shared_ptr<mros::peripheral::PeripheralSrvResponse const> PeripheralSrvResponseConstPtr;

  class PeripheralSrv {
    public:
    typedef PeripheralSrvRequest Request;
    typedef PeripheralSrvResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
