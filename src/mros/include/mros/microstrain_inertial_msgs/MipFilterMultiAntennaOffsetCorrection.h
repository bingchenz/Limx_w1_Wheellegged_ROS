#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterMultiAntennaOffsetCorrection_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterMultiAntennaOffsetCorrection_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterMultiAntennaOffsetCorrection : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef uint8_t _receiver_id_type;
      _receiver_id_type receiver_id;
      typedef float _offset_type;
      std::vector<_offset_type> offset;



    MipFilterMultiAntennaOffsetCorrection():
      header(),
      receiver_id(0),
      offset(3, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &receiver_id, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, this->offset.data(), 3 * 4);
      __offset__ += 3 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&receiver_id, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(this->offset.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 3 * 4;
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
        ((MipFilterMultiAntennaOffsetCorrection*)__msg__)->header.parse(&((MipFilterMultiAntennaOffsetCorrection*)__msg__)->header, __stream_header__.str());
        ((MipFilterMultiAntennaOffsetCorrection*)__msg__)->receiver_id = mros::json::Number(__root__["receiver_id"]).Value();
        mros::json::Array __array_offset__ = mros::json::Array(__root__["offset"]);
        ((MipFilterMultiAntennaOffsetCorrection*)__msg__)->offset.resize(3); 
        for( uint32_t i = 0; i < __array_offset__.Size() && i < 3; i++) {
          ((MipFilterMultiAntennaOffsetCorrection*)__msg__)->offset[i] = mros::json::Number(__root__["offset"][i]).Value();
        }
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
      __echo__ += "\"offset\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_offseti; ss_offseti << offset[i] <<"";
          __echo__ += ss_offseti.str();
        } else {
          std::stringstream ss_offseti; ss_offseti << offset[i] <<",";
          __echo__ += ss_offseti.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterMultiAntennaOffsetCorrection"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterMultiAntennaOffsetCorrection"; }
    virtual const std::string getMD5() const { return "f72088cfbea599278c8965775259b14e"; }
    static std::string getMD5Static(){ return "f72088cfbea599278c8965775259b14e"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nuint8 receiver_id\nfloat32[3] offset\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nuint8 receiver_id\nfloat32[3] offset\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterMultiAntennaOffsetCorrection> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterMultiAntennaOffsetCorrection const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterMultiAntennaOffsetCorrection> MipFilterMultiAntennaOffsetCorrectionPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterMultiAntennaOffsetCorrection const> MipFilterMultiAntennaOffsetCorrectionConstPtr;

}
}
#endif
