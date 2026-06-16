#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssPositionAidingStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterGnssPositionAidingStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterGnssPositionAidingStatus : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef uint8_t _receiver_id_type;
      _receiver_id_type receiver_id;
      typedef double _time_of_week_type;
      _time_of_week_type time_of_week;
      typedef mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus _status_type;
      _status_type status;



    MipFilterGnssPositionAidingStatus():
      header(),
      receiver_id(0),
      time_of_week(0),
      status()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &receiver_id, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &time_of_week, 8);
      __offset__ += 8;
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&receiver_id, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&time_of_week, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 8;
      __length_ += this->status.serializedLength();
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
        ((MipFilterGnssPositionAidingStatus*)__msg__)->header.parse(&((MipFilterGnssPositionAidingStatus*)__msg__)->header, __stream_header__.str());
        ((MipFilterGnssPositionAidingStatus*)__msg__)->receiver_id = mros::json::Number(__root__["receiver_id"]).Value();
        ((MipFilterGnssPositionAidingStatus*)__msg__)->time_of_week = mros::json::Number(__root__["time_of_week"]).Value();
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((MipFilterGnssPositionAidingStatus*)__msg__)->status.parse(&((MipFilterGnssPositionAidingStatus*)__msg__)->status, __stream_status__.str());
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
      std::stringstream ss_receiver_id; ss_receiver_id << "\"receiver_id\":" << (uint16_t)receiver_id <<",";
      __echo__ += ss_receiver_id.str();
      std::stringstream ss_time_of_week; ss_time_of_week << "\"time_of_week\":" << time_of_week <<",";
      __echo__ += ss_time_of_week.str();
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterGnssPositionAidingStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterGnssPositionAidingStatus"; }
    virtual const std::string getMD5() const { return "5966560e0a0af6740c0673a99a393e66"; }
    static std::string getMD5Static(){ return "5966560e0a0af6740c0673a99a393e66"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nuint8 receiver_id\nfloat64 time_of_week\nmicrostrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus status\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus\nbool tight_coupling\nbool differential\nbool integer_fix\nbool gps_l1\nbool gps_l2\nbool gps_l5\nbool glo_l1\nbool glo_l2\nbool gal_e1\nbool gal_e5\nbool gal_e6\nbool bei_b1\nbool bei_b2\nbool bei_b3\nbool no_fix\nbool config_error\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nuint8 receiver_id\nfloat64 time_of_week\nmicrostrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus status\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus\nbool tight_coupling\nbool differential\nbool integer_fix\nbool gps_l1\nbool gps_l2\nbool gps_l5\nbool glo_l1\nbool glo_l2\nbool gal_e1\nbool gal_e5\nbool gal_e6\nbool bei_b1\nbool bei_b2\nbool bei_b3\nbool no_fix\nbool config_error\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatus> MipFilterGnssPositionAidingStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatus const> MipFilterGnssPositionAidingStatusConstPtr;

}
}
#endif
