#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterAidingMeasurementSummaryIndicator_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterAidingMeasurementSummaryIndicator_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterAidingMeasurementSummaryIndicator : public mros::Msg
  {
    public:
      typedef bool _enabled_type;
      _enabled_type enabled;
      typedef bool _used_type;
      _used_type used;
      typedef bool _residual_high_warning_type;
      _residual_high_warning_type residual_high_warning;
      typedef bool _sample_time_warning_type;
      _sample_time_warning_type sample_time_warning;
      typedef bool _configuration_error_type;
      _configuration_error_type configuration_error;
      typedef bool _max_num_meas_exceeded_type;
      _max_num_meas_exceeded_type max_num_meas_exceeded;



    MipFilterAidingMeasurementSummaryIndicator():
      enabled(0),
      used(0),
      residual_high_warning(0),
      sample_time_warning(0),
      configuration_error(0),
      max_num_meas_exceeded(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_enabled__;
      __u_enabled__.real__ = this->enabled;
      *(__outbuffer__ + __offset__ + 0) = (__u_enabled__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_used__;
      __u_used__.real__ = this->used;
      *(__outbuffer__ + __offset__ + 0) = (__u_used__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_residual_high_warning__;
      __u_residual_high_warning__.real__ = this->residual_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_residual_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_sample_time_warning__;
      __u_sample_time_warning__.real__ = this->sample_time_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_sample_time_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_configuration_error__;
      __u_configuration_error__.real__ = this->configuration_error;
      *(__outbuffer__ + __offset__ + 0) = (__u_configuration_error__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_max_num_meas_exceeded__;
      __u_max_num_meas_exceeded__.real__ = this->max_num_meas_exceeded;
      *(__outbuffer__ + __offset__ + 0) = (__u_max_num_meas_exceeded__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_enabled__;
      __u_enabled__.base__ = 0;
      __u_enabled__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->enabled = __u_enabled__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_used__;
      __u_used__.base__ = 0;
      __u_used__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->used = __u_used__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_residual_high_warning__;
      __u_residual_high_warning__.base__ = 0;
      __u_residual_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->residual_high_warning = __u_residual_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_sample_time_warning__;
      __u_sample_time_warning__.base__ = 0;
      __u_sample_time_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->sample_time_warning = __u_sample_time_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_configuration_error__;
      __u_configuration_error__.base__ = 0;
      __u_configuration_error__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->configuration_error = __u_configuration_error__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_max_num_meas_exceeded__;
      __u_max_num_meas_exceeded__.base__ = 0;
      __u_max_num_meas_exceeded__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->max_num_meas_exceeded = __u_max_num_meas_exceeded__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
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
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->enabled = mros::json::Number(__root__["enabled"]).Value();
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->used = mros::json::Number(__root__["used"]).Value();
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->residual_high_warning = mros::json::Number(__root__["residual_high_warning"]).Value();
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->sample_time_warning = mros::json::Number(__root__["sample_time_warning"]).Value();
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->configuration_error = mros::json::Number(__root__["configuration_error"]).Value();
        ((MipFilterAidingMeasurementSummaryIndicator*)__msg__)->max_num_meas_exceeded = mros::json::Number(__root__["max_num_meas_exceeded"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_enabled; ss_enabled << "\"enabled\":" << enabled <<",";
      __echo__ += ss_enabled.str();
      std::stringstream ss_used; ss_used << "\"used\":" << used <<",";
      __echo__ += ss_used.str();
      std::stringstream ss_residual_high_warning; ss_residual_high_warning << "\"residual_high_warning\":" << residual_high_warning <<",";
      __echo__ += ss_residual_high_warning.str();
      std::stringstream ss_sample_time_warning; ss_sample_time_warning << "\"sample_time_warning\":" << sample_time_warning <<",";
      __echo__ += ss_sample_time_warning.str();
      std::stringstream ss_configuration_error; ss_configuration_error << "\"configuration_error\":" << configuration_error <<",";
      __echo__ += ss_configuration_error.str();
      std::stringstream ss_max_num_meas_exceeded; ss_max_num_meas_exceeded << "\"max_num_meas_exceeded\":" << max_num_meas_exceeded <<"";
      __echo__ += ss_max_num_meas_exceeded.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator"; }
    virtual const std::string getMD5() const { return "4e3131125b51ac75dceed1517c488713"; }
    static std::string getMD5Static(){ return "4e3131125b51ac75dceed1517c488713"; }
    virtual const std::string getDefinition() const { return "bool enabled\nbool used\nbool residual_high_warning\nbool sample_time_warning\nbool configuration_error\nbool max_num_meas_exceeded\n"; }
    static std::string getDefinitionStatic(){ return "bool enabled\nbool used\nbool residual_high_warning\nbool sample_time_warning\nbool configuration_error\nbool max_num_meas_exceeded\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator> MipFilterAidingMeasurementSummaryIndicatorPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator const> MipFilterAidingMeasurementSummaryIndicatorConstPtr;

}
}
#endif
