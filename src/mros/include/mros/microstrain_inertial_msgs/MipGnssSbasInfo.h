#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssSbasInfo_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssSbasInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipGnssSbasInfo : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef double _time_of_week_type;
      _time_of_week_type time_of_week;
      typedef uint16_t _week_number_type;
      _week_number_type week_number;
      typedef uint8_t _sbas_system_type;
      _sbas_system_type sbas_system;
      typedef uint8_t _sbas_id_type;
      _sbas_id_type sbas_id;
      typedef uint8_t _count_type;
      _count_type count;
      typedef mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus _sbas_status_type;
      _sbas_status_type sbas_status;

      #if defined(_WIN32) && defined(SBAS_SYSTEM_UNKNOWN)
        #undef SBAS_SYSTEM_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(SBAS_SYSTEM_WAAS)
        #undef SBAS_SYSTEM_WAAS
      #endif
      #if defined(_WIN32) && defined(SBAS_SYSTEM_EGNOS)
        #undef SBAS_SYSTEM_EGNOS
      #endif
      #if defined(_WIN32) && defined(SBAS_SYSTEM_MSAS)
        #undef SBAS_SYSTEM_MSAS
      #endif
      #if defined(_WIN32) && defined(SBAS_SYSTEM_GAGAN)
        #undef SBAS_SYSTEM_GAGAN
      #endif

      enum { SBAS_SYSTEM_UNKNOWN =  0 };
      enum { SBAS_SYSTEM_WAAS =  1 };
      enum { SBAS_SYSTEM_EGNOS =  2 };
      enum { SBAS_SYSTEM_MSAS =  3 };
      enum { SBAS_SYSTEM_GAGAN =  4 };

    MipGnssSbasInfo():
      header(),
      time_of_week(0),
      week_number(0),
      sbas_system(0),
      sbas_id(0),
      count(0),
      sbas_status()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &time_of_week, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &week_number, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &sbas_system, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &sbas_id, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &count, 1);
      __offset__ += 1;
      __offset__ += this->sbas_status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&time_of_week, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&week_number, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&sbas_system, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&sbas_id, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&count, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->sbas_status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 2;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += this->sbas_status.serializedLength();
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
        ((MipGnssSbasInfo*)__msg__)->header.parse(&((MipGnssSbasInfo*)__msg__)->header, __stream_header__.str());
        ((MipGnssSbasInfo*)__msg__)->time_of_week = mros::json::Number(__root__["time_of_week"]).Value();
        ((MipGnssSbasInfo*)__msg__)->week_number = mros::json::Number(__root__["week_number"]).Value();
        ((MipGnssSbasInfo*)__msg__)->sbas_system = mros::json::Number(__root__["sbas_system"]).Value();
        ((MipGnssSbasInfo*)__msg__)->sbas_id = mros::json::Number(__root__["sbas_id"]).Value();
        ((MipGnssSbasInfo*)__msg__)->count = mros::json::Number(__root__["count"]).Value();
        std::stringstream __stream_sbas_status__;
        mros::json::Writer::Write(__root__["sbas_status"], __stream_sbas_status__);
        ((MipGnssSbasInfo*)__msg__)->sbas_status.parse(&((MipGnssSbasInfo*)__msg__)->sbas_status, __stream_sbas_status__.str());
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
      std::stringstream ss_week_number; ss_week_number << "\"week_number\":" << week_number <<",";
      __echo__ += ss_week_number.str();
      std::stringstream ss_sbas_system; ss_sbas_system << "\"sbas_system\":" << (uint16_t)sbas_system <<",";
      __echo__ += ss_sbas_system.str();
      std::stringstream ss_sbas_id; ss_sbas_id << "\"sbas_id\":" << (uint16_t)sbas_id <<",";
      __echo__ += ss_sbas_id.str();
      std::stringstream ss_count; ss_count << "\"count\":" << (uint16_t)count <<",";
      __echo__ += ss_count.str();
      __echo__ += "\"sbas_status\":";
      __echo__ += this->sbas_status.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssSbasInfo"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssSbasInfo"; }
    virtual const std::string getMD5() const { return "bb73e76bee0a0c74e92b2fc167954b56"; }
    static std::string getMD5Static(){ return "bb73e76bee0a0c74e92b2fc167954b56"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint16 week_number\nuint8 sbas_system\nuint8 sbas_id\nuint8 count\nmicrostrain_inertial_msgs/MipGnssSbasInfoSbasStatus sbas_status\nuint8 SBAS_SYSTEM_UNKNOWN = 0\nuint8 SBAS_SYSTEM_WAAS    = 1\nuint8 SBAS_SYSTEM_EGNOS   = 2\nuint8 SBAS_SYSTEM_MSAS    = 3\nuint8 SBAS_SYSTEM_GAGAN   = 4\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus\nbool range_available\nbool corrections_available\nbool integrity_available\nbool test_mode\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint16 week_number\nuint8 sbas_system\nuint8 sbas_id\nuint8 count\nmicrostrain_inertial_msgs/MipGnssSbasInfoSbasStatus sbas_status\nuint8 SBAS_SYSTEM_UNKNOWN = 0\nuint8 SBAS_SYSTEM_WAAS    = 1\nuint8 SBAS_SYSTEM_EGNOS   = 2\nuint8 SBAS_SYSTEM_MSAS    = 3\nuint8 SBAS_SYSTEM_GAGAN   = 4\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus\nbool range_available\nbool corrections_available\nbool integrity_available\nbool test_mode\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfo> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfo> MipGnssSbasInfoPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssSbasInfo const> MipGnssSbasInfoConstPtr;

}
}
#endif
