#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssFixInfo_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssFixInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipGnssFixInfoFixFlags.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipGnssFixInfo : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef uint8_t _fix_type_type;
      _fix_type_type fix_type;
      typedef uint8_t _num_sv_type;
      _num_sv_type num_sv;
      typedef mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags _fix_flags_type;
      _fix_flags_type fix_flags;

      #if defined(_WIN32) && defined(FIX_TYPE_FIX_3D)
        #undef FIX_TYPE_FIX_3D
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_2D)
        #undef FIX_TYPE_FIX_2D
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_TIME_ONLY)
        #undef FIX_TYPE_FIX_TIME_ONLY
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_NONE)
        #undef FIX_TYPE_FIX_NONE
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_INVALID)
        #undef FIX_TYPE_FIX_INVALID
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_RTK_FLOAT)
        #undef FIX_TYPE_FIX_RTK_FLOAT
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_RTK_FIXED)
        #undef FIX_TYPE_FIX_RTK_FIXED
      #endif

      enum { FIX_TYPE_FIX_3D =  0 };
      enum { FIX_TYPE_FIX_2D =  1 };
      enum { FIX_TYPE_FIX_TIME_ONLY =  2 };
      enum { FIX_TYPE_FIX_NONE =  3 };
      enum { FIX_TYPE_FIX_INVALID =  4 };
      enum { FIX_TYPE_FIX_RTK_FLOAT =  5 };
      enum { FIX_TYPE_FIX_RTK_FIXED =  6 };

    MipGnssFixInfo():
      header(),
      fix_type(0),
      num_sv(0),
      fix_flags()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &fix_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &num_sv, 1);
      __offset__ += 1;
      __offset__ += this->fix_flags.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&fix_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&num_sv, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->fix_flags.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 1;
      __length_ += this->fix_flags.serializedLength();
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
        ((MipGnssFixInfo*)__msg__)->header.parse(&((MipGnssFixInfo*)__msg__)->header, __stream_header__.str());
        ((MipGnssFixInfo*)__msg__)->fix_type = mros::json::Number(__root__["fix_type"]).Value();
        ((MipGnssFixInfo*)__msg__)->num_sv = mros::json::Number(__root__["num_sv"]).Value();
        std::stringstream __stream_fix_flags__;
        mros::json::Writer::Write(__root__["fix_flags"], __stream_fix_flags__);
        ((MipGnssFixInfo*)__msg__)->fix_flags.parse(&((MipGnssFixInfo*)__msg__)->fix_flags, __stream_fix_flags__.str());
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
      std::stringstream ss_fix_type; ss_fix_type << "\"fix_type\":" << (uint16_t)fix_type <<",";
      __echo__ += ss_fix_type.str();
      std::stringstream ss_num_sv; ss_num_sv << "\"num_sv\":" << (uint16_t)num_sv <<",";
      __echo__ += ss_num_sv.str();
      __echo__ += "\"fix_flags\":";
      __echo__ += this->fix_flags.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssFixInfo"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssFixInfo"; }
    virtual const std::string getMD5() const { return "44a681c5b6f5c8dfb7e7ae9261598b4b"; }
    static std::string getMD5Static(){ return "44a681c5b6f5c8dfb7e7ae9261598b4b"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nuint8 fix_type\nuint8 num_sv\nmicrostrain_inertial_msgs/MipGnssFixInfoFixFlags fix_flags\nuint8 FIX_TYPE_FIX_3D        = 0\nuint8 FIX_TYPE_FIX_2D        = 1\nuint8 FIX_TYPE_FIX_TIME_ONLY = 2\nuint8 FIX_TYPE_FIX_NONE      = 3\nuint8 FIX_TYPE_FIX_INVALID   = 4\nuint8 FIX_TYPE_FIX_RTK_FLOAT = 5\nuint8 FIX_TYPE_FIX_RTK_FIXED = 6\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssFixInfoFixFlags\nbool sbas_used\nbool dgnss_used\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nuint8 fix_type\nuint8 num_sv\nmicrostrain_inertial_msgs/MipGnssFixInfoFixFlags fix_flags\nuint8 FIX_TYPE_FIX_3D        = 0\nuint8 FIX_TYPE_FIX_2D        = 1\nuint8 FIX_TYPE_FIX_TIME_ONLY = 2\nuint8 FIX_TYPE_FIX_NONE      = 3\nuint8 FIX_TYPE_FIX_INVALID   = 4\nuint8 FIX_TYPE_FIX_RTK_FLOAT = 5\nuint8 FIX_TYPE_FIX_RTK_FIXED = 6\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssFixInfoFixFlags\nbool sbas_used\nbool dgnss_used\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfo> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfo> MipGnssFixInfoPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssFixInfo const> MipGnssFixInfoConstPtr;

}
}
#endif
