#ifndef _MROS_MSG_microstrain_inertial_msgs_MipGnssRfErrorDetection_h
#define _MROS_MSG_microstrain_inertial_msgs_MipGnssRfErrorDetection_h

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

  class MipGnssRfErrorDetection : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef uint8_t _rf_band_type;
      _rf_band_type rf_band;
      typedef uint8_t _jamming_state_type;
      _jamming_state_type jamming_state;
      typedef uint8_t _spoofing_state_type;
      _spoofing_state_type spoofing_state;

      #if defined(_WIN32) && defined(RF_BAND_UNKNOWN)
        #undef RF_BAND_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(RF_BAND_L1)
        #undef RF_BAND_L1
      #endif
      #if defined(_WIN32) && defined(RF_BAND_L2)
        #undef RF_BAND_L2
      #endif
      #if defined(_WIN32) && defined(RF_BAND_L5)
        #undef RF_BAND_L5
      #endif
      #if defined(_WIN32) && defined(JAMMING_STATE_UNKNOWN)
        #undef JAMMING_STATE_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(JAMMING_STATE_NONE)
        #undef JAMMING_STATE_NONE
      #endif
      #if defined(_WIN32) && defined(JAMMING_STATE_PARTIAL)
        #undef JAMMING_STATE_PARTIAL
      #endif
      #if defined(_WIN32) && defined(JAMMING_STATE_SIGNIFICANT)
        #undef JAMMING_STATE_SIGNIFICANT
      #endif
      #if defined(_WIN32) && defined(SPOOFING_STATE_UNKNOWN)
        #undef SPOOFING_STATE_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(SPOOFING_STATE_NONE)
        #undef SPOOFING_STATE_NONE
      #endif
      #if defined(_WIN32) && defined(SPOOFING_STATE_PARTIAL)
        #undef SPOOFING_STATE_PARTIAL
      #endif
      #if defined(_WIN32) && defined(SPOOFING_STATE_SIGNIFICANT)
        #undef SPOOFING_STATE_SIGNIFICANT
      #endif

      enum { RF_BAND_UNKNOWN =  0 };
      enum { RF_BAND_L1 =  1 };
      enum { RF_BAND_L2 =  2 };
      enum { RF_BAND_L5 =  5 };
      enum { JAMMING_STATE_UNKNOWN =  0 };
      enum { JAMMING_STATE_NONE =  1 };
      enum { JAMMING_STATE_PARTIAL =  2 };
      enum { JAMMING_STATE_SIGNIFICANT =  3 };
      enum { SPOOFING_STATE_UNKNOWN =  0 };
      enum { SPOOFING_STATE_NONE =  1 };
      enum { SPOOFING_STATE_PARTIAL =  2 };
      enum { SPOOFING_STATE_SIGNIFICANT =  3 };

    MipGnssRfErrorDetection():
      header(),
      rf_band(0),
      jamming_state(0),
      spoofing_state(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &rf_band, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &jamming_state, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &spoofing_state, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&rf_band, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&jamming_state, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&spoofing_state, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += 1;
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
        ((MipGnssRfErrorDetection*)__msg__)->header.parse(&((MipGnssRfErrorDetection*)__msg__)->header, __stream_header__.str());
        ((MipGnssRfErrorDetection*)__msg__)->rf_band = mros::json::Number(__root__["rf_band"]).Value();
        ((MipGnssRfErrorDetection*)__msg__)->jamming_state = mros::json::Number(__root__["jamming_state"]).Value();
        ((MipGnssRfErrorDetection*)__msg__)->spoofing_state = mros::json::Number(__root__["spoofing_state"]).Value();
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
      std::stringstream ss_rf_band; ss_rf_band << "\"rf_band\":" << (uint16_t)rf_band <<",";
      __echo__ += ss_rf_band.str();
      std::stringstream ss_jamming_state; ss_jamming_state << "\"jamming_state\":" << (uint16_t)jamming_state <<",";
      __echo__ += ss_jamming_state.str();
      std::stringstream ss_spoofing_state; ss_spoofing_state << "\"spoofing_state\":" << (uint16_t)spoofing_state <<"";
      __echo__ += ss_spoofing_state.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipGnssRfErrorDetection"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipGnssRfErrorDetection"; }
    virtual const std::string getMD5() const { return "66603763c626fad4fae6b3c693611670"; }
    static std::string getMD5Static(){ return "66603763c626fad4fae6b3c693611670"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nuint8 rf_band\nuint8 jamming_state\nuint8 spoofing_state\nuint8 RF_BAND_UNKNOWN = 0\nuint8 RF_BAND_L1      = 1\nuint8 RF_BAND_L2      = 2\nuint8 RF_BAND_L5      = 5\nuint8 JAMMING_STATE_UNKNOWN     = 0\nuint8 JAMMING_STATE_NONE        = 1\nuint8 JAMMING_STATE_PARTIAL     = 2\nuint8 JAMMING_STATE_SIGNIFICANT = 3\nuint8 SPOOFING_STATE_UNKNOWN     = 0\nuint8 SPOOFING_STATE_NONE        = 1\nuint8 SPOOFING_STATE_PARTIAL     = 2\nuint8 SPOOFING_STATE_SIGNIFICANT = 3\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nuint8 rf_band\nuint8 jamming_state\nuint8 spoofing_state\nuint8 RF_BAND_UNKNOWN = 0\nuint8 RF_BAND_L1      = 1\nuint8 RF_BAND_L2      = 2\nuint8 RF_BAND_L5      = 5\nuint8 JAMMING_STATE_UNKNOWN     = 0\nuint8 JAMMING_STATE_NONE        = 1\nuint8 JAMMING_STATE_PARTIAL     = 2\nuint8 JAMMING_STATE_SIGNIFICANT = 3\nuint8 SPOOFING_STATE_UNKNOWN     = 0\nuint8 SPOOFING_STATE_NONE        = 1\nuint8 SPOOFING_STATE_PARTIAL     = 2\nuint8 SPOOFING_STATE_SIGNIFICANT = 3\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssRfErrorDetection> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssRfErrorDetection const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssRfErrorDetection> MipGnssRfErrorDetectionPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipGnssRfErrorDetection const> MipGnssRfErrorDetectionConstPtr;

}
}
#endif
