#ifndef _MROS_MSG_controller_msgs_RCCmdStamped_h
#define _MROS_MSG_controller_msgs_RCCmdStamped_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class RCCmdStamped : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _mode_type;
      _mode_type mode;
      typedef double _vx_type;
      _vx_type vx;
      typedef double _vy_type;
      _vy_type vy;
      typedef double _w_type;
      _w_type w;
      typedef bool _damping_type;
      _damping_type damping;
      typedef int8_t _gait_type;
      _gait_type gait;
      typedef bool _standup_type;
      _standup_type standup;
      typedef bool _sitdown_type;
      _sitdown_type sitdown;
      typedef int8_t _vision_mode_type;
      _vision_mode_type vision_mode;
      typedef bool _stairup_type;
      _stairup_type stairup;
      typedef bool _stairdown_type;
      _stairdown_type stairdown;
      typedef int8_t _navi_mode_type;
      _navi_mode_type navi_mode;
      typedef bool _swing_test_type;
      _swing_test_type swing_test;
      typedef bool _cruise_type;
      _cruise_type cruise;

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
      #if defined(_WIN32) && defined(GAIT_NONE)
        #undef GAIT_NONE
      #endif
      #if defined(_WIN32) && defined(GAIT_STAND)
        #undef GAIT_STAND
      #endif
      #if defined(_WIN32) && defined(GAIT_TROT_WALK)
        #undef GAIT_TROT_WALK
      #endif
      #if defined(_WIN32) && defined(VISION_NONE)
        #undef VISION_NONE
      #endif
      #if defined(_WIN32) && defined(NO_VISION)
        #undef NO_VISION
      #endif
      #if defined(_WIN32) && defined(LOCAL_VISION)
        #undef LOCAL_VISION
      #endif
      #if defined(_WIN32) && defined(VISION)
        #undef VISION
      #endif
      #if defined(_WIN32) && defined(NAVI_NONE)
        #undef NAVI_NONE
      #endif
      #if defined(_WIN32) && defined(NAVI_GROUND)
        #undef NAVI_GROUND
      #endif
      #if defined(_WIN32) && defined(NAVI_UP_FORWARD)
        #undef NAVI_UP_FORWARD
      #endif
      #if defined(_WIN32) && defined(NAVI_DOWN_BACKWARD)
        #undef NAVI_DOWN_BACKWARD
      #endif
      #if defined(_WIN32) && defined(NAVI_PRE_UP)
        #undef NAVI_PRE_UP
      #endif
      #if defined(_WIN32) && defined(NAVI_PRE_DOWN)
        #undef NAVI_PRE_DOWN
      #endif
      #if defined(_WIN32) && defined(NAVI_LAND_STAIR)
        #undef NAVI_LAND_STAIR
      #endif
      #if defined(_WIN32) && defined(NAVI_PAUSE)
        #undef NAVI_PAUSE
      #endif
      #if defined(_WIN32) && defined(NAVI_ROTATE)
        #undef NAVI_ROTATE
      #endif
      #if defined(_WIN32) && defined(NAVI_DOWN_FORWARD)
        #undef NAVI_DOWN_FORWARD
      #endif

      enum { IDLE_MODE =  0   };
      enum { NAVI_MODE =  1   };
      enum { USER_MODE =  2   };
      enum { MANUAL_MODE =  3   };
      enum { GAIT_NONE =  0 };
      enum { GAIT_STAND =  1 };
      enum { GAIT_TROT_WALK =  2 };
      enum { VISION_NONE =  0 };
      enum { NO_VISION =  1 };
      enum { LOCAL_VISION =  2 };
      enum { VISION =  3 };
      enum { NAVI_NONE =  0 };
      enum { NAVI_GROUND =  1 };
      enum { NAVI_UP_FORWARD =  2 };
      enum { NAVI_DOWN_BACKWARD =  3 };
      enum { NAVI_PRE_UP =  4 };
      enum { NAVI_PRE_DOWN =  5 };
      enum { NAVI_LAND_STAIR =  6 };
      enum { NAVI_PAUSE =  7 };
      enum { NAVI_ROTATE =  8 };
      enum { NAVI_DOWN_FORWARD =  9 };

    RCCmdStamped():
      header(),
      mode(0),
      vx(0),
      vy(0),
      w(0),
      damping(0),
      gait(0),
      standup(0),
      sitdown(0),
      vision_mode(0),
      stairup(0),
      stairdown(0),
      navi_mode(0),
      swing_test(0),
      cruise(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &mode, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &vx, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &vy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &w, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_damping__;
      __u_damping__.real__ = this->damping;
      *(__outbuffer__ + __offset__ + 0) = (__u_damping__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &gait, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_standup__;
      __u_standup__.real__ = this->standup;
      *(__outbuffer__ + __offset__ + 0) = (__u_standup__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_sitdown__;
      __u_sitdown__.real__ = this->sitdown;
      *(__outbuffer__ + __offset__ + 0) = (__u_sitdown__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &vision_mode, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_stairup__;
      __u_stairup__.real__ = this->stairup;
      *(__outbuffer__ + __offset__ + 0) = (__u_stairup__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_stairdown__;
      __u_stairdown__.real__ = this->stairdown;
      *(__outbuffer__ + __offset__ + 0) = (__u_stairdown__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &navi_mode, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_swing_test__;
      __u_swing_test__.real__ = this->swing_test;
      *(__outbuffer__ + __offset__ + 0) = (__u_swing_test__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_cruise__;
      __u_cruise__.real__ = this->cruise;
      *(__outbuffer__ + __offset__ + 0) = (__u_cruise__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&vx, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&vy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&w, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_damping__;
      __u_damping__.base__ = 0;
      __u_damping__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->damping = __u_damping__.real__;
      __offset__ += 1;
      memcpy(&gait, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_standup__;
      __u_standup__.base__ = 0;
      __u_standup__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->standup = __u_standup__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_sitdown__;
      __u_sitdown__.base__ = 0;
      __u_sitdown__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->sitdown = __u_sitdown__.real__;
      __offset__ += 1;
      memcpy(&vision_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_stairup__;
      __u_stairup__.base__ = 0;
      __u_stairup__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->stairup = __u_stairup__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_stairdown__;
      __u_stairdown__.base__ = 0;
      __u_stairdown__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->stairdown = __u_stairdown__.real__;
      __offset__ += 1;
      memcpy(&navi_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_swing_test__;
      __u_swing_test__.base__ = 0;
      __u_swing_test__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->swing_test = __u_swing_test__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_cruise__;
      __u_cruise__.base__ = 0;
      __u_cruise__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->cruise = __u_cruise__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((RCCmdStamped*)__msg__)->header.parse(&((RCCmdStamped*)__msg__)->header, __stream_header__.str());
        ((RCCmdStamped*)__msg__)->mode = mros::json::Number(__root__["mode"]).Value();
        ((RCCmdStamped*)__msg__)->vx = mros::json::Number(__root__["vx"]).Value();
        ((RCCmdStamped*)__msg__)->vy = mros::json::Number(__root__["vy"]).Value();
        ((RCCmdStamped*)__msg__)->w = mros::json::Number(__root__["w"]).Value();
        ((RCCmdStamped*)__msg__)->damping = mros::json::Number(__root__["damping"]).Value();
        ((RCCmdStamped*)__msg__)->gait = mros::json::Number(__root__["gait"]).Value();
        ((RCCmdStamped*)__msg__)->standup = mros::json::Number(__root__["standup"]).Value();
        ((RCCmdStamped*)__msg__)->sitdown = mros::json::Number(__root__["sitdown"]).Value();
        ((RCCmdStamped*)__msg__)->vision_mode = mros::json::Number(__root__["vision_mode"]).Value();
        ((RCCmdStamped*)__msg__)->stairup = mros::json::Number(__root__["stairup"]).Value();
        ((RCCmdStamped*)__msg__)->stairdown = mros::json::Number(__root__["stairdown"]).Value();
        ((RCCmdStamped*)__msg__)->navi_mode = mros::json::Number(__root__["navi_mode"]).Value();
        ((RCCmdStamped*)__msg__)->swing_test = mros::json::Number(__root__["swing_test"]).Value();
        ((RCCmdStamped*)__msg__)->cruise = mros::json::Number(__root__["cruise"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      std::stringstream ss_mode; ss_mode << "\"mode\":" << (int16_t)mode <<",";
      __echo__ += ss_mode.str();
      std::stringstream ss_vx; ss_vx << "\"vx\":" << vx <<",";
      __echo__ += ss_vx.str();
      std::stringstream ss_vy; ss_vy << "\"vy\":" << vy <<",";
      __echo__ += ss_vy.str();
      std::stringstream ss_w; ss_w << "\"w\":" << w <<",";
      __echo__ += ss_w.str();
      std::stringstream ss_damping; ss_damping << "\"damping\":" << damping <<",";
      __echo__ += ss_damping.str();
      std::stringstream ss_gait; ss_gait << "\"gait\":" << (int16_t)gait <<",";
      __echo__ += ss_gait.str();
      std::stringstream ss_standup; ss_standup << "\"standup\":" << standup <<",";
      __echo__ += ss_standup.str();
      std::stringstream ss_sitdown; ss_sitdown << "\"sitdown\":" << sitdown <<",";
      __echo__ += ss_sitdown.str();
      std::stringstream ss_vision_mode; ss_vision_mode << "\"vision_mode\":" << (int16_t)vision_mode <<",";
      __echo__ += ss_vision_mode.str();
      std::stringstream ss_stairup; ss_stairup << "\"stairup\":" << stairup <<",";
      __echo__ += ss_stairup.str();
      std::stringstream ss_stairdown; ss_stairdown << "\"stairdown\":" << stairdown <<",";
      __echo__ += ss_stairdown.str();
      std::stringstream ss_navi_mode; ss_navi_mode << "\"navi_mode\":" << (int16_t)navi_mode <<",";
      __echo__ += ss_navi_mode.str();
      std::stringstream ss_swing_test; ss_swing_test << "\"swing_test\":" << swing_test <<",";
      __echo__ += ss_swing_test.str();
      std::stringstream ss_cruise; ss_cruise << "\"cruise\":" << cruise <<"";
      __echo__ += ss_cruise.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RCCmdStamped"; }
    static std::string getTypeStatic(){ return "controller_msgs/RCCmdStamped"; }
    virtual const std::string getMD5() const { return "cb92ef9a5f527c5fa02b4b5096689a38"; }
    static std::string getMD5Static(){ return "cb92ef9a5f527c5fa02b4b5096689a38"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint8 IDLE_MODE    = 0\nint8 NAVI_MODE    = 1\nint8 USER_MODE    = 2\nint8 MANUAL_MODE  = 3\nint8 mode\nfloat64 vx\nfloat64 vy\nfloat64 w\nbool damping\nint8 GAIT_NONE = 0\nint8 GAIT_STAND = 1\nint8 GAIT_TROT_WALK = 2\nint8 gait\nbool standup\nbool sitdown\nint8 VISION_NONE  = 0\nint8 NO_VISION   = 1\nint8 LOCAL_VISION = 2\nint8 VISION       = 3\nint8 vision_mode\nbool stairup\nbool stairdown\nint8 NAVI_NONE = 0\nint8 NAVI_GROUND = 1\nint8 NAVI_UP_FORWARD = 2\nint8 NAVI_DOWN_BACKWARD = 3\nint8 NAVI_PRE_UP = 4\nint8 NAVI_PRE_DOWN = 5\nint8 NAVI_LAND_STAIR = 6\nint8 NAVI_PAUSE = 7\nint8 NAVI_ROTATE = 8\nint8 NAVI_DOWN_FORWARD = 9\nint8 navi_mode\nbool swing_test\nbool cruise\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint8 IDLE_MODE    = 0\nint8 NAVI_MODE    = 1\nint8 USER_MODE    = 2\nint8 MANUAL_MODE  = 3\nint8 mode\nfloat64 vx\nfloat64 vy\nfloat64 w\nbool damping\nint8 GAIT_NONE = 0\nint8 GAIT_STAND = 1\nint8 GAIT_TROT_WALK = 2\nint8 gait\nbool standup\nbool sitdown\nint8 VISION_NONE  = 0\nint8 NO_VISION   = 1\nint8 LOCAL_VISION = 2\nint8 VISION       = 3\nint8 vision_mode\nbool stairup\nbool stairdown\nint8 NAVI_NONE = 0\nint8 NAVI_GROUND = 1\nint8 NAVI_UP_FORWARD = 2\nint8 NAVI_DOWN_BACKWARD = 3\nint8 NAVI_PRE_UP = 4\nint8 NAVI_PRE_DOWN = 5\nint8 NAVI_LAND_STAIR = 6\nint8 NAVI_PAUSE = 7\nint8 NAVI_ROTATE = 8\nint8 NAVI_DOWN_FORWARD = 9\nint8 navi_mode\nbool swing_test\nbool cruise\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RCCmdStamped> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RCCmdStamped const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RCCmdStamped> RCCmdStampedPtr;
typedef std::shared_ptr<mros::controller_msgs::RCCmdStamped const> RCCmdStampedConstPtr;

}
}
#endif
