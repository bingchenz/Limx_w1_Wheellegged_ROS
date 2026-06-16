#ifndef _MROS_SRV_motion_ControlMotionWL_h
#define _MROS_SRV_motion_ControlMotionWL_h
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

static const char CONTROLMOTIONWL[] = "motion/ControlMotionWL";

  class ControlMotionWLRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _cmd_type;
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
      #if defined(_WIN32) && defined(IDLE)
        #undef IDLE
      #endif
      #if defined(_WIN32) && defined(CHECK_SELF)
        #undef CHECK_SELF
      #endif
      #if defined(_WIN32) && defined(CALIBRATE_JOINT)
        #undef CALIBRATE_JOINT
      #endif
      #if defined(_WIN32) && defined(RETURN_HOME)
        #undef RETURN_HOME
      #endif
      #if defined(_WIN32) && defined(EMGY_STOP)
        #undef EMGY_STOP
      #endif
      #if defined(_WIN32) && defined(SIT_DOWN)
        #undef SIT_DOWN
      #endif
      #if defined(_WIN32) && defined(STAND_UP)
        #undef STAND_UP
      #endif
      #if defined(_WIN32) && defined(POSTURE)
        #undef POSTURE
      #endif
      #if defined(_WIN32) && defined(ALIGN_STAIRS)
        #undef ALIGN_STAIRS
      #endif
      #if defined(_WIN32) && defined(UP_STAIRS)
        #undef UP_STAIRS
      #endif
      #if defined(_WIN32) && defined(DW_STAIRS)
        #undef DW_STAIRS
      #endif
      #if defined(_WIN32) && defined(LOCK_POSE)
        #undef LOCK_POSE
      #endif
      #if defined(_WIN32) && defined(MODE_VISION)
        #undef MODE_VISION
      #endif
      #if defined(_WIN32) && defined(MODE_LEGGED)
        #undef MODE_LEGGED
      #endif
      #if defined(_WIN32) && defined(MODE_WHEELED)
        #undef MODE_WHEELED
      #endif
      #if defined(_WIN32) && defined(MODE_FIX_WHEEL)
        #undef MODE_FIX_WHEEL
      #endif
      #if defined(_WIN32) && defined(MODE_DRIVING)
        #undef MODE_DRIVING
      #endif
      #if defined(_WIN32) && defined(MARK_TIME)
        #undef MARK_TIME
      #endif
      #if defined(_WIN32) && defined(STOP_MARK_TIME)
        #undef STOP_MARK_TIME
      #endif
      #if defined(_WIN32) && defined(MODE_POSTURE)
        #undef MODE_POSTURE
      #endif
      #if defined(_WIN32) && defined(MAX)
        #undef MAX
      #endif
      #if defined(_WIN32) && defined(TEST_JOINT_TORQUE)
        #undef TEST_JOINT_TORQUE
      #endif
      #if defined(_WIN32) && defined(TEST_GRAVITY_COMPENSATION)
        #undef TEST_GRAVITY_COMPENSATION
      #endif
      #if defined(_WIN32) && defined(TEST_STANCE_PD)
        #undef TEST_STANCE_PD
      #endif
      #if defined(_WIN32) && defined(TEST_SWING_WBC)
        #undef TEST_SWING_WBC
      #endif
      #if defined(_WIN32) && defined(TEST_SWING_NMPC)
        #undef TEST_SWING_NMPC
      #endif
      #if defined(_WIN32) && defined(TEST_LOWER_BODY)
        #undef TEST_LOWER_BODY
      #endif
      #if defined(_WIN32) && defined(TEST_SLOP)
        #undef TEST_SLOP
      #endif
      #if defined(_WIN32) && defined(TEST_FLAG_STONE)
        #undef TEST_FLAG_STONE
      #endif
      #if defined(_WIN32) && defined(TEST_COBBLES_STONE)
        #undef TEST_COBBLES_STONE
      #endif
      #if defined(_WIN32) && defined(TEST_SPEED_BUMPS)
        #undef TEST_SPEED_BUMPS
      #endif
      #if defined(_WIN32) && defined(TEST_WHEEL_DRIVING)
        #undef TEST_WHEEL_DRIVING
      #endif
      #if defined(_WIN32) && defined(TEST_STRETCH)
        #undef TEST_STRETCH
      #endif
      #if defined(_WIN32) && defined(TEST_CROSSCURB)
        #undef TEST_CROSSCURB
      #endif
      #if defined(_WIN32) && defined(TEST_DRIVING_DIRECTION_SWITCH)
        #undef TEST_DRIVING_DIRECTION_SWITCH
      #endif
      #if defined(_WIN32) && defined(TEST_DOWN_SLOP)
        #undef TEST_DOWN_SLOP
      #endif
      #if defined(_WIN32) && defined(TEST_ADJUSTMENT)
        #undef TEST_ADJUSTMENT
      #endif
      #if defined(_WIN32) && defined(TEST_FINE_ADJUSTMENT)
        #undef TEST_FINE_ADJUSTMENT
      #endif
      #if defined(_WIN32) && defined(TEST_ACTION1)
        #undef TEST_ACTION1
      #endif
      #if defined(_WIN32) && defined(TEST_ACTION2)
        #undef TEST_ACTION2
      #endif
      #if defined(_WIN32) && defined(TEST_ACTION3)
        #undef TEST_ACTION3
      #endif
      #if defined(_WIN32) && defined(TEST_ACTION4)
        #undef TEST_ACTION4
      #endif

      enum { PAUSE =  1  };
      enum { RESUME =  2  };
      enum { CANCEL =  3  };
      enum { FINISH =  4  };
      enum { IDLE =  5   };
      enum { CHECK_SELF =  6   };
      enum { CALIBRATE_JOINT =  7   };
      enum { RETURN_HOME =  8   };
      enum { EMGY_STOP =  9   };
      enum { SIT_DOWN =  10  };
      enum { STAND_UP =  11  };
      enum { POSTURE =  12  };
      enum { ALIGN_STAIRS =  13  };
      enum { UP_STAIRS =  14  };
      enum { DW_STAIRS =  15  };
      enum { LOCK_POSE =  16  };
      enum { MODE_VISION =  17  };
      enum { MODE_LEGGED =  18  };
      enum { MODE_WHEELED =  19  };
      enum { MODE_FIX_WHEEL =  20  };
      enum { MODE_DRIVING =  21  };
      enum { MARK_TIME =  22  };
      enum { STOP_MARK_TIME =  23  };
      enum { MODE_POSTURE =  24  };
      enum { MAX =  25 };
      enum { TEST_JOINT_TORQUE =  100  };
      enum { TEST_GRAVITY_COMPENSATION =  101  };
      enum { TEST_STANCE_PD =  102  };
      enum { TEST_SWING_WBC =  103  };
      enum { TEST_SWING_NMPC =  104  };
      enum { TEST_LOWER_BODY =  105  };
      enum { TEST_SLOP =  106  };
      enum { TEST_FLAG_STONE =  107  };
      enum { TEST_COBBLES_STONE =  108  };
      enum { TEST_SPEED_BUMPS =  109  };
      enum { TEST_WHEEL_DRIVING =  110  };
      enum { TEST_STRETCH =  111  };
      enum { TEST_CROSSCURB =  112  };
      enum { TEST_DRIVING_DIRECTION_SWITCH =  113  };
      enum { TEST_DOWN_SLOP =  114  };
      enum { TEST_ADJUSTMENT =  115  };
      enum { TEST_FINE_ADJUSTMENT =  116  };
      enum { TEST_ACTION1 =  200  };
      enum { TEST_ACTION2 =  201 };
      enum { TEST_ACTION3 =  202 };
      enum { TEST_ACTION4 =  203 };

    ControlMotionWLRequest():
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
      memcpy(__outbuffer__ + __offset__, &cmd, 4);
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
      memcpy(&cmd, __inbuffer__ + __offset__, 4);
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
        ((ControlMotionWLRequest*)__msg__)->cmd = mros::json::Number(__root__["cmd"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_cmd; ss_cmd << "\"cmd\":" << cmd <<"";
      __echo__ += ss_cmd.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CONTROLMOTIONWL; }
    static std::string getTypeStatic(){ return CONTROLMOTIONWL; }
    virtual const std::string getMD5() const { return "c9f315af133312bb94634ba9747b10a2"; }
    static std::string getMD5Static(){ return "c9f315af133312bb94634ba9747b10a2"; }
    virtual const std::string getDefinition() const { return "int32 PAUSE        = 1\nint32 RESUME       = 2\nint32 CANCEL       = 3\nint32 FINISH       = 4\nint32 IDLE         = 5\nint32 CHECK_SELF   = 6\nint32 CALIBRATE_JOINT = 7\nint32 RETURN_HOME  = 8\nint32 EMGY_STOP    = 9\nint32 SIT_DOWN     = 10\nint32 STAND_UP     = 11\nint32 POSTURE      = 12\nint32 ALIGN_STAIRS = 13\nint32 UP_STAIRS    = 14\nint32 DW_STAIRS    = 15\nint32 LOCK_POSE    = 16\nint32 MODE_VISION     = 17\nint32 MODE_LEGGED     = 18\nint32 MODE_WHEELED    = 19\nint32 MODE_FIX_WHEEL  = 20\nint32 MODE_DRIVING    = 21\nint32 MARK_TIME       = 22\nint32 STOP_MARK_TIME  = 23\nint32 MODE_POSTURE    = 24\nint32 MAX             = 25\nint32 TEST_JOINT_TORQUE           = 100\nint32 TEST_GRAVITY_COMPENSATION   = 101\nint32 TEST_STANCE_PD              = 102\nint32 TEST_SWING_WBC              = 103\nint32 TEST_SWING_NMPC             = 104\nint32 TEST_LOWER_BODY             = 105\nint32 TEST_SLOP                   = 106\nint32 TEST_FLAG_STONE             = 107\nint32 TEST_COBBLES_STONE          = 108\nint32 TEST_SPEED_BUMPS            = 109\nint32 TEST_WHEEL_DRIVING               = 110\nint32 TEST_STRETCH                     = 111\nint32 TEST_CROSSCURB                   = 112\nint32 TEST_DRIVING_DIRECTION_SWITCH    = 113\nint32 TEST_DOWN_SLOP                   = 114\nint32 TEST_ADJUSTMENT                  = 115\nint32 TEST_FINE_ADJUSTMENT             = 116\nint32 TEST_ACTION1      = 200\nint32 TEST_ACTION2      = 201\nint32 TEST_ACTION3      = 202\nint32 TEST_ACTION4      = 203\nint32 cmd\n"; }
    static std::string getDefinitionStatic(){ return "int32 PAUSE        = 1\nint32 RESUME       = 2\nint32 CANCEL       = 3\nint32 FINISH       = 4\nint32 IDLE         = 5\nint32 CHECK_SELF   = 6\nint32 CALIBRATE_JOINT = 7\nint32 RETURN_HOME  = 8\nint32 EMGY_STOP    = 9\nint32 SIT_DOWN     = 10\nint32 STAND_UP     = 11\nint32 POSTURE      = 12\nint32 ALIGN_STAIRS = 13\nint32 UP_STAIRS    = 14\nint32 DW_STAIRS    = 15\nint32 LOCK_POSE    = 16\nint32 MODE_VISION     = 17\nint32 MODE_LEGGED     = 18\nint32 MODE_WHEELED    = 19\nint32 MODE_FIX_WHEEL  = 20\nint32 MODE_DRIVING    = 21\nint32 MARK_TIME       = 22\nint32 STOP_MARK_TIME  = 23\nint32 MODE_POSTURE    = 24\nint32 MAX             = 25\nint32 TEST_JOINT_TORQUE           = 100\nint32 TEST_GRAVITY_COMPENSATION   = 101\nint32 TEST_STANCE_PD              = 102\nint32 TEST_SWING_WBC              = 103\nint32 TEST_SWING_NMPC             = 104\nint32 TEST_LOWER_BODY             = 105\nint32 TEST_SLOP                   = 106\nint32 TEST_FLAG_STONE             = 107\nint32 TEST_COBBLES_STONE          = 108\nint32 TEST_SPEED_BUMPS            = 109\nint32 TEST_WHEEL_DRIVING               = 110\nint32 TEST_STRETCH                     = 111\nint32 TEST_CROSSCURB                   = 112\nint32 TEST_DRIVING_DIRECTION_SWITCH    = 113\nint32 TEST_DOWN_SLOP                   = 114\nint32 TEST_ADJUSTMENT                  = 115\nint32 TEST_FINE_ADJUSTMENT             = 116\nint32 TEST_ACTION1      = 200\nint32 TEST_ACTION2      = 201\nint32 TEST_ACTION3      = 202\nint32 TEST_ACTION4      = 203\nint32 cmd\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::motion::ControlMotionWLRequest> Ptr;
    typedef std::shared_ptr<mros::motion::ControlMotionWLRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::motion::ControlMotionWLRequest> ControlMotionWLRequestPtr;
typedef std::shared_ptr<mros::motion::ControlMotionWLRequest const> ControlMotionWLRequestConstPtr;

  class ControlMotionWLResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    ControlMotionWLResponse():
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
      memcpy(__outbuffer__ + __offset__, &result, 4);
      __offset__ += 4;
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
      memcpy(&result, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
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
      __length_ += 4;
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
        ((ControlMotionWLResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((ControlMotionWLResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << result <<",";
      __echo__ += ss_result.str();
      __echo__ += "\"msg\":";
      __echo__ += matchString2(msg);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return CONTROLMOTIONWL; }
    static std::string getTypeStatic(){ return CONTROLMOTIONWL; }
    virtual const std::string getMD5() const { return "c9f315af133312bb94634ba9747b10a2"; }
    static std::string getMD5Static(){ return "c9f315af133312bb94634ba9747b10a2"; }
    virtual const std::string getDefinition() const { return "int32 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int32 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::motion::ControlMotionWLResponse> Ptr;
    typedef std::shared_ptr<mros::motion::ControlMotionWLResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::motion::ControlMotionWLResponse> ControlMotionWLResponsePtr;
typedef std::shared_ptr<mros::motion::ControlMotionWLResponse const> ControlMotionWLResponseConstPtr;

  class ControlMotionWL {
    public:
    typedef ControlMotionWLRequest Request;
    typedef ControlMotionWLResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
