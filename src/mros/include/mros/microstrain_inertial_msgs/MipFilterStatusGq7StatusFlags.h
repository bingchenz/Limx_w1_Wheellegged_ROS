#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterStatusGq7StatusFlags_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterStatusGq7StatusFlags_h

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

  class MipFilterStatusGq7StatusFlags : public mros::Msg
  {
    public:
      typedef uint8_t _filter_condition_type;
      _filter_condition_type filter_condition;
      typedef bool _roll_pitch_warning_type;
      _roll_pitch_warning_type roll_pitch_warning;
      typedef bool _heading_warning_type;
      _heading_warning_type heading_warning;
      typedef bool _position_warning_type;
      _position_warning_type position_warning;
      typedef bool _velocity_warning_type;
      _velocity_warning_type velocity_warning;
      typedef bool _imu_bias_warning_type;
      _imu_bias_warning_type imu_bias_warning;
      typedef bool _gnss_clk_warning_type;
      _gnss_clk_warning_type gnss_clk_warning;
      typedef bool _antenna_lever_arm_warning_type;
      _antenna_lever_arm_warning_type antenna_lever_arm_warning;
      typedef bool _mounting_transform_warning_type;
      _mounting_transform_warning_type mounting_transform_warning;
      typedef bool _time_sync_warning_type;
      _time_sync_warning_type time_sync_warning;
      typedef bool _solution_error_type;
      _solution_error_type solution_error;

      #if defined(_WIN32) && defined(FILTER_CONDITION_STABLE)
        #undef FILTER_CONDITION_STABLE
      #endif
      #if defined(_WIN32) && defined(FILTER_CONDITION_CONVERGING)
        #undef FILTER_CONDITION_CONVERGING
      #endif
      #if defined(_WIN32) && defined(FILTER_CONDITION_UNSTABLE)
        #undef FILTER_CONDITION_UNSTABLE
      #endif

      enum { FILTER_CONDITION_STABLE =  1 };
      enum { FILTER_CONDITION_CONVERGING =  2 };
      enum { FILTER_CONDITION_UNSTABLE =  3 };

    MipFilterStatusGq7StatusFlags():
      filter_condition(0),
      roll_pitch_warning(0),
      heading_warning(0),
      position_warning(0),
      velocity_warning(0),
      imu_bias_warning(0),
      gnss_clk_warning(0),
      antenna_lever_arm_warning(0),
      mounting_transform_warning(0),
      time_sync_warning(0),
      solution_error(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &filter_condition, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_roll_pitch_warning__;
      __u_roll_pitch_warning__.real__ = this->roll_pitch_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_roll_pitch_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_heading_warning__;
      __u_heading_warning__.real__ = this->heading_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_heading_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_position_warning__;
      __u_position_warning__.real__ = this->position_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_position_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_velocity_warning__;
      __u_velocity_warning__.real__ = this->velocity_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_velocity_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_imu_bias_warning__;
      __u_imu_bias_warning__.real__ = this->imu_bias_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_imu_bias_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gnss_clk_warning__;
      __u_gnss_clk_warning__.real__ = this->gnss_clk_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_gnss_clk_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_lever_arm_warning__;
      __u_antenna_lever_arm_warning__.real__ = this->antenna_lever_arm_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_antenna_lever_arm_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mounting_transform_warning__;
      __u_mounting_transform_warning__.real__ = this->mounting_transform_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_mounting_transform_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_time_sync_warning__;
      __u_time_sync_warning__.real__ = this->time_sync_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_time_sync_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_solution_error__;
      __u_solution_error__.real__ = this->solution_error;
      *(__outbuffer__ + __offset__ + 0) = (__u_solution_error__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&filter_condition, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_roll_pitch_warning__;
      __u_roll_pitch_warning__.base__ = 0;
      __u_roll_pitch_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->roll_pitch_warning = __u_roll_pitch_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_heading_warning__;
      __u_heading_warning__.base__ = 0;
      __u_heading_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->heading_warning = __u_heading_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_position_warning__;
      __u_position_warning__.base__ = 0;
      __u_position_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->position_warning = __u_position_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_velocity_warning__;
      __u_velocity_warning__.base__ = 0;
      __u_velocity_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->velocity_warning = __u_velocity_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_imu_bias_warning__;
      __u_imu_bias_warning__.base__ = 0;
      __u_imu_bias_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->imu_bias_warning = __u_imu_bias_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gnss_clk_warning__;
      __u_gnss_clk_warning__.base__ = 0;
      __u_gnss_clk_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gnss_clk_warning = __u_gnss_clk_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_antenna_lever_arm_warning__;
      __u_antenna_lever_arm_warning__.base__ = 0;
      __u_antenna_lever_arm_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antenna_lever_arm_warning = __u_antenna_lever_arm_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mounting_transform_warning__;
      __u_mounting_transform_warning__.base__ = 0;
      __u_mounting_transform_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mounting_transform_warning = __u_mounting_transform_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_time_sync_warning__;
      __u_time_sync_warning__.base__ = 0;
      __u_time_sync_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->time_sync_warning = __u_time_sync_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_solution_error__;
      __u_solution_error__.base__ = 0;
      __u_solution_error__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->solution_error = __u_solution_error__.real__;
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
        ((MipFilterStatusGq7StatusFlags*)__msg__)->filter_condition = mros::json::Number(__root__["filter_condition"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->roll_pitch_warning = mros::json::Number(__root__["roll_pitch_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->heading_warning = mros::json::Number(__root__["heading_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->position_warning = mros::json::Number(__root__["position_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->velocity_warning = mros::json::Number(__root__["velocity_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->imu_bias_warning = mros::json::Number(__root__["imu_bias_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->gnss_clk_warning = mros::json::Number(__root__["gnss_clk_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->antenna_lever_arm_warning = mros::json::Number(__root__["antenna_lever_arm_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->mounting_transform_warning = mros::json::Number(__root__["mounting_transform_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->time_sync_warning = mros::json::Number(__root__["time_sync_warning"]).Value();
        ((MipFilterStatusGq7StatusFlags*)__msg__)->solution_error = mros::json::Number(__root__["solution_error"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_filter_condition; ss_filter_condition << "\"filter_condition\":" << (uint16_t)filter_condition <<",";
      __echo__ += ss_filter_condition.str();
      std::stringstream ss_roll_pitch_warning; ss_roll_pitch_warning << "\"roll_pitch_warning\":" << roll_pitch_warning <<",";
      __echo__ += ss_roll_pitch_warning.str();
      std::stringstream ss_heading_warning; ss_heading_warning << "\"heading_warning\":" << heading_warning <<",";
      __echo__ += ss_heading_warning.str();
      std::stringstream ss_position_warning; ss_position_warning << "\"position_warning\":" << position_warning <<",";
      __echo__ += ss_position_warning.str();
      std::stringstream ss_velocity_warning; ss_velocity_warning << "\"velocity_warning\":" << velocity_warning <<",";
      __echo__ += ss_velocity_warning.str();
      std::stringstream ss_imu_bias_warning; ss_imu_bias_warning << "\"imu_bias_warning\":" << imu_bias_warning <<",";
      __echo__ += ss_imu_bias_warning.str();
      std::stringstream ss_gnss_clk_warning; ss_gnss_clk_warning << "\"gnss_clk_warning\":" << gnss_clk_warning <<",";
      __echo__ += ss_gnss_clk_warning.str();
      std::stringstream ss_antenna_lever_arm_warning; ss_antenna_lever_arm_warning << "\"antenna_lever_arm_warning\":" << antenna_lever_arm_warning <<",";
      __echo__ += ss_antenna_lever_arm_warning.str();
      std::stringstream ss_mounting_transform_warning; ss_mounting_transform_warning << "\"mounting_transform_warning\":" << mounting_transform_warning <<",";
      __echo__ += ss_mounting_transform_warning.str();
      std::stringstream ss_time_sync_warning; ss_time_sync_warning << "\"time_sync_warning\":" << time_sync_warning <<",";
      __echo__ += ss_time_sync_warning.str();
      std::stringstream ss_solution_error; ss_solution_error << "\"solution_error\":" << solution_error <<"";
      __echo__ += ss_solution_error.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags"; }
    virtual const std::string getMD5() const { return "1db9853b9f08ade89304b0b0fc0f9df7"; }
    static std::string getMD5Static(){ return "1db9853b9f08ade89304b0b0fc0f9df7"; }
    virtual const std::string getDefinition() const { return "uint8 filter_condition\nbool roll_pitch_warning\nbool heading_warning\nbool position_warning\nbool velocity_warning\nbool imu_bias_warning\nbool gnss_clk_warning\nbool antenna_lever_arm_warning\nbool mounting_transform_warning\nbool time_sync_warning\nbool solution_error\nuint8 FILTER_CONDITION_STABLE     = 1\nuint8 FILTER_CONDITION_CONVERGING = 2\nuint8 FILTER_CONDITION_UNSTABLE   = 3\n"; }
    static std::string getDefinitionStatic(){ return "uint8 filter_condition\nbool roll_pitch_warning\nbool heading_warning\nbool position_warning\nbool velocity_warning\nbool imu_bias_warning\nbool gnss_clk_warning\nbool antenna_lever_arm_warning\nbool mounting_transform_warning\nbool time_sync_warning\nbool solution_error\nuint8 FILTER_CONDITION_STABLE     = 1\nuint8 FILTER_CONDITION_CONVERGING = 2\nuint8 FILTER_CONDITION_UNSTABLE   = 3\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags> MipFilterStatusGq7StatusFlagsPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags const> MipFilterStatusGq7StatusFlagsConstPtr;

}
}
#endif
