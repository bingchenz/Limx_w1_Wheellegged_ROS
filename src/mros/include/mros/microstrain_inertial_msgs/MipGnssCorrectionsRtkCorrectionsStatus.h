#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssCorrectionsRtkCorrectionsStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus.h"
#include "mros/microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipGnssCorrectionsRtkCorrectionsStatus : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef double _time_of_week_type;
      _time_of_week_type time_of_week;
      typedef uint16_t _week_number_type;
      _week_number_type week_number;
      typedef mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus _epoch_status_type;
      _epoch_status_type epoch_status;
      typedef mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus _dongle_status_type;
      _dongle_status_type dongle_status;
      typedef float _gps_correction_latency_type;
      _gps_correction_latency_type gps_correction_latency;
      typedef float _glonass_correction_latency_type;
      _glonass_correction_latency_type glonass_correction_latency;
      typedef float _galileo_correction_latency_type;
      _galileo_correction_latency_type galileo_correction_latency;
      typedef float _beidou_correction_latency_type;
      _beidou_correction_latency_type beidou_correction_latency;



    MipGnssCorrectionsRtkCorrectionsStatus():
      header(),
      time_of_week(0),
      week_number(0),
      epoch_status(),
      dongle_status(),
      gps_correction_latency(0),
      glonass_correction_latency(0),
      galileo_correction_latency(0),
      beidou_correction_latency(0)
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
      __offset__ += this->epoch_status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->dongle_status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &gps_correction_latency, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &glonass_correction_latency, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &galileo_correction_latency, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &beidou_correction_latency, 4);
      __offset__ += 4;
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
      __offset__ += this->epoch_status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->dongle_status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&gps_correction_latency, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&glonass_correction_latency, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&galileo_correction_latency, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&beidou_correction_latency, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 2;
      __length_ += this->epoch_status.serializedLength();
      __length_ += this->dongle_status.serializedLength();
      __length_ += 4;
      __length_ += 4;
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->header.parse(&((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->header, __stream_header__.str());
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->time_of_week = mros::json::Number(__root__["time_of_week"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->week_number = mros::json::Number(__root__["week_number"]).Value();
        std::stringstream __stream_epoch_status__;
        mros::json::Writer::Write(__root__["epoch_status"], __stream_epoch_status__);
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->epoch_status.parse(&((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->epoch_status, __stream_epoch_status__.str());
        std::stringstream __stream_dongle_status__;
        mros::json::Writer::Write(__root__["dongle_status"], __stream_dongle_status__);
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->dongle_status.parse(&((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->dongle_status, __stream_dongle_status__.str());
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->gps_correction_latency = mros::json::Number(__root__["gps_correction_latency"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->glonass_correction_latency = mros::json::Number(__root__["glonass_correction_latency"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->galileo_correction_latency = mros::json::Number(__root__["galileo_correction_latency"]).Value();
        ((MipGnssCorrectionsRtkCorrectionsStatus*)__msg__)->beidou_correction_latency = mros::json::Number(__root__["beidou_correction_latency"]).Value();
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
      __echo__ += "\"epoch_status\":";
      __echo__ += this->epoch_status.echo();
      __echo__ += ",";
      __echo__ += "\"dongle_status\":";
      __echo__ += this->dongle_status.echo();
      __echo__ += ",";
      std::stringstream ss_gps_correction_latency; ss_gps_correction_latency << "\"gps_correction_latency\":" << gps_correction_latency <<",";
      __echo__ += ss_gps_correction_latency.str();
      std::stringstream ss_glonass_correction_latency; ss_glonass_correction_latency << "\"glonass_correction_latency\":" << glonass_correction_latency <<",";
      __echo__ += ss_glonass_correction_latency.str();
      std::stringstream ss_galileo_correction_latency; ss_galileo_correction_latency << "\"galileo_correction_latency\":" << galileo_correction_latency <<",";
      __echo__ += ss_galileo_correction_latency.str();
      std::stringstream ss_beidou_correction_latency; ss_beidou_correction_latency << "\"beidou_correction_latency\":" << beidou_correction_latency <<"";
      __echo__ += ss_beidou_correction_latency.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatus"; }
    virtual const std::string getMD5() const { return "8009259871395ab958d79d7762565e9d"; }
    static std::string getMD5Static(){ return "8009259871395ab958d79d7762565e9d"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint16 week_number\nmicrostrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus epoch_status\nmicrostrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus dongle_status\nfloat32 gps_correction_latency\nfloat32 glonass_correction_latency\nfloat32 galileo_correction_latency\nfloat32 beidou_correction_latency\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus\nbool antenna_location_received\nbool antenna_description_received\nbool gps_received\nbool galileo_received\nbool glonass_received\nbool beidou_received\nbool using_gps_msm_messages\nbool using_glonass_msm_messages\nbool dongle_status_read_failed\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus\nuint8 modem_state\nuint8 connection_type\nint8 rssi\nuint8 signal_quality\nuint8 tower_change_indicator\nbool nmea_timeout_flag\nbool server_timeout_flag\nbool rtcm_timeout_flag\nbool device_out_of_range_flag\nbool corrections_unavailable_flag\nuint8 MODEM_STATE_OFF = 0\nuint8 MODEM_STATE_NO_NETWORK = 1\nuint8 MODEM_STATE_NETWORK_CONNECTED = 2\nuint8 MODEM_STATE_CONFIGURING_DATA_CONTEXT = 3\nuint8 MODEM_STATE_ACTIVATING_DATA_CONTEXT = 4\nuint8 MODEM_STATE_CONFIGURING_SOCKET = 5\nuint8 MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE = 6\nuint8 MODEM_STATE_CONNECTED_AND_IDLE = 7\nuint8 MODEM_STATE_CONNECTED_AND_STREAMING = 8\nuint8 CONNECTION_TYPE_NO_CONNECTION = 0\nuint8 CONNECTION_TYPE_CONNECTION_2G = 2\nuint8 CONNECTION_TYPE_CONNECTION_3G = 3\nuint8 CONNECTION_TYPE_CONNECTION_4G = 4\nuint8 CONNECTION_TYPE_CONNECTION_5G = 5\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nfloat64 time_of_week\nuint16 week_number\nmicrostrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus epoch_status\nmicrostrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus dongle_status\nfloat32 gps_correction_latency\nfloat32 glonass_correction_latency\nfloat32 galileo_correction_latency\nfloat32 beidou_correction_latency\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus\nbool antenna_location_received\nbool antenna_description_received\nbool gps_received\nbool galileo_received\nbool glonass_received\nbool beidou_received\nbool using_gps_msm_messages\nbool using_glonass_msm_messages\nbool dongle_status_read_failed\n================================================================================\nMSG: microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus\nuint8 modem_state\nuint8 connection_type\nint8 rssi\nuint8 signal_quality\nuint8 tower_change_indicator\nbool nmea_timeout_flag\nbool server_timeout_flag\nbool rtcm_timeout_flag\nbool device_out_of_range_flag\nbool corrections_unavailable_flag\nuint8 MODEM_STATE_OFF = 0\nuint8 MODEM_STATE_NO_NETWORK = 1\nuint8 MODEM_STATE_NETWORK_CONNECTED = 2\nuint8 MODEM_STATE_CONFIGURING_DATA_CONTEXT = 3\nuint8 MODEM_STATE_ACTIVATING_DATA_CONTEXT = 4\nuint8 MODEM_STATE_CONFIGURING_SOCKET = 5\nuint8 MODEM_STATE_WAITING_ON_SERVER_HANDSHAKE = 6\nuint8 MODEM_STATE_CONNECTED_AND_IDLE = 7\nuint8 MODEM_STATE_CONNECTED_AND_STREAMING = 8\nuint8 CONNECTION_TYPE_NO_CONNECTION = 0\nuint8 CONNECTION_TYPE_CONNECTION_2G = 2\nuint8 CONNECTION_TYPE_CONNECTION_3G = 3\nuint8 CONNECTION_TYPE_CONNECTION_4G = 4\nuint8 CONNECTION_TYPE_CONNECTION_5G = 5\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatus> MipGnssCorrectionsRtkCorrectionsStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatus const> MipGnssCorrectionsRtkCorrectionsStatusConstPtr;

}
}
#endif
