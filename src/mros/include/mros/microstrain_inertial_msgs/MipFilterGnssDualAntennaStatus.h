#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssDualAntennaStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssDualAntennaStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterGnssDualAntennaStatus : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef float _time_of_week_type;
      _time_of_week_type time_of_week;
      typedef float _heading_type;
      _heading_type heading;
      typedef float _heading_unc_type;
      _heading_unc_type heading_unc;
      typedef uint8_t _fix_type_type;
      _fix_type_type fix_type;
      typedef mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags _status_flags_type;
      _status_flags_type status_flags;
      typedef uint16_t _valid_flags_type;
      _valid_flags_type valid_flags;

      #if defined(_WIN32) && defined(FIX_TYPE_FIX_NONE)
        #undef FIX_TYPE_FIX_NONE
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_DA_FLOAT)
        #undef FIX_TYPE_FIX_DA_FLOAT
      #endif
      #if defined(_WIN32) && defined(FIX_TYPE_FIX_DA_FIXED)
        #undef FIX_TYPE_FIX_DA_FIXED
      #endif

      enum { FIX_TYPE_FIX_NONE =  0 };
      enum { FIX_TYPE_FIX_DA_FLOAT =  1 };
      enum { FIX_TYPE_FIX_DA_FIXED =  2 };

    MipFilterGnssDualAntennaStatus():
      header(),
      time_of_week(0),
      heading(0),
      heading_unc(0),
      fix_type(0),
      status_flags(),
      valid_flags(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &time_of_week, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &heading, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &heading_unc, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &fix_type, 1);
      __offset__ += 1;
      __offset__ += this->status_flags.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &valid_flags, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&time_of_week, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&heading, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&heading_unc, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&fix_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->status_flags.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&valid_flags, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 1;
      __length_ += this->status_flags.serializedLength();
      __length_ += 2;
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
        ((MipFilterGnssDualAntennaStatus*)__msg__)->header.parse(&((MipFilterGnssDualAntennaStatus*)__msg__)->header, __stream_header__.str());
        ((MipFilterGnssDualAntennaStatus*)__msg__)->time_of_week = mros::json::Number(__root__["time_of_week"]).Value();
        ((MipFilterGnssDualAntennaStatus*)__msg__)->heading = mros::json::Number(__root__["heading"]).Value();
        ((MipFilterGnssDualAntennaStatus*)__msg__)->heading_unc = mros::json::Number(__root__["heading_unc"]).Value();
        ((MipFilterGnssDualAntennaStatus*)__msg__)->fix_type = mros::json::Number(__root__["fix_type"]).Value();
        std::stringstream __stream_status_flags__;
        mros::json::Writer::Write(__root__["status_flags"], __stream_status_flags__);
        ((MipFilterGnssDualAntennaStatus*)__msg__)->status_flags.parse(&((MipFilterGnssDualAntennaStatus*)__msg__)->status_flags, __stream_status_flags__.str());
        ((MipFilterGnssDualAntennaStatus*)__msg__)->valid_flags = mros::json::Number(__root__["valid_flags"]).Value();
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
      std::stringstream ss_time_of_week; ss_time_of_week << "\"time_of_week\":" << time_of_week <<",";
      __echo__ += ss_time_of_week.str();
      std::stringstream ss_heading; ss_heading << "\"heading\":" << heading <<",";
      __echo__ += ss_heading.str();
      std::stringstream ss_heading_unc; ss_heading_unc << "\"heading_unc\":" << heading_unc <<",";
      __echo__ += ss_heading_unc.str();
      std::stringstream ss_fix_type; ss_fix_type << "\"fix_type\":" << (uint16_t)fix_type <<",";
      __echo__ += ss_fix_type.str();
      __echo__ += "\"status_flags\":";
      __echo__ += this->status_flags.echo();
      __echo__ += ",";
      std::stringstream ss_valid_flags; ss_valid_flags << "\"valid_flags\":" << valid_flags <<"";
      __echo__ += ss_valid_flags.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterGnssDualAntennaStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterGnssDualAntennaStatus"; }
    virtual const std::string getMD5() const { return "ad9908a6aa0377a5e2b9ff2dd2b27ba5"; }
    static std::string getMD5Static(){ return "ad9908a6aa0377a5e2b9ff2dd2b27ba5"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nfloat32 time_of_week\nfloat32 heading\nfloat32 heading_unc\nuint8 fix_type\nmicrostrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags status_flags\nuint16 valid_flags\nuint8 FIX_TYPE_FIX_NONE     = 0\nuint8 FIX_TYPE_FIX_DA_FLOAT = 1\nuint8 FIX_TYPE_FIX_DA_FIXED = 2\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags\nbool rcv_1_data_valid\nbool rcv_2_data_valid\nbool antenna_offsets_valid\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nfloat32 time_of_week\nfloat32 heading\nfloat32 heading_unc\nuint8 fix_type\nmicrostrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags status_flags\nuint16 valid_flags\nuint8 FIX_TYPE_FIX_NONE     = 0\nuint8 FIX_TYPE_FIX_DA_FLOAT = 1\nuint8 FIX_TYPE_FIX_DA_FIXED = 2\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags\nbool rcv_1_data_valid\nbool rcv_2_data_valid\nbool antenna_offsets_valid\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatus> MipFilterGnssDualAntennaStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatus const> MipFilterGnssDualAntennaStatusConstPtr;

}
}
#endif
