#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterAidingMeasurementSummary_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterAidingMeasurementSummary_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterAidingMeasurementSummary : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef double _time_of_week_type;
      _time_of_week_type time_of_week;
      typedef uint8_t _source_type;
      _source_type source;
      typedef uint8_t _type_type;
      _type_type type;
      typedef mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator _indicator_type;
      _indicator_type indicator;

      #if defined(_WIN32) && defined(TYPE_GNSS)
        #undef TYPE_GNSS
      #endif
      #if defined(_WIN32) && defined(TYPE_DUAL_ANTENNA)
        #undef TYPE_DUAL_ANTENNA
      #endif
      #if defined(_WIN32) && defined(TYPE_HEADING)
        #undef TYPE_HEADING
      #endif
      #if defined(_WIN32) && defined(TYPE_PRESSURE)
        #undef TYPE_PRESSURE
      #endif
      #if defined(_WIN32) && defined(TYPE_MAGNETOMETER)
        #undef TYPE_MAGNETOMETER
      #endif
      #if defined(_WIN32) && defined(TYPE_SPEED)
        #undef TYPE_SPEED
      #endif

      enum { TYPE_GNSS =  1 };
      enum { TYPE_DUAL_ANTENNA =  2 };
      enum { TYPE_HEADING =  3 };
      enum { TYPE_PRESSURE =  4 };
      enum { TYPE_MAGNETOMETER =  5 };
      enum { TYPE_SPEED =  6 };

    MipFilterAidingMeasurementSummary():
      header(),
      time_of_week(0),
      source(0),
      type(0),
      indicator()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &time_of_week, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &source, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      __offset__ += this->indicator.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&time_of_week, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&source, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->indicator.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 1;
      __length_ += 1;
      __length_ += this->indicator.serializedLength();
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
        ((MipFilterAidingMeasurementSummary*)__msg__)->header.parse(&((MipFilterAidingMeasurementSummary*)__msg__)->header, __stream_header__.str());
        ((MipFilterAidingMeasurementSummary*)__msg__)->time_of_week = mros::json::Number(__root__["time_of_week"]).Value();
        ((MipFilterAidingMeasurementSummary*)__msg__)->source = mros::json::Number(__root__["source"]).Value();
        ((MipFilterAidingMeasurementSummary*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        std::stringstream __stream_indicator__;
        mros::json::Writer::Write(__root__["indicator"], __stream_indicator__);
        ((MipFilterAidingMeasurementSummary*)__msg__)->indicator.parse(&((MipFilterAidingMeasurementSummary*)__msg__)->indicator, __stream_indicator__.str());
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
      std::stringstream ss_source; ss_source << "\"source\":" << (uint16_t)source <<",";
      __echo__ += ss_source.str();
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      __echo__ += "\"indicator\":";
      __echo__ += this->indicator.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterAidingMeasurementSummary"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterAidingMeasurementSummary"; }
    virtual const std::string getMD5() const { return "d7edada71914b75e6bca6085af52e59d"; }
    static std::string getMD5Static(){ return "d7edada71914b75e6bca6085af52e59d"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint8 source\nuint8 type\nmicrostrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator indicator\nuint8 TYPE_GNSS         = 1\nuint8 TYPE_DUAL_ANTENNA = 2\nuint8 TYPE_HEADING      = 3\nuint8 TYPE_PRESSURE     = 4\nuint8 TYPE_MAGNETOMETER = 5\nuint8 TYPE_SPEED        = 6\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator\nbool enabled\nbool used\nbool residual_high_warning\nbool sample_time_warning\nbool configuration_error\nbool max_num_meas_exceeded\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint8 source\nuint8 type\nmicrostrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator indicator\nuint8 TYPE_GNSS         = 1\nuint8 TYPE_DUAL_ANTENNA = 2\nuint8 TYPE_HEADING      = 3\nuint8 TYPE_PRESSURE     = 4\nuint8 TYPE_MAGNETOMETER = 5\nuint8 TYPE_SPEED        = 6\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator\nbool enabled\nbool used\nbool residual_high_warning\nbool sample_time_warning\nbool configuration_error\nbool max_num_meas_exceeded\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummary> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummary const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummary> MipFilterAidingMeasurementSummaryPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummary const> MipFilterAidingMeasurementSummaryConstPtr;

}
}
#endif
