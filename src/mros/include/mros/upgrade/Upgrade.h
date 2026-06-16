#ifndef _MROS_SRV_upgrade_Upgrade_h
#define _MROS_SRV_upgrade_Upgrade_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace upgrade
{

static const char UPGRADE[] = "upgrade/Upgrade";

  class UpgradeRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _cmd_type;
      _cmd_type cmd;
      typedef std::string _content_type;
      _content_type content;

      #if defined(_WIN32) && defined(AUTO)
        #undef AUTO
      #endif
      #if defined(_WIN32) && defined(MANUAL)
        #undef MANUAL
      #endif
      #if defined(_WIN32) && defined(RECOVE)
        #undef RECOVE
      #endif
      #if defined(_WIN32) && defined(CANCEL)
        #undef CANCEL
      #endif
      #if defined(_WIN32) && defined(VERSION)
        #undef VERSION
      #endif
      #if defined(_WIN32) && defined(MAX)
        #undef MAX
      #endif

      enum { AUTO =  1  };
      enum { MANUAL =  2  };
      enum { RECOVE =  3  };
      enum { CANCEL =  4  };
      enum { VERSION =  5  };
      enum { MAX =  6  };

    UpgradeRequest():
      cmd(0),
      content("")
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
      memcpy(__outbuffer__ + __offset__, &cmd, 1);
      __offset__ += 1;
      uint32_t __length_content__ = this->content.size();
      memcpy(__outbuffer__ + __offset__, &__length_content__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->content.c_str(), __length_content__);
      __offset__ += __length_content__;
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
      memcpy(&cmd, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __length_content__ = 0;
      memcpy(&__length_content__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->content.assign((const char*)&__inbuffer__[__offset__], __length_content__);
      __offset__ += __length_content__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __length_content__ = this->content.size();
      __length_ += 4;
      __length_ += __length_content__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((UpgradeRequest*)__msg__)->cmd = mros::json::Number(__root__["cmd"]).Value();
        ((UpgradeRequest*)__msg__)->content = mros::json::String(__root__["content"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_cmd; ss_cmd << "\"cmd\":" << (int16_t)cmd <<",";
      __echo__ += ss_cmd.str();
      __echo__ += "\"content\":";
      __echo__ += matchString2(content);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return UPGRADE; }
    static std::string getTypeStatic(){ return UPGRADE; }
    virtual const std::string getMD5() const { return "f9d0ef51936c5e30f775d89b406e0d7f"; }
    static std::string getMD5Static(){ return "f9d0ef51936c5e30f775d89b406e0d7f"; }
    virtual const std::string getDefinition() const { return "int8 AUTO    = 1\nint8 MANUAL  = 2\nint8 RECOVE  = 3\nint8 CANCEL  = 4\nint8 VERSION = 5\nint8 MAX     = 6\nint8 cmd\nstring content\n"; }
    static std::string getDefinitionStatic(){ return "int8 AUTO    = 1\nint8 MANUAL  = 2\nint8 RECOVE  = 3\nint8 CANCEL  = 4\nint8 VERSION = 5\nint8 MAX     = 6\nint8 cmd\nstring content\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::upgrade::UpgradeRequest> Ptr;
    typedef std::shared_ptr<mros::upgrade::UpgradeRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::upgrade::UpgradeRequest> UpgradeRequestPtr;
typedef std::shared_ptr<mros::upgrade::UpgradeRequest const> UpgradeRequestConstPtr;

  class UpgradeResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    UpgradeResponse():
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
        ((UpgradeResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((UpgradeResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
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
    virtual const std::string getType() const { return UPGRADE; }
    static std::string getTypeStatic(){ return UPGRADE; }
    virtual const std::string getMD5() const { return "f9d0ef51936c5e30f775d89b406e0d7f"; }
    static std::string getMD5Static(){ return "f9d0ef51936c5e30f775d89b406e0d7f"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::upgrade::UpgradeResponse> Ptr;
    typedef std::shared_ptr<mros::upgrade::UpgradeResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::upgrade::UpgradeResponse> UpgradeResponsePtr;
typedef std::shared_ptr<mros::upgrade::UpgradeResponse const> UpgradeResponseConstPtr;

  class Upgrade {
    public:
    typedef UpgradeRequest Request;
    typedef UpgradeResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
