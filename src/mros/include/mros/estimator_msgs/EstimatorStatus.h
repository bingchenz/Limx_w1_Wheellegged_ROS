#ifndef _MROS_MSG_estimator_msgs_EstimatorStatus_h
#define _MROS_MSG_estimator_msgs_EstimatorStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace estimator_msgs
{

  class EstimatorStatus : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _gyr_mag_filt_type;
      _gyr_mag_filt_type gyr_mag_filt;
      typedef double _gyr_vibration_metric_type;
      _gyr_vibration_metric_type gyr_vibration_metric;
      typedef double _acc_mag_filt_type;
      _acc_mag_filt_type acc_mag_filt;
      typedef double _acc_vibration_metric_type;
      _acc_vibration_metric_type acc_vibration_metric;
      typedef double _mag_norm_type;
      _mag_norm_type mag_norm;
      typedef double _mag_disturb_metric_type;
      std::vector<_mag_disturb_metric_type> mag_disturb_metric;
      typedef double _mag_disturb_ref_type;
      std::vector<_mag_disturb_ref_type> mag_disturb_ref;
      typedef double _mag_disturb_ref_new_type;
      std::vector<_mag_disturb_ref_new_type> mag_disturb_ref_new;
      typedef uint8_t _in_reset_type;
      _in_reset_type in_reset;
      typedef uint8_t _in_hign_motion_type;
      _in_hign_motion_type in_hign_motion;
      typedef uint8_t _in_mag_disturb_type;
      _in_mag_disturb_type in_mag_disturb;



    EstimatorStatus():
      header(),
      gyr_mag_filt(0),
      gyr_vibration_metric(0),
      acc_mag_filt(0),
      acc_vibration_metric(0),
      mag_norm(0),
      mag_disturb_metric(2, 0.0),
      mag_disturb_ref(2, 0.0),
      mag_disturb_ref_new(2, 0.0),
      in_reset(0),
      in_hign_motion(0),
      in_mag_disturb(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &gyr_mag_filt, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &gyr_vibration_metric, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &acc_mag_filt, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &acc_vibration_metric, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &mag_norm, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->mag_disturb_metric.data(), 2 * 8);
      __offset__ += 2 * 8;
      memcpy(__outbuffer__ + __offset__, this->mag_disturb_ref.data(), 2 * 8);
      __offset__ += 2 * 8;
      memcpy(__outbuffer__ + __offset__, this->mag_disturb_ref_new.data(), 2 * 8);
      __offset__ += 2 * 8;
      memcpy(__outbuffer__ + __offset__, &in_reset, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &in_hign_motion, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &in_mag_disturb, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&gyr_mag_filt, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&gyr_vibration_metric, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&acc_mag_filt, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&acc_vibration_metric, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&mag_norm, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->mag_disturb_metric.data(), __inbuffer__ + __offset__, 2 * 8);
      __offset__ += 2 * 8;
      memcpy(this->mag_disturb_ref.data(), __inbuffer__ + __offset__, 2 * 8);
      __offset__ += 2 * 8;
      memcpy(this->mag_disturb_ref_new.data(), __inbuffer__ + __offset__, 2 * 8);
      __offset__ += 2 * 8;
      memcpy(&in_reset, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&in_hign_motion, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&in_mag_disturb, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 2 * 8;
      __length_ += 2 * 8;
      __length_ += 2 * 8;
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
        ((EstimatorStatus*)__msg__)->header.parse(&((EstimatorStatus*)__msg__)->header, __stream_header__.str());
        ((EstimatorStatus*)__msg__)->gyr_mag_filt = mros::json::Number(__root__["gyr_mag_filt"]).Value();
        ((EstimatorStatus*)__msg__)->gyr_vibration_metric = mros::json::Number(__root__["gyr_vibration_metric"]).Value();
        ((EstimatorStatus*)__msg__)->acc_mag_filt = mros::json::Number(__root__["acc_mag_filt"]).Value();
        ((EstimatorStatus*)__msg__)->acc_vibration_metric = mros::json::Number(__root__["acc_vibration_metric"]).Value();
        ((EstimatorStatus*)__msg__)->mag_norm = mros::json::Number(__root__["mag_norm"]).Value();
        mros::json::Array __array_mag_disturb_metric__ = mros::json::Array(__root__["mag_disturb_metric"]);
        ((EstimatorStatus*)__msg__)->mag_disturb_metric.resize(2); 
        for( uint32_t i = 0; i < __array_mag_disturb_metric__.Size() && i < 2; i++) {
          ((EstimatorStatus*)__msg__)->mag_disturb_metric[i] = mros::json::Number(__root__["mag_disturb_metric"][i]).Value();
        }
        mros::json::Array __array_mag_disturb_ref__ = mros::json::Array(__root__["mag_disturb_ref"]);
        ((EstimatorStatus*)__msg__)->mag_disturb_ref.resize(2); 
        for( uint32_t i = 0; i < __array_mag_disturb_ref__.Size() && i < 2; i++) {
          ((EstimatorStatus*)__msg__)->mag_disturb_ref[i] = mros::json::Number(__root__["mag_disturb_ref"][i]).Value();
        }
        mros::json::Array __array_mag_disturb_ref_new__ = mros::json::Array(__root__["mag_disturb_ref_new"]);
        ((EstimatorStatus*)__msg__)->mag_disturb_ref_new.resize(2); 
        for( uint32_t i = 0; i < __array_mag_disturb_ref_new__.Size() && i < 2; i++) {
          ((EstimatorStatus*)__msg__)->mag_disturb_ref_new[i] = mros::json::Number(__root__["mag_disturb_ref_new"][i]).Value();
        }
        ((EstimatorStatus*)__msg__)->in_reset = mros::json::Number(__root__["in_reset"]).Value();
        ((EstimatorStatus*)__msg__)->in_hign_motion = mros::json::Number(__root__["in_hign_motion"]).Value();
        ((EstimatorStatus*)__msg__)->in_mag_disturb = mros::json::Number(__root__["in_mag_disturb"]).Value();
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
      std::stringstream ss_gyr_mag_filt; ss_gyr_mag_filt << "\"gyr_mag_filt\":" << gyr_mag_filt <<",";
      __echo__ += ss_gyr_mag_filt.str();
      std::stringstream ss_gyr_vibration_metric; ss_gyr_vibration_metric << "\"gyr_vibration_metric\":" << gyr_vibration_metric <<",";
      __echo__ += ss_gyr_vibration_metric.str();
      std::stringstream ss_acc_mag_filt; ss_acc_mag_filt << "\"acc_mag_filt\":" << acc_mag_filt <<",";
      __echo__ += ss_acc_mag_filt.str();
      std::stringstream ss_acc_vibration_metric; ss_acc_vibration_metric << "\"acc_vibration_metric\":" << acc_vibration_metric <<",";
      __echo__ += ss_acc_vibration_metric.str();
      std::stringstream ss_mag_norm; ss_mag_norm << "\"mag_norm\":" << mag_norm <<",";
      __echo__ += ss_mag_norm.str();
      __echo__ += "\"mag_disturb_metric\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_mag_disturb_metrici; ss_mag_disturb_metrici << mag_disturb_metric[i] <<"";
          __echo__ += ss_mag_disturb_metrici.str();
        } else {
          std::stringstream ss_mag_disturb_metrici; ss_mag_disturb_metrici << mag_disturb_metric[i] <<",";
          __echo__ += ss_mag_disturb_metrici.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"mag_disturb_ref\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_mag_disturb_refi; ss_mag_disturb_refi << mag_disturb_ref[i] <<"";
          __echo__ += ss_mag_disturb_refi.str();
        } else {
          std::stringstream ss_mag_disturb_refi; ss_mag_disturb_refi << mag_disturb_ref[i] <<",";
          __echo__ += ss_mag_disturb_refi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"mag_disturb_ref_new\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_mag_disturb_ref_newi; ss_mag_disturb_ref_newi << mag_disturb_ref_new[i] <<"";
          __echo__ += ss_mag_disturb_ref_newi.str();
        } else {
          std::stringstream ss_mag_disturb_ref_newi; ss_mag_disturb_ref_newi << mag_disturb_ref_new[i] <<",";
          __echo__ += ss_mag_disturb_ref_newi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_in_reset; ss_in_reset << "\"in_reset\":" << (uint16_t)in_reset <<",";
      __echo__ += ss_in_reset.str();
      std::stringstream ss_in_hign_motion; ss_in_hign_motion << "\"in_hign_motion\":" << (uint16_t)in_hign_motion <<",";
      __echo__ += ss_in_hign_motion.str();
      std::stringstream ss_in_mag_disturb; ss_in_mag_disturb << "\"in_mag_disturb\":" << (uint16_t)in_mag_disturb <<"";
      __echo__ += ss_in_mag_disturb.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "estimator_msgs/EstimatorStatus"; }
    static std::string getTypeStatic(){ return "estimator_msgs/EstimatorStatus"; }
    virtual const std::string getMD5() const { return "5b82b5cc8221d99e7a400871a883855c"; }
    static std::string getMD5Static(){ return "5b82b5cc8221d99e7a400871a883855c"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64 gyr_mag_filt\nfloat64 gyr_vibration_metric\nfloat64 acc_mag_filt\nfloat64 acc_vibration_metric\nfloat64 mag_norm\nfloat64[2] mag_disturb_metric\nfloat64[2] mag_disturb_ref\nfloat64[2] mag_disturb_ref_new\nuint8 in_reset\nuint8 in_hign_motion\nuint8 in_mag_disturb\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64 gyr_mag_filt\nfloat64 gyr_vibration_metric\nfloat64 acc_mag_filt\nfloat64 acc_vibration_metric\nfloat64 mag_norm\nfloat64[2] mag_disturb_metric\nfloat64[2] mag_disturb_ref\nfloat64[2] mag_disturb_ref_new\nuint8 in_reset\nuint8 in_hign_motion\nuint8 in_mag_disturb\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::estimator_msgs::EstimatorStatus> Ptr;
    typedef std::shared_ptr<mros::estimator_msgs::EstimatorStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::estimator_msgs::EstimatorStatus> EstimatorStatusPtr;
typedef std::shared_ptr<mros::estimator_msgs::EstimatorStatus const> EstimatorStatusConstPtr;

}
}
#endif
