#ifndef _MROS_SRV_motion_ControlMotion_h
#define _MROS_SRV_motion_ControlMotion_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace motion
{

static const char CONTROLMOTION[] = "motion/ControlMotion";

  class ControlMotionRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _motion_cmd_type;
      _motion_cmd_type motion_cmd;

      #if defined(_WIN32) && defined(MOTION_IDLE)
        #undef MOTION_IDLE
      #endif
      #if defined(_WIN32) && defined(MOTION_INIT)
        #undef MOTION_INIT
      #endif
      #if defined(_WIN32) && defined(MOTION_SIT_DOWN)
        #undef MOTION_SIT_DOWN
      #endif
      #if defined(_WIN32) && defined(MOTION_STAND_UP)
        #undef MOTION_STAND_UP
      #endif
      #if defined(_WIN32) && defined(MOTION_FOOT)
        #undef MOTION_FOOT
      #endif
      #if defined(_WIN32) && defined(MOTION_WHEEL)
        #undef MOTION_WHEEL
      #endif
      #if defined(_WIN32) && defined(MOTION_FOOT_WHEEL)
        #undef MOTION_FOOT_WHEEL
      #endif
      #if defined(_WIN32) && defined(MOTION_UP_STAIRS)
        #undef MOTION_UP_STAIRS
      #endif
      #if defined(_WIN32) && defined(MOTION_DW_STAIRS)
        #undef MOTION_DW_STAIRS
      #endif
      #if defined(_WIN32) && defined(MOTION_EMGY_STOP)
        #undef MOTION_EMGY_STOP
      #endif
      #if defined(_WIN32) && defined(MOTION_PAUSE)
        #undef MOTION_PAUSE
      #endif
      #if defined(_WIN32) && defined(MOTION_RESUME)
        #undef MOTION_RESUME
      #endif
      #if defined(_WIN32) && defined(MOTION_CANCEL)
        #undef MOTION_CANCEL
      #endif
      #if defined(_WIN32) && defined(MOTION_FINISH)
        #undef MOTION_FINISH
      #endif
      #if defined(_WIN32) && defined(MOTION_MAX)
        #undef MOTION_MAX
      #endif
      #if defined(_WIN32) && defined(MOTION_EX_UP_STAIRS_VISION_ON)
        #undef MOTION_EX_UP_STAIRS_VISION_ON
      #endif
      #if defined(_WIN32) && defined(MOTION_EX_DW_STAIRS_VISION_ON)
        #undef MOTION_EX_DW_STAIRS_VISION_ON
      #endif
      #if defined(_WIN32) && defined(MOTION_EX_VISION_OFF)
        #undef MOTION_EX_VISION_OFF
      #endif
      #if defined(_WIN32) && defined(MOTION_EX_MAX)
        #undef MOTION_EX_MAX
      #endif

      enum { MOTION_IDLE =  0   };
      enum { MOTION_INIT =  1   };
      enum { MOTION_SIT_DOWN =  2   };
      enum { MOTION_STAND_UP =  3   };
      enum { MOTION_FOOT =  4   };
      enum { MOTION_WHEEL =  5   };
      enum { MOTION_FOOT_WHEEL =  6   };
      enum { MOTION_UP_STAIRS =  7   };
      enum { MOTION_DW_STAIRS =  8   };
      enum { MOTION_EMGY_STOP =  9   };
      enum { MOTION_PAUSE =  10  };
      enum { MOTION_RESUME =  11  };
      enum { MOTION_CANCEL =  12  };
      enum { MOTION_FINISH =  13  };
      enum { MOTION_MAX =  14  };
      enum { MOTION_EX_UP_STAIRS_VISION_ON =  15  };
      enum { MOTION_EX_DW_STAIRS_VISION_ON =  16  };
      enum { MOTION_EX_VISION_OFF =  17  };
      enum { MOTION_EX_MAX =  18  };

    ControlMotionRequest():
      motion_cmd(0)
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
      memcpy(__outbuffer__ + __offset__, &motion_cmd, 1);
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
      memcpy(&motion_cmd, __inbuffer__ + __offset__, 1);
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
        ((ControlMotionRequest*)__msg__)->motion_cmd = mros::json::Number(__root__["motion_cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_motion_cmd; ss_motion_cmd << "\"motion_cmd\":" << (int16_t)motion_cmd <<"";
      __echo__ += ss_motion_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CONTROLMOTION; }
    static std::string getTypeStatic(){ return CONTROLMOTION; }
    virtual const std::string getMD5() const { return "5a27c37067b61301060f3adddf1086c2"; }
    static std::string getMD5Static(){ return "5a27c37067b61301060f3adddf1086c2"; }
    virtual const std::string getDefinition() const { return "int8 MOTION_IDLE      = 0\nint8 MOTION_INIT      = 1\nint8 MOTION_SIT_DOWN  = 2\nint8 MOTION_STAND_UP  = 3\nint8 MOTION_FOOT      = 4\nint8 MOTION_WHEEL     = 5\nint8 MOTION_FOOT_WHEEL= 6\nint8 MOTION_UP_STAIRS = 7\nint8 MOTION_DW_STAIRS = 8\nint8 MOTION_EMGY_STOP = 9\nint8 MOTION_PAUSE     = 10\nint8 MOTION_RESUME    = 11\nint8 MOTION_CANCEL    = 12\nint8 MOTION_FINISH    = 13\nint8 MOTION_MAX       = 14\nint8 MOTION_EX_UP_STAIRS_VISION_ON  = 15\nint8 MOTION_EX_DW_STAIRS_VISION_ON  = 16\nint8 MOTION_EX_VISION_OFF           = 17\nint8 MOTION_EX_MAX    = 18\nint8 motion_cmd\n"; }
    static std::string getDefinitionStatic(){ return "int8 MOTION_IDLE      = 0\nint8 MOTION_INIT      = 1\nint8 MOTION_SIT_DOWN  = 2\nint8 MOTION_STAND_UP  = 3\nint8 MOTION_FOOT      = 4\nint8 MOTION_WHEEL     = 5\nint8 MOTION_FOOT_WHEEL= 6\nint8 MOTION_UP_STAIRS = 7\nint8 MOTION_DW_STAIRS = 8\nint8 MOTION_EMGY_STOP = 9\nint8 MOTION_PAUSE     = 10\nint8 MOTION_RESUME    = 11\nint8 MOTION_CANCEL    = 12\nint8 MOTION_FINISH    = 13\nint8 MOTION_MAX       = 14\nint8 MOTION_EX_UP_STAIRS_VISION_ON  = 15\nint8 MOTION_EX_DW_STAIRS_VISION_ON  = 16\nint8 MOTION_EX_VISION_OFF           = 17\nint8 MOTION_EX_MAX    = 18\nint8 motion_cmd\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::motion::ControlMotionRequest> Ptr;
    typedef std::shared_ptr<mros::motion::ControlMotionRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::motion::ControlMotionRequest> ControlMotionRequestPtr;
typedef std::shared_ptr<mros::motion::ControlMotionRequest const> ControlMotionRequestConstPtr;

  class ControlMotionResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int8_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    ControlMotionResponse():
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
        ((ControlMotionResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((ControlMotionResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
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
    virtual const std::string getType() const { return CONTROLMOTION; }
    static std::string getTypeStatic(){ return CONTROLMOTION; }
    virtual const std::string getMD5() const { return "5a27c37067b61301060f3adddf1086c2"; }
    static std::string getMD5Static(){ return "5a27c37067b61301060f3adddf1086c2"; }
    virtual const std::string getDefinition() const { return "int8 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int8 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::motion::ControlMotionResponse> Ptr;
    typedef std::shared_ptr<mros::motion::ControlMotionResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::motion::ControlMotionResponse> ControlMotionResponsePtr;
typedef std::shared_ptr<mros::motion::ControlMotionResponse const> ControlMotionResponseConstPtr;

  class ControlMotion {
    public:
    typedef ControlMotionRequest Request;
    typedef ControlMotionResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
