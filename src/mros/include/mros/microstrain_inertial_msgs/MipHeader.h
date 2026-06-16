#ifndef _MROS_MSG_microstrain_inertial_msgs_MipHeader_h
#define _MROS_MSG_microstrain_inertial_msgs_MipHeader_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/microstrain_inertial_msgs/MipGpsTimestamp.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipHeader : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint8_t _event_source_type;
      _event_source_type event_source;
      typedef uint64_t _reference_timestamp_type;
      _reference_timestamp_type reference_timestamp;
      typedef mros::microstrain_inertial_msgs::MipGpsTimestamp _gps_timestamp_type;
      _gps_timestamp_type gps_timestamp;



    MipHeader():
      header(),
      event_source(0),
      reference_timestamp(0),
      gps_timestamp()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &event_source, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &reference_timestamp, 8);
      __offset__ += 8;
      __offset__ += this->gps_timestamp.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&event_source, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&reference_timestamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->gps_timestamp.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 8;
      __length_ += this->gps_timestamp.serializedLength();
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
        ((MipHeader*)__msg__)->header.parse(&((MipHeader*)__msg__)->header, __stream_header__.str());
        ((MipHeader*)__msg__)->event_source = mros::json::Number(__root__["event_source"]).Value();
        ((MipHeader*)__msg__)->reference_timestamp = mros::json::Number(__root__["reference_timestamp"]).Value();
        std::stringstream __stream_gps_timestamp__;
        mros::json::Writer::Write(__root__["gps_timestamp"], __stream_gps_timestamp__);
        ((MipHeader*)__msg__)->gps_timestamp.parse(&((MipHeader*)__msg__)->gps_timestamp, __stream_gps_timestamp__.str());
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
      std::stringstream ss_event_source; ss_event_source << "\"event_source\":" << (uint16_t)event_source <<",";
      __echo__ += ss_event_source.str();
      std::stringstream ss_reference_timestamp; ss_reference_timestamp << "\"reference_timestamp\":" << reference_timestamp <<",";
      __echo__ += ss_reference_timestamp.str();
      __echo__ += "\"gps_timestamp\":";
      __echo__ += this->gps_timestamp.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipHeader"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipHeader"; }
    virtual const std::string getMD5() const { return "b221e7405d7e5db5e0aa579c4fb849e7"; }
    static std::string getMD5Static(){ return "b221e7405d7e5db5e0aa579c4fb849e7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipHeader> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipHeader const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipHeader> MipHeaderPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipHeader const> MipHeaderConstPtr;

}
}
#endif
