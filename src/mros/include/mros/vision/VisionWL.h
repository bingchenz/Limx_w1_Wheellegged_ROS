#ifndef _MROS_SRV_vision_VisionWL_h
#define _MROS_SRV_vision_VisionWL_h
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

static const char VISIONWL[] = "vision/VisionWL";

  class VisionWLRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _cmd_type;
      _cmd_type cmd;

      #if defined(_WIN32) && defined(PAUSE)
        #undef PAUSE
      #endif
      #if defined(_WIN32) && defined(RESUME)
        #undef RESUME
      #endif
      #if defined(_WIN32) && defined(CANCEL)
        #undef CANCEL
      #endif
      #if defined(_WIN32) && defined(FINISH)
        #undef FINISH
      #endif
      #if defined(_WIN32) && defined(CHECK_SELF)
        #undef CHECK_SELF
      #endif
      #if defined(_WIN32) && defined(ALIGN_UP_STAIRS)
        #undef ALIGN_UP_STAIRS
      #endif
      #if defined(_WIN32) && defined(ALIGN_DW_STAIRS)
        #undef ALIGN_DW_STAIRS
      #endif
      #if defined(_WIN32) && defined(OPEN_CAMERA)
        #undef OPEN_CAMERA
      #endif
      #if defined(_WIN32) && defined(MAX)
        #undef MAX
      #endif

      enum { PAUSE =  1  };
      enum { RESUME =  2  };
      enum { CANCEL =  3  };
      enum { FINISH =  4  };
      enum { CHECK_SELF =  5  };
      enum { ALIGN_UP_STAIRS =  6  };
      enum { ALIGN_DW_STAIRS =  7  };
      enum { OPEN_CAMERA =  8 };
      enum { MAX =  9  };

    VisionWLRequest():
      cmd(0)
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
        ((VisionWLRequest*)__msg__)->cmd = mros::json::Number(__root__["cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_cmd; ss_cmd << "\"cmd\":" << (int16_t)cmd <<"";
      __echo__ += ss_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return VISIONWL; }
    static std::string getTypeStatic(){ return VISIONWL; }
    virtual const std::string getMD5() const { return "130f6023b89ef0b561c9b3bce7109c34"; }
    static std::string getMD5Static(){ return "130f6023b89ef0b561c9b3bce7109c34"; }
    virtual const std::string getDefinition() const { return "int8 PAUSE  = 1\nint8 RESUME = 2\nint8 CANCEL = 3\nint8 FINISH = 4\nint8 CHECK_SELF = 5\nint8 ALIGN_UP_STAIRS = 6\nint8 ALIGN_DW_STAIRS = 7\nint8 OPEN_CAMERA = 8\nint8 MAX    = 9\nint8 cmd\n"; }
    static std::string getDefinitionStatic(){ return "int8 PAUSE  = 1\nint8 RESUME = 2\nint8 CANCEL = 3\nint8 FINISH = 4\nint8 CHECK_SELF = 5\nint8 ALIGN_UP_STAIRS = 6\nint8 ALIGN_DW_STAIRS = 7\nint8 OPEN_CAMERA = 8\nint8 MAX    = 9\nint8 cmd\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::vision::VisionWLRequest> Ptr;
    typedef std::shared_ptr<mros::vision::VisionWLRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::vision::VisionWLRequest> VisionWLRequestPtr;
typedef std::shared_ptr<mros::vision::VisionWLRequest const> VisionWLRequestConstPtr;

  class VisionWLResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    VisionWLResponse():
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
        ((VisionWLResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((VisionWLResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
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
    virtual const std::string getType() const { return VISIONWL; }
    static std::string getTypeStatic(){ return VISIONWL; }
    virtual const std::string getMD5() const { return "130f6023b89ef0b561c9b3bce7109c34"; }
    static std::string getMD5Static(){ return "130f6023b89ef0b561c9b3bce7109c34"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::vision::VisionWLResponse> Ptr;
    typedef std::shared_ptr<mros::vision::VisionWLResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::vision::VisionWLResponse> VisionWLResponsePtr;
typedef std::shared_ptr<mros::vision::VisionWLResponse const> VisionWLResponseConstPtr;

  class VisionWL {
    public:
    typedef VisionWLRequest Request;
    typedef VisionWLResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
