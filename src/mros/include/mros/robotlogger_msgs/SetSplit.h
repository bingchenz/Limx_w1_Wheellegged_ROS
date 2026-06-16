#ifndef _MROS_SRV_robotlogger_msgs_SetSplit_h
#define _MROS_SRV_robotlogger_msgs_SetSplit_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace robotlogger_msgs
{

static const char SETSPLIT[] = "robotlogger_msgs/SetSplit";

  class SetSplitRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _mode_type;
      _mode_type mode;

      #if defined(_WIN32) && defined(SPLIT_NORMAL)
        #undef SPLIT_NORMAL
      #endif
      #if defined(_WIN32) && defined(SPLIT_RESET)
        #undef SPLIT_RESET
      #endif
      #if defined(_WIN32) && defined(SPLIT_NEW)
        #undef SPLIT_NEW
      #endif

      enum { SPLIT_NORMAL =  0 };
      enum { SPLIT_RESET =  1 };
      enum { SPLIT_NEW =  2 };

    SetSplitRequest():
      mode(0)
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
      memcpy(__outbuffer__ + __offset__, &mode, 4);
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
      memcpy(&mode, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetSplitRequest*)__msg__)->mode = mros::json::Number(__root__["mode"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_mode; ss_mode << "\"mode\":" << mode <<"";
      __echo__ += ss_mode.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETSPLIT; }
    static std::string getTypeStatic(){ return SETSPLIT; }
    virtual const std::string getMD5() const { return "139a0b1881b7f595aaa78e1e7f4da0de"; }
    static std::string getMD5Static(){ return "139a0b1881b7f595aaa78e1e7f4da0de"; }
    virtual const std::string getDefinition() const { return "int32 SPLIT_NORMAL = 0\nint32 SPLIT_RESET  = 1\nint32 SPLIT_NEW    = 2\nint32 mode\n"; }
    static std::string getDefinitionStatic(){ return "int32 SPLIT_NORMAL = 0\nint32 SPLIT_RESET  = 1\nint32 SPLIT_NEW    = 2\nint32 mode\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitRequest> Ptr;
    typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitRequest> SetSplitRequestPtr;
typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitRequest const> SetSplitRequestConstPtr;

  class SetSplitResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    SetSplitResponse():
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
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetSplitResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<"";
      __echo__ += ss_success.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETSPLIT; }
    static std::string getTypeStatic(){ return SETSPLIT; }
    virtual const std::string getMD5() const { return "139a0b1881b7f595aaa78e1e7f4da0de"; }
    static std::string getMD5Static(){ return "139a0b1881b7f595aaa78e1e7f4da0de"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitResponse> Ptr;
    typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitResponse> SetSplitResponsePtr;
typedef std::shared_ptr<mros::robotlogger_msgs::SetSplitResponse const> SetSplitResponseConstPtr;

  class SetSplit {
    public:
    typedef SetSplitRequest Request;
    typedef SetSplitResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
