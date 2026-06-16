#ifndef _MROS_SRV_vision_Vision_h
#define _MROS_SRV_vision_Vision_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace vision
{

static const char VISION[] = "vision/Vision";

  class VisionRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _vision_cmd_type;
      _vision_cmd_type vision_cmd;

      #if defined(_WIN32) && defined(VISION_UP_STAIRS)
        #undef VISION_UP_STAIRS
      #endif
      #if defined(_WIN32) && defined(VISION_DW_STAIRS)
        #undef VISION_DW_STAIRS
      #endif
      #if defined(_WIN32) && defined(VISION_PAUSE)
        #undef VISION_PAUSE
      #endif
      #if defined(_WIN32) && defined(VISION_RESUME)
        #undef VISION_RESUME
      #endif
      #if defined(_WIN32) && defined(VISION_CANCEL)
        #undef VISION_CANCEL
      #endif
      #if defined(_WIN32) && defined(VISION_FINISH)
        #undef VISION_FINISH
      #endif
      #if defined(_WIN32) && defined(VISION_MAX)
        #undef VISION_MAX
      #endif

      enum { VISION_UP_STAIRS =  0  };
      enum { VISION_DW_STAIRS =  1  };
      enum { VISION_PAUSE =  2  };
      enum { VISION_RESUME =  3  };
      enum { VISION_CANCEL =  4  };
      enum { VISION_FINISH =  5  };
      enum { VISION_MAX =  6  };

    VisionRequest():
      vision_cmd(0)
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
      memcpy(__outbuffer__ + __offset__, &vision_cmd, 1);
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
      memcpy(&vision_cmd, __inbuffer__ + __offset__, 1);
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
        ((VisionRequest*)__msg__)->vision_cmd = mros::json::Number(__root__["vision_cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_vision_cmd; ss_vision_cmd << "\"vision_cmd\":" << (int16_t)vision_cmd <<"";
      __echo__ += ss_vision_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return VISION; }
    static std::string getTypeStatic(){ return VISION; }
    virtual const std::string getMD5() const { return "8ad68001714797612c3aa402d270b9fc"; }
    static std::string getMD5Static(){ return "8ad68001714797612c3aa402d270b9fc"; }
    virtual const std::string getDefinition() const { return "int8 VISION_UP_STAIRS = 0\nint8 VISION_DW_STAIRS = 1\nint8 VISION_PAUSE     = 2\nint8 VISION_RESUME    = 3\nint8 VISION_CANCEL    = 4\nint8 VISION_FINISH    = 5\nint8 VISION_MAX       = 6\nint8 vision_cmd\n"; }
    static std::string getDefinitionStatic(){ return "int8 VISION_UP_STAIRS = 0\nint8 VISION_DW_STAIRS = 1\nint8 VISION_PAUSE     = 2\nint8 VISION_RESUME    = 3\nint8 VISION_CANCEL    = 4\nint8 VISION_FINISH    = 5\nint8 VISION_MAX       = 6\nint8 vision_cmd\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::vision::VisionRequest> Ptr;
    typedef std::shared_ptr<mros::vision::VisionRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::vision::VisionRequest> VisionRequestPtr;
typedef std::shared_ptr<mros::vision::VisionRequest const> VisionRequestConstPtr;

  class VisionResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    VisionResponse():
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
        ((VisionResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((VisionResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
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
    virtual const std::string getType() const { return VISION; }
    static std::string getTypeStatic(){ return VISION; }
    virtual const std::string getMD5() const { return "8ad68001714797612c3aa402d270b9fc"; }
    static std::string getMD5Static(){ return "8ad68001714797612c3aa402d270b9fc"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::vision::VisionResponse> Ptr;
    typedef std::shared_ptr<mros::vision::VisionResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::vision::VisionResponse> VisionResponsePtr;
typedef std::shared_ptr<mros::vision::VisionResponse const> VisionResponseConstPtr;

  class Vision {
    public:
    typedef VisionRequest Request;
    typedef VisionResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
