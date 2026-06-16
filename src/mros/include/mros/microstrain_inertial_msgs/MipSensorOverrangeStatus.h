#ifndef _MROS_MSG_microstrain_inertial_msgs_MipSensorOverrangeStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipSensorOverrangeStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipSensorOverrangeStatusStatus.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipSensorOverrangeStatus : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus _status_type;
      _status_type status;



    MipSensorOverrangeStatus():
      header(),
      status()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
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
        ((MipSensorOverrangeStatus*)__msg__)->header.parse(&((MipSensorOverrangeStatus*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((MipSensorOverrangeStatus*)__msg__)->status.parse(&((MipSensorOverrangeStatus*)__msg__)->status, __stream_status__.str());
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
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipSensorOverrangeStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipSensorOverrangeStatus"; }
    virtual const std::string getMD5() const { return "e4b3393a8089b6d038d3663ca732b3c4"; }
    static std::string getMD5Static(){ return "e4b3393a8089b6d038d3663ca732b3c4"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nmicrostrain_inertial_msgs/MipSensorOverrangeStatusStatus status\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipSensorOverrangeStatusStatus\nbool accel_x\nbool accel_y\nbool accel_z\nbool gyro_x\nbool gyro_y\nbool gyro_z\nbool mag_x\nbool mag_y\nbool mag_z\nbool press\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nmicrostrain_inertial_msgs/MipSensorOverrangeStatusStatus status\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipSensorOverrangeStatusStatus\nbool accel_x\nbool accel_y\nbool accel_z\nbool gyro_x\nbool gyro_y\nbool gyro_z\nbool mag_x\nbool mag_y\nbool mag_z\nbool press\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatus> MipSensorOverrangeStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatus const> MipSensorOverrangeStatusConstPtr;

}
}
#endif
