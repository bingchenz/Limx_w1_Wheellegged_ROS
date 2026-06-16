#ifndef _MROS_MSG_microstrain_inertial_msgs_HumanReadableStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_HumanReadableStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/microstrain_inertial_msgs/MipBaseDeviceInfo.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class HumanReadableStatus : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::microstrain_inertial_msgs::MipBaseDeviceInfo _device_info_type;
      _device_info_type device_info;
      typedef std::string _gnss_state_type;
      _gnss_state_type gnss_state;
      typedef std::string _dual_antenna_fix_type_type;
      _dual_antenna_fix_type_type dual_antenna_fix_type;
      typedef std::string _filter_state_type;
      _filter_state_type filter_state;
      typedef std::string _status_flags_type;
      std::vector<_status_flags_type> status_flags;

      #if defined(_WIN32) && defined(UNSUPPORTED)
        #undef UNSUPPORTED
      #endif
      #if defined(_WIN32) && defined(GNSS_STATE_NO_FIX)
        #undef GNSS_STATE_NO_FIX
      #endif
      #if defined(_WIN32) && defined(GNSS_STATE_3D_FIX)
        #undef GNSS_STATE_3D_FIX
      #endif
      #if defined(_WIN32) && defined(GNSS_STATE_SBAS)
        #undef GNSS_STATE_SBAS
      #endif
      #if defined(_WIN32) && defined(GNSS_STATE_RTK_FLOAT)
        #undef GNSS_STATE_RTK_FLOAT
      #endif
      #if defined(_WIN32) && defined(GNSS_STATE_RTK_FIXED)
        #undef GNSS_STATE_RTK_FIXED
      #endif
      #if defined(_WIN32) && defined(DUAL_ANTENNA_FIX_TYPE_NONE)
        #undef DUAL_ANTENNA_FIX_TYPE_NONE
      #endif
      #if defined(_WIN32) && defined(DUAL_ANTENNA_FIX_TYPE_FLOAT)
        #undef DUAL_ANTENNA_FIX_TYPE_FLOAT
      #endif
      #if defined(_WIN32) && defined(DUAL_ANTENNA_FIX_TYPE_FIXED)
        #undef DUAL_ANTENNA_FIX_TYPE_FIXED
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GX5_STARTUP)
        #undef FILTER_STATE_GX5_STARTUP
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GX5_INIT)
        #undef FILTER_STATE_GX5_INIT
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GX5_RUN_SOLUTION_VALID)
        #undef FILTER_STATE_GX5_RUN_SOLUTION_VALID
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GX5_RUN_SOLUTION_ERROR)
        #undef FILTER_STATE_GX5_RUN_SOLUTION_ERROR
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GQ7_INIT)
        #undef FILTER_STATE_GQ7_INIT
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GQ7_VERT_GYRO)
        #undef FILTER_STATE_GQ7_VERT_GYRO
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GQ7_AHRS)
        #undef FILTER_STATE_GQ7_AHRS
      #endif
      #if defined(_WIN32) && defined(FILTER_STATE_GQ7_FULL_NAV)
        #undef FILTER_STATE_GQ7_FULL_NAV
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_INIT_NO_ATTITUDE)
        #undef STATUS_FLAGS_GX5_INIT_NO_ATTITUDE
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_INIT_NO_POSITION_VELOCITY)
        #undef STATUS_FLAGS_GX5_INIT_NO_POSITION_VELOCITY
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_IMU_UNAVAILABLE)
        #undef STATUS_FLAGS_GX5_RUN_IMU_UNAVAILABLE
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_GPS_UNAVAILABLE)
        #undef STATUS_FLAGS_GX5_RUN_GPS_UNAVAILABLE
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_MATRIX_SINGULARITY)
        #undef STATUS_FLAGS_GX5_RUN_MATRIX_SINGULARITY
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_POSITION_COVARIANCE_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_POSITION_COVARIANCE_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_VELOCITY_COVARIANCE_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_VELOCITY_COVARIANCE_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_ATTITUDE_COVARIANCE_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_ATTITUDE_COVARIANCE_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_NAN_IN_SOLUTION_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_NAN_IN_SOLUTION_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_GYRO_BIAS_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_GYRO_BIAS_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_ACCEL_BIAS_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_ACCEL_BIAS_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_GYRO_SCALE_FACTOR_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_GYRO_SCALE_FACTOR_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_ACCEL_SCALE_FACTOR_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_ACCEL_SCALE_FACTOR_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_MAG_BIAS_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_MAG_BIAS_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_ANT_OFFSET_CORRECTION_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_ANT_OFFSET_CORRECTION_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_MAG_HARD_IRON_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_MAG_HARD_IRON_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GX5_RUN_MAG_SOFT_IRON_EST_HIGH_WARNING)
        #undef STATUS_FLAGS_GX5_RUN_MAG_SOFT_IRON_EST_HIGH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_FILTER_CONDITION_STABLE)
        #undef STATUS_FLAGS_GQ7_FILTER_CONDITION_STABLE
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_FILTER_CONDITION_CONVERGING)
        #undef STATUS_FLAGS_GQ7_FILTER_CONDITION_CONVERGING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_FILTER_CONDITION_UNSTABLE)
        #undef STATUS_FLAGS_GQ7_FILTER_CONDITION_UNSTABLE
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_ROLL_PITCH_WARNING)
        #undef STATUS_FLAGS_GQ7_ROLL_PITCH_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_HEADING_WARNING)
        #undef STATUS_FLAGS_GQ7_HEADING_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_POSITION_WARNING)
        #undef STATUS_FLAGS_GQ7_POSITION_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_VELOCITY_WARNING)
        #undef STATUS_FLAGS_GQ7_VELOCITY_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_IMU_BIAS_WARNING)
        #undef STATUS_FLAGS_GQ7_IMU_BIAS_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_GNSS_CLK_WARNING)
        #undef STATUS_FLAGS_GQ7_GNSS_CLK_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_ANTENNA_LEVER_ARM_WARNING)
        #undef STATUS_FLAGS_GQ7_ANTENNA_LEVER_ARM_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_MOUNTING_TRANSFORM_WARNING)
        #undef STATUS_FLAGS_GQ7_MOUNTING_TRANSFORM_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_TIME_SYNC_WARNING)
        #undef STATUS_FLAGS_GQ7_TIME_SYNC_WARNING
      #endif
      #if defined(_WIN32) && defined(STATUS_FLAGS_GQ7_SOLUTION_ERROR)
        #undef STATUS_FLAGS_GQ7_SOLUTION_ERROR
      #endif

      static constexpr const char* UNSUPPORTED =  "Unsupported";
      static constexpr const char* GNSS_STATE_NO_FIX =  "No Fix";
      static constexpr const char* GNSS_STATE_3D_FIX =  "3D Fix";
      static constexpr const char* GNSS_STATE_SBAS =  "SBAS";
      static constexpr const char* GNSS_STATE_RTK_FLOAT =  "RTK Float";
      static constexpr const char* GNSS_STATE_RTK_FIXED =  "RTK Fixed";
      static constexpr const char* DUAL_ANTENNA_FIX_TYPE_NONE =  "None";
      static constexpr const char* DUAL_ANTENNA_FIX_TYPE_FLOAT =  "Dual Antenna Float";
      static constexpr const char* DUAL_ANTENNA_FIX_TYPE_FIXED =  "Dual Antenna Fixed";
      static constexpr const char* FILTER_STATE_GX5_STARTUP =  "Startup";
      static constexpr const char* FILTER_STATE_GX5_INIT =  "Init";
      static constexpr const char* FILTER_STATE_GX5_RUN_SOLUTION_VALID =  "Solution Valid";
      static constexpr const char* FILTER_STATE_GX5_RUN_SOLUTION_ERROR =  "Solution Error";
      static constexpr const char* FILTER_STATE_GQ7_INIT =  "Init";
      static constexpr const char* FILTER_STATE_GQ7_VERT_GYRO =  "Vertical Gyro";
      static constexpr const char* FILTER_STATE_GQ7_AHRS =  "AHRS";
      static constexpr const char* FILTER_STATE_GQ7_FULL_NAV =  "Full Nav";
      static constexpr const char* STATUS_FLAGS_GX5_INIT_NO_ATTITUDE =  "Init No Attitude";
      static constexpr const char* STATUS_FLAGS_GX5_INIT_NO_POSITION_VELOCITY =  "Init No Position / Velocity";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_IMU_UNAVAILABLE =  "IMU Unavailable";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_GPS_UNAVAILABLE =  "GPS Unavailable";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_MATRIX_SINGULARITY =  "Matrix Singularity";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_POSITION_COVARIANCE_WARNING =  "Position Covariance Warning";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_VELOCITY_COVARIANCE_WARNING =  "Velocity Covariance Warning";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_ATTITUDE_COVARIANCE_WARNING =  "Attitude Covariance Warning";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_NAN_IN_SOLUTION_WARNING =  "NaN in Solution";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_GYRO_BIAS_EST_HIGH_WARNING =  "Gyroscope Bias Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_ACCEL_BIAS_EST_HIGH_WARNING =  "Accelerometer Bias Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_GYRO_SCALE_FACTOR_EST_HIGH_WARNING =  "Gyroscope Scale Factor Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_ACCEL_SCALE_FACTOR_EST_HIGH_WARNING =  "Accelerometer Scal Factor Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_MAG_BIAS_EST_HIGH_WARNING =  "Magnetometer Bias Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_ANT_OFFSET_CORRECTION_EST_HIGH_WARNING =  "Antenna Offset Correction Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_MAG_HARD_IRON_EST_HIGH_WARNING =  "Magnetometer Hard Iron Estimate High";
      static constexpr const char* STATUS_FLAGS_GX5_RUN_MAG_SOFT_IRON_EST_HIGH_WARNING =  "Magnetometer Soft Iron Estimate High";
      static constexpr const char* STATUS_FLAGS_GQ7_FILTER_CONDITION_STABLE =  "Stable";
      static constexpr const char* STATUS_FLAGS_GQ7_FILTER_CONDITION_CONVERGING =  "Converging";
      static constexpr const char* STATUS_FLAGS_GQ7_FILTER_CONDITION_UNSTABLE =  "Unstable";
      static constexpr const char* STATUS_FLAGS_GQ7_ROLL_PITCH_WARNING =  "Roll / Pitch Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_HEADING_WARNING =  "Heading Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_POSITION_WARNING =  "Position Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_VELOCITY_WARNING =  "Velocity Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_IMU_BIAS_WARNING =  "IMU Bias Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_GNSS_CLK_WARNING =  "GNSS Clock Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_ANTENNA_LEVER_ARM_WARNING =  "Antenna Lever Arm Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_MOUNTING_TRANSFORM_WARNING =  "Mounting Transform Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_TIME_SYNC_WARNING =  "Time Sync Warning";
      static constexpr const char* STATUS_FLAGS_GQ7_SOLUTION_ERROR =  "Solution Error";

    HumanReadableStatus():
      header(),
      device_info(),
      gnss_state(""),
      dual_antenna_fix_type(""),
      filter_state(""),
      status_flags(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->device_info.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_gnss_state__ = this->gnss_state.size();
      memcpy(__outbuffer__ + __offset__, &__length_gnss_state__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->gnss_state.c_str(), __length_gnss_state__);
      __offset__ += __length_gnss_state__;
      uint32_t __length_dual_antenna_fix_type__ = this->dual_antenna_fix_type.size();
      memcpy(__outbuffer__ + __offset__, &__length_dual_antenna_fix_type__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->dual_antenna_fix_type.c_str(), __length_dual_antenna_fix_type__);
      __offset__ += __length_dual_antenna_fix_type__;
      uint32_t __length_filter_state__ = this->filter_state.size();
      memcpy(__outbuffer__ + __offset__, &__length_filter_state__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->filter_state.c_str(), __length_filter_state__);
      __offset__ += __length_filter_state__;
      uint32_t __status_flags_length__ = this->status_flags.size();
      memcpy(__outbuffer__ + __offset__, &__status_flags_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_flags_length__; i++) {
        uint32_t __length_status_flagsi__ = this->status_flags[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_status_flagsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->status_flags[i].c_str(), __length_status_flagsi__);
        __offset__ += __length_status_flagsi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->device_info.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_gnss_state__ = 0;
      memcpy(&__length_gnss_state__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->gnss_state.assign((const char*)&__inbuffer__[__offset__], __length_gnss_state__);
      __offset__ += __length_gnss_state__;
      uint32_t __length_dual_antenna_fix_type__ = 0;
      memcpy(&__length_dual_antenna_fix_type__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->dual_antenna_fix_type.assign((const char*)&__inbuffer__[__offset__], __length_dual_antenna_fix_type__);
      __offset__ += __length_dual_antenna_fix_type__;
      uint32_t __length_filter_state__ = 0;
      memcpy(&__length_filter_state__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->filter_state.assign((const char*)&__inbuffer__[__offset__], __length_filter_state__);
      __offset__ += __length_filter_state__;
      uint32_t __status_flags_length__ = 0; 
      memcpy(&__status_flags_length__, __inbuffer__ + __offset__, 4);
      this->status_flags.resize(__status_flags_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __status_flags_length__; i++) {
        uint32_t __length_status_flagsi__ = 0;
        memcpy(&__length_status_flagsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->status_flags[i].assign((const char*)&__inbuffer__[__offset__], __length_status_flagsi__);
        __offset__ += __length_status_flagsi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->device_info.serializedLength();
      uint32_t __length_gnss_state__ = this->gnss_state.size();
      __length_ += 4;
      __length_ += __length_gnss_state__;
      uint32_t __length_dual_antenna_fix_type__ = this->dual_antenna_fix_type.size();
      __length_ += 4;
      __length_ += __length_dual_antenna_fix_type__;
      uint32_t __length_filter_state__ = this->filter_state.size();
      __length_ += 4;
      __length_ += __length_filter_state__;
      uint32_t __status_flags_length__ = this->status_flags.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __status_flags_length__; i++) {
        uint32_t __length_status_flagsi__ = this->status_flags[i].size();
        __length_ += 4;
        __length_ += __length_status_flagsi__;
      }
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
        ((HumanReadableStatus*)__msg__)->header.parse(&((HumanReadableStatus*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_device_info__;
        mros::json::Writer::Write(__root__["device_info"], __stream_device_info__);
        ((HumanReadableStatus*)__msg__)->device_info.parse(&((HumanReadableStatus*)__msg__)->device_info, __stream_device_info__.str());
        ((HumanReadableStatus*)__msg__)->gnss_state = mros::json::String(__root__["gnss_state"]).Value();
        ((HumanReadableStatus*)__msg__)->dual_antenna_fix_type = mros::json::String(__root__["dual_antenna_fix_type"]).Value();
        ((HumanReadableStatus*)__msg__)->filter_state = mros::json::String(__root__["filter_state"]).Value();
        mros::json::Array __array_status_flags__ = mros::json::Array(__root__["status_flags"]);
        ((HumanReadableStatus*)__msg__)->status_flags.resize(__array_status_flags__.Size()); 
        for( uint32_t i = 0; i < __array_status_flags__.Size(); i++) {
          ((HumanReadableStatus*)__msg__)->status_flags[i] = mros::json::String(__root__["status_flags"][i]).Value();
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
      __echo__ += "\"device_info\":";
      __echo__ += this->device_info.echo();
      __echo__ += ",";
      __echo__ += "\"gnss_state\":";
      __echo__ += matchString2(gnss_state);
      __echo__ += ",";
      __echo__ += "\"dual_antenna_fix_type\":";
      __echo__ += matchString2(dual_antenna_fix_type);
      __echo__ += ",";
      __echo__ += "\"filter_state\":";
      __echo__ += matchString2(filter_state);
      __echo__ += ",";
      uint32_t __status_flags_length__ = this->status_flags.size();
      __echo__ += "\"status_flags\":[";
      for( uint32_t i = 0; i < __status_flags_length__; i++) {
        if( i == (__status_flags_length__ - 1)) {
          __echo__ += matchString2(status_flags[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(status_flags[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/HumanReadableStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/HumanReadableStatus"; }
    virtual const std::string getMD5() const { return "6271a8309b0c8fdb9ab31e419c91434b"; }
    static std::string getMD5Static(){ return "6271a8309b0c8fdb9ab31e419c91434b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nmicrostrain_inertial_msgs/MipBaseDeviceInfo device_info\nstring gnss_state\nstring dual_antenna_fix_type\nstring filter_state\nstring[] status_flags\nstring UNSUPPORTED = \"Unsupported\"\nstring GNSS_STATE_NO_FIX    = \"No Fix\"\nstring GNSS_STATE_3D_FIX    = \"3D Fix\"\nstring GNSS_STATE_SBAS      = \"SBAS\"\nstring GNSS_STATE_RTK_FLOAT = \"RTK Float\"\nstring GNSS_STATE_RTK_FIXED = \"RTK Fixed\"\nstring DUAL_ANTENNA_FIX_TYPE_NONE  = \"None\"\nstring DUAL_ANTENNA_FIX_TYPE_FLOAT = \"Dual Antenna Float\"\nstring DUAL_ANTENNA_FIX_TYPE_FIXED = \"Dual Antenna Fixed\"\nstring FILTER_STATE_GX5_STARTUP            = \"Startup\"\nstring FILTER_STATE_GX5_INIT               = \"Init\"\nstring FILTER_STATE_GX5_RUN_SOLUTION_VALID = \"Solution Valid\"\nstring FILTER_STATE_GX5_RUN_SOLUTION_ERROR = \"Solution Error\"\nstring FILTER_STATE_GQ7_INIT      = \"Init\"\nstring FILTER_STATE_GQ7_VERT_GYRO = \"Vertical Gyro\"\nstring FILTER_STATE_GQ7_AHRS      = \"AHRS\"\nstring FILTER_STATE_GQ7_FULL_NAV  = \"Full Nav\"\nstring STATUS_FLAGS_GX5_INIT_NO_ATTITUDE                           = \"Init No Attitude\"\nstring STATUS_FLAGS_GX5_INIT_NO_POSITION_VELOCITY                  = \"Init No Position / Velocity\"\nstring STATUS_FLAGS_GX5_RUN_IMU_UNAVAILABLE                        = \"IMU Unavailable\"\nstring STATUS_FLAGS_GX5_RUN_GPS_UNAVAILABLE                        = \"GPS Unavailable\"\nstring STATUS_FLAGS_GX5_RUN_MATRIX_SINGULARITY                     = \"Matrix Singularity\"\nstring STATUS_FLAGS_GX5_RUN_POSITION_COVARIANCE_WARNING            = \"Position Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_VELOCITY_COVARIANCE_WARNING            = \"Velocity Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_ATTITUDE_COVARIANCE_WARNING            = \"Attitude Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_NAN_IN_SOLUTION_WARNING                = \"NaN in Solution\"\nstring STATUS_FLAGS_GX5_RUN_GYRO_BIAS_EST_HIGH_WARNING             = \"Gyroscope Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ACCEL_BIAS_EST_HIGH_WARNING            = \"Accelerometer Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_GYRO_SCALE_FACTOR_EST_HIGH_WARNING     = \"Gyroscope Scale Factor Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ACCEL_SCALE_FACTOR_EST_HIGH_WARNING    = \"Accelerometer Scal Factor Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_BIAS_EST_HIGH_WARNING              = \"Magnetometer Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ANT_OFFSET_CORRECTION_EST_HIGH_WARNING = \"Antenna Offset Correction Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_HARD_IRON_EST_HIGH_WARNING         = \"Magnetometer Hard Iron Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_SOFT_IRON_EST_HIGH_WARNING         = \"Magnetometer Soft Iron Estimate High\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_STABLE     = \"Stable\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_CONVERGING = \"Converging\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_UNSTABLE   = \"Unstable\"\nstring STATUS_FLAGS_GQ7_ROLL_PITCH_WARNING          = \"Roll / Pitch Warning\"\nstring STATUS_FLAGS_GQ7_HEADING_WARNING             = \"Heading Warning\"\nstring STATUS_FLAGS_GQ7_POSITION_WARNING            = \"Position Warning\"\nstring STATUS_FLAGS_GQ7_VELOCITY_WARNING            = \"Velocity Warning\"\nstring STATUS_FLAGS_GQ7_IMU_BIAS_WARNING            = \"IMU Bias Warning\"\nstring STATUS_FLAGS_GQ7_GNSS_CLK_WARNING            = \"GNSS Clock Warning\"\nstring STATUS_FLAGS_GQ7_ANTENNA_LEVER_ARM_WARNING   = \"Antenna Lever Arm Warning\"\nstring STATUS_FLAGS_GQ7_MOUNTING_TRANSFORM_WARNING  = \"Mounting Transform Warning\"\nstring STATUS_FLAGS_GQ7_TIME_SYNC_WARNING           = \"Time Sync Warning\"\nstring STATUS_FLAGS_GQ7_SOLUTION_ERROR              = \"Solution Error\"\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipBaseDeviceInfo\nstring firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nmicrostrain_inertial_msgs/MipBaseDeviceInfo device_info\nstring gnss_state\nstring dual_antenna_fix_type\nstring filter_state\nstring[] status_flags\nstring UNSUPPORTED = \"Unsupported\"\nstring GNSS_STATE_NO_FIX    = \"No Fix\"\nstring GNSS_STATE_3D_FIX    = \"3D Fix\"\nstring GNSS_STATE_SBAS      = \"SBAS\"\nstring GNSS_STATE_RTK_FLOAT = \"RTK Float\"\nstring GNSS_STATE_RTK_FIXED = \"RTK Fixed\"\nstring DUAL_ANTENNA_FIX_TYPE_NONE  = \"None\"\nstring DUAL_ANTENNA_FIX_TYPE_FLOAT = \"Dual Antenna Float\"\nstring DUAL_ANTENNA_FIX_TYPE_FIXED = \"Dual Antenna Fixed\"\nstring FILTER_STATE_GX5_STARTUP            = \"Startup\"\nstring FILTER_STATE_GX5_INIT               = \"Init\"\nstring FILTER_STATE_GX5_RUN_SOLUTION_VALID = \"Solution Valid\"\nstring FILTER_STATE_GX5_RUN_SOLUTION_ERROR = \"Solution Error\"\nstring FILTER_STATE_GQ7_INIT      = \"Init\"\nstring FILTER_STATE_GQ7_VERT_GYRO = \"Vertical Gyro\"\nstring FILTER_STATE_GQ7_AHRS      = \"AHRS\"\nstring FILTER_STATE_GQ7_FULL_NAV  = \"Full Nav\"\nstring STATUS_FLAGS_GX5_INIT_NO_ATTITUDE                           = \"Init No Attitude\"\nstring STATUS_FLAGS_GX5_INIT_NO_POSITION_VELOCITY                  = \"Init No Position / Velocity\"\nstring STATUS_FLAGS_GX5_RUN_IMU_UNAVAILABLE                        = \"IMU Unavailable\"\nstring STATUS_FLAGS_GX5_RUN_GPS_UNAVAILABLE                        = \"GPS Unavailable\"\nstring STATUS_FLAGS_GX5_RUN_MATRIX_SINGULARITY                     = \"Matrix Singularity\"\nstring STATUS_FLAGS_GX5_RUN_POSITION_COVARIANCE_WARNING            = \"Position Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_VELOCITY_COVARIANCE_WARNING            = \"Velocity Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_ATTITUDE_COVARIANCE_WARNING            = \"Attitude Covariance Warning\"\nstring STATUS_FLAGS_GX5_RUN_NAN_IN_SOLUTION_WARNING                = \"NaN in Solution\"\nstring STATUS_FLAGS_GX5_RUN_GYRO_BIAS_EST_HIGH_WARNING             = \"Gyroscope Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ACCEL_BIAS_EST_HIGH_WARNING            = \"Accelerometer Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_GYRO_SCALE_FACTOR_EST_HIGH_WARNING     = \"Gyroscope Scale Factor Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ACCEL_SCALE_FACTOR_EST_HIGH_WARNING    = \"Accelerometer Scal Factor Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_BIAS_EST_HIGH_WARNING              = \"Magnetometer Bias Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_ANT_OFFSET_CORRECTION_EST_HIGH_WARNING = \"Antenna Offset Correction Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_HARD_IRON_EST_HIGH_WARNING         = \"Magnetometer Hard Iron Estimate High\"\nstring STATUS_FLAGS_GX5_RUN_MAG_SOFT_IRON_EST_HIGH_WARNING         = \"Magnetometer Soft Iron Estimate High\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_STABLE     = \"Stable\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_CONVERGING = \"Converging\"\nstring STATUS_FLAGS_GQ7_FILTER_CONDITION_UNSTABLE   = \"Unstable\"\nstring STATUS_FLAGS_GQ7_ROLL_PITCH_WARNING          = \"Roll / Pitch Warning\"\nstring STATUS_FLAGS_GQ7_HEADING_WARNING             = \"Heading Warning\"\nstring STATUS_FLAGS_GQ7_POSITION_WARNING            = \"Position Warning\"\nstring STATUS_FLAGS_GQ7_VELOCITY_WARNING            = \"Velocity Warning\"\nstring STATUS_FLAGS_GQ7_IMU_BIAS_WARNING            = \"IMU Bias Warning\"\nstring STATUS_FLAGS_GQ7_GNSS_CLK_WARNING            = \"GNSS Clock Warning\"\nstring STATUS_FLAGS_GQ7_ANTENNA_LEVER_ARM_WARNING   = \"Antenna Lever Arm Warning\"\nstring STATUS_FLAGS_GQ7_MOUNTING_TRANSFORM_WARNING  = \"Mounting Transform Warning\"\nstring STATUS_FLAGS_GQ7_TIME_SYNC_WARNING           = \"Time Sync Warning\"\nstring STATUS_FLAGS_GQ7_SOLUTION_ERROR              = \"Solution Error\"\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipBaseDeviceInfo\nstring firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::HumanReadableStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::HumanReadableStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::HumanReadableStatus> HumanReadableStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::HumanReadableStatus const> HumanReadableStatusConstPtr;

}
}
#endif
