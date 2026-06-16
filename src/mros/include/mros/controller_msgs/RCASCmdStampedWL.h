#ifndef _MROS_MSG_controller_msgs_RCASCmdStampedWL_h
#define _MROS_MSG_controller_msgs_RCASCmdStampedWL_h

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

  class RCASCmdStampedWL : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _vx_type;
      _vx_type vx;
      typedef double _vy_type;
      _vy_type vy;
      typedef double _w_type;
      _w_type w;
      typedef double _roll_type;
      _roll_type roll;
      typedef double _pitch_type;
      _pitch_type pitch;
      typedef double _yaw_type;
      _yaw_type yaw;
      typedef double _height_type;
      _height_type height;
      typedef int8_t _gait_type;
      _gait_type gait;

      #if defined(_WIN32) && defined(GAIT_STAND)
        #undef GAIT_STAND
      #endif
      #if defined(_WIN32) && defined(GAIT_TROT_WALK)
        #undef GAIT_TROT_WALK
      #endif
      #if defined(_WIN32) && defined(GAIT_STAND_TROT)
        #undef GAIT_STAND_TROT
      #endif

      enum { GAIT_STAND =  1 };
      enum { GAIT_TROT_WALK =  2 };
      enum { GAIT_STAND_TROT =  3 };

    RCASCmdStampedWL():
      header(),
      vx(0),
      vy(0),
      w(0),
      roll(0),
      pitch(0),
      yaw(0),
      height(0),
      gait(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &vx, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &vy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &w, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &roll, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &pitch, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &yaw, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &height, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &gait, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&vx, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&vy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&w, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&roll, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&pitch, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&yaw, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&height, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&gait, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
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
        ((RCASCmdStampedWL*)__msg__)->header.parse(&((RCASCmdStampedWL*)__msg__)->header, __stream_header__.str());
        ((RCASCmdStampedWL*)__msg__)->vx = mros::json::Number(__root__["vx"]).Value();
        ((RCASCmdStampedWL*)__msg__)->vy = mros::json::Number(__root__["vy"]).Value();
        ((RCASCmdStampedWL*)__msg__)->w = mros::json::Number(__root__["w"]).Value();
        ((RCASCmdStampedWL*)__msg__)->roll = mros::json::Number(__root__["roll"]).Value();
        ((RCASCmdStampedWL*)__msg__)->pitch = mros::json::Number(__root__["pitch"]).Value();
        ((RCASCmdStampedWL*)__msg__)->yaw = mros::json::Number(__root__["yaw"]).Value();
        ((RCASCmdStampedWL*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((RCASCmdStampedWL*)__msg__)->gait = mros::json::Number(__root__["gait"]).Value();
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
      std::stringstream ss_vx; ss_vx << "\"vx\":" << vx <<",";
      __echo__ += ss_vx.str();
      std::stringstream ss_vy; ss_vy << "\"vy\":" << vy <<",";
      __echo__ += ss_vy.str();
      std::stringstream ss_w; ss_w << "\"w\":" << w <<",";
      __echo__ += ss_w.str();
      std::stringstream ss_roll; ss_roll << "\"roll\":" << roll <<",";
      __echo__ += ss_roll.str();
      std::stringstream ss_pitch; ss_pitch << "\"pitch\":" << pitch <<",";
      __echo__ += ss_pitch.str();
      std::stringstream ss_yaw; ss_yaw << "\"yaw\":" << yaw <<",";
      __echo__ += ss_yaw.str();
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_gait; ss_gait << "\"gait\":" << (int16_t)gait <<"";
      __echo__ += ss_gait.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RCASCmdStampedWL"; }
    static std::string getTypeStatic(){ return "controller_msgs/RCASCmdStampedWL"; }
    virtual const std::string getMD5() const { return "0197db14404650210fcc1b048026a46d"; }
    static std::string getMD5Static(){ return "0197db14404650210fcc1b048026a46d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 vx\nfloat64 vy\nfloat64 w\nfloat64 roll\nfloat64 pitch\nfloat64 yaw\nfloat64 height\nint8 GAIT_STAND = 1\nint8 GAIT_TROT_WALK = 2\nint8 GAIT_STAND_TROT = 3\nint8 gait\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 vx\nfloat64 vy\nfloat64 w\nfloat64 roll\nfloat64 pitch\nfloat64 yaw\nfloat64 height\nint8 GAIT_STAND = 1\nint8 GAIT_TROT_WALK = 2\nint8 GAIT_STAND_TROT = 3\nint8 gait\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RCASCmdStampedWL> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RCASCmdStampedWL const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RCASCmdStampedWL> RCASCmdStampedWLPtr;
typedef std::shared_ptr<mros::controller_msgs::RCASCmdStampedWL const> RCASCmdStampedWLConstPtr;

}
}
#endif
