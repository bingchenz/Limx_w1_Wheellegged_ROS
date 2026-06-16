#ifndef _MROS_MSG_perception_msgs_VioUpdate_h
#define _MROS_MSG_perception_msgs_VioUpdate_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/os/time.h"
#include "mros/geometry_msgs/Transform.h"

namespace mros
{
namespace perception_msgs
{

  class VioUpdate : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::Time _curr_timestamp_type;
      _curr_timestamp_type curr_timestamp;
      typedef mros::Time _prev_timestamp_type;
      _prev_timestamp_type prev_timestamp;
      typedef mros::geometry_msgs::Transform _relative_transform_type;
      _relative_transform_type relative_transform;
      typedef double _covariance_type;
      std::vector<_covariance_type> covariance;
      typedef uint8_t _estimate_status_type;
      _estimate_status_type estimate_status;

      #if defined(_WIN32) && defined(NO_DATA)
        #undef NO_DATA
      #endif
      #if defined(_WIN32) && defined(ESTIMATE_VALID)
        #undef ESTIMATE_VALID
      #endif
      #if defined(_WIN32) && defined(ESTIMATE_INSUFFICIENT_FEATURES)
        #undef ESTIMATE_INSUFFICIENT_FEATURES
      #endif
      #if defined(_WIN32) && defined(ESTIMATE_DEGENERATE)
        #undef ESTIMATE_DEGENERATE
      #endif
      #if defined(_WIN32) && defined(ESTIMATE_REPROJECTION_ERROR)
        #undef ESTIMATE_REPROJECTION_ERROR
      #endif

      enum { NO_DATA =  0 };
      enum { ESTIMATE_VALID =  1 };
      enum { ESTIMATE_INSUFFICIENT_FEATURES =  2 };
      enum { ESTIMATE_DEGENERATE =  3 };
      enum { ESTIMATE_REPROJECTION_ERROR =  4 };

    VioUpdate():
      header(),
      curr_timestamp(),
      prev_timestamp(),
      relative_transform(),
      covariance(36, 0.0),
      estimate_status(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &curr_timestamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &curr_timestamp.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &prev_timestamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &prev_timestamp.nsec, 4);
      __offset__ += 4;
      __offset__ += this->relative_transform.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->covariance.data(), 36 * 8);
      __offset__ += 36 * 8;
      memcpy(__outbuffer__ + __offset__, &estimate_status, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&curr_timestamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&curr_timestamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&prev_timestamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&prev_timestamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->relative_transform.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->covariance.data(), __inbuffer__ + __offset__, 36 * 8);
      __offset__ += 36 * 8;
      memcpy(&estimate_status, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->relative_transform.serializedLength();
      __length_ += 36 * 8;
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
        ((VioUpdate*)__msg__)->header.parse(&((VioUpdate*)__msg__)->header, __stream_header__.str());
        ((VioUpdate*)__msg__)->curr_timestamp.sec = mros::json::Number(__root__["curr_timestamp"]["sec"]).Value();
        ((VioUpdate*)__msg__)->curr_timestamp.nsec = mros::json::Number(__root__["curr_timestamp"]["nsec"]).Value();
        ((VioUpdate*)__msg__)->prev_timestamp.sec = mros::json::Number(__root__["prev_timestamp"]["sec"]).Value();
        ((VioUpdate*)__msg__)->prev_timestamp.nsec = mros::json::Number(__root__["prev_timestamp"]["nsec"]).Value();
        std::stringstream __stream_relative_transform__;
        mros::json::Writer::Write(__root__["relative_transform"], __stream_relative_transform__);
        ((VioUpdate*)__msg__)->relative_transform.parse(&((VioUpdate*)__msg__)->relative_transform, __stream_relative_transform__.str());
        mros::json::Array __array_covariance__ = mros::json::Array(__root__["covariance"]);
        ((VioUpdate*)__msg__)->covariance.resize(36); 
        for( uint32_t i = 0; i < __array_covariance__.Size() && i < 36; i++) {
          ((VioUpdate*)__msg__)->covariance[i] = mros::json::Number(__root__["covariance"][i]).Value();
        }
        ((VioUpdate*)__msg__)->estimate_status = mros::json::Number(__root__["estimate_status"]).Value();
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
      std::stringstream ss_curr_timestamp;
      ss_curr_timestamp << "\"curr_timestamp\":{\"sec\":" << curr_timestamp.sec;
      ss_curr_timestamp << ",\"nsec\":" << curr_timestamp.nsec << "},";
      __echo__ += ss_curr_timestamp.str();
      std::stringstream ss_prev_timestamp;
      ss_prev_timestamp << "\"prev_timestamp\":{\"sec\":" << prev_timestamp.sec;
      ss_prev_timestamp << ",\"nsec\":" << prev_timestamp.nsec << "},";
      __echo__ += ss_prev_timestamp.str();
      __echo__ += "\"relative_transform\":";
      __echo__ += this->relative_transform.echo();
      __echo__ += ",";
      __echo__ += "\"covariance\":[";
      for( uint32_t i = 0; i < 36; i++) {
        if( i == (36 - 1)) {
          std::stringstream ss_covariancei; ss_covariancei << covariance[i] <<"";
          __echo__ += ss_covariancei.str();
        } else {
          std::stringstream ss_covariancei; ss_covariancei << covariance[i] <<",";
          __echo__ += ss_covariancei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_estimate_status; ss_estimate_status << "\"estimate_status\":" << (uint16_t)estimate_status <<"";
      __echo__ += ss_estimate_status.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "perception_msgs/VioUpdate"; }
    static std::string getTypeStatic(){ return "perception_msgs/VioUpdate"; }
    virtual const std::string getMD5() const { return "86e4e9402396b9789cfeaadd317551b4"; }
    static std::string getMD5Static(){ return "86e4e9402396b9789cfeaadd317551b4"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ntime curr_timestamp\ntime prev_timestamp\ngeometry_msgs/Transform relative_transform\nfloat64[36] covariance\nuint8 estimate_status\nuint8 NO_DATA = 0\nuint8 ESTIMATE_VALID = 1\nuint8 ESTIMATE_INSUFFICIENT_FEATURES = 2\nuint8 ESTIMATE_DEGENERATE = 3\nuint8 ESTIMATE_REPROJECTION_ERROR = 4\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ntime curr_timestamp\ntime prev_timestamp\ngeometry_msgs/Transform relative_transform\nfloat64[36] covariance\nuint8 estimate_status\nuint8 NO_DATA = 0\nuint8 ESTIMATE_VALID = 1\nuint8 ESTIMATE_INSUFFICIENT_FEATURES = 2\nuint8 ESTIMATE_DEGENERATE = 3\nuint8 ESTIMATE_REPROJECTION_ERROR = 4\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::perception_msgs::VioUpdate> Ptr;
    typedef std::shared_ptr<mros::perception_msgs::VioUpdate const> ConstPtr;
  };


typedef std::shared_ptr<mros::perception_msgs::VioUpdate> VioUpdatePtr;
typedef std::shared_ptr<mros::perception_msgs::VioUpdate const> VioUpdateConstPtr;

}
}
#endif
