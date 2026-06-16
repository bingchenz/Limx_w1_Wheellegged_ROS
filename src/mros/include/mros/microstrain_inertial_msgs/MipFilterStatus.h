#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterStatus_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags.h"
#include "mros/microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipFilterStatus : public mros::Msg
  {
    public:
      typedef mros::microstrain_inertial_msgs::MipHeader _header_type;
      _header_type header;
      typedef uint16_t _filter_state_type;
      _filter_state_type filter_state;
      typedef uint16_t _dynamics_mode_type;
      _dynamics_mode_type dynamics_mode;
      typedef mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags _gx5_status_flags_type;
      _gx5_status_flags_type gx5_status_flags;
      typedef mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags _gq7_status_flags_type;
      _gq7_status_flags_type gq7_status_flags;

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
      #if defined(_WIN32) && defined(DYNAMICS_MODE_GX5_PORTABLE)
        #undef DYNAMICS_MODE_GX5_PORTABLE
      #endif
      #if defined(_WIN32) && defined(DYNAMICS_MODE_GX5_AUTOMOTIVE)
        #undef DYNAMICS_MODE_GX5_AUTOMOTIVE
      #endif
      #if defined(_WIN32) && defined(DYNAMICS_MODE_GX5_AIRBORNE)
        #undef DYNAMICS_MODE_GX5_AIRBORNE
      #endif
      #if defined(_WIN32) && defined(DYNAMICS_MODE_GQ7_DEFAULT)
        #undef DYNAMICS_MODE_GQ7_DEFAULT
      #endif

      enum { FILTER_STATE_GX5_STARTUP =  0 };
      enum { FILTER_STATE_GX5_INIT =  1 };
      enum { FILTER_STATE_GX5_RUN_SOLUTION_VALID =  2 };
      enum { FILTER_STATE_GX5_RUN_SOLUTION_ERROR =  3 };
      enum { FILTER_STATE_GQ7_INIT =  1 };
      enum { FILTER_STATE_GQ7_VERT_GYRO =  2 };
      enum { FILTER_STATE_GQ7_AHRS =  3 };
      enum { FILTER_STATE_GQ7_FULL_NAV =  4 };
      enum { DYNAMICS_MODE_GX5_PORTABLE =  1 };
      enum { DYNAMICS_MODE_GX5_AUTOMOTIVE =  2 };
      enum { DYNAMICS_MODE_GX5_AIRBORNE =  3 };
      enum { DYNAMICS_MODE_GQ7_DEFAULT =  1 };

    MipFilterStatus():
      header(),
      filter_state(0),
      dynamics_mode(0),
      gx5_status_flags(),
      gq7_status_flags()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &filter_state, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &dynamics_mode, 2);
      __offset__ += 2;
      __offset__ += this->gx5_status_flags.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->gq7_status_flags.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&filter_state, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&dynamics_mode, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      __offset__ += this->gx5_status_flags.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->gq7_status_flags.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 2;
      __length_ += 2;
      __length_ += this->gx5_status_flags.serializedLength();
      __length_ += this->gq7_status_flags.serializedLength();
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
        ((MipFilterStatus*)__msg__)->header.parse(&((MipFilterStatus*)__msg__)->header, __stream_header__.str());
        ((MipFilterStatus*)__msg__)->filter_state = mros::json::Number(__root__["filter_state"]).Value();
        ((MipFilterStatus*)__msg__)->dynamics_mode = mros::json::Number(__root__["dynamics_mode"]).Value();
        std::stringstream __stream_gx5_status_flags__;
        mros::json::Writer::Write(__root__["gx5_status_flags"], __stream_gx5_status_flags__);
        ((MipFilterStatus*)__msg__)->gx5_status_flags.parse(&((MipFilterStatus*)__msg__)->gx5_status_flags, __stream_gx5_status_flags__.str());
        std::stringstream __stream_gq7_status_flags__;
        mros::json::Writer::Write(__root__["gq7_status_flags"], __stream_gq7_status_flags__);
        ((MipFilterStatus*)__msg__)->gq7_status_flags.parse(&((MipFilterStatus*)__msg__)->gq7_status_flags, __stream_gq7_status_flags__.str());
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
      std::stringstream ss_filter_state; ss_filter_state << "\"filter_state\":" << filter_state <<",";
      __echo__ += ss_filter_state.str();
      std::stringstream ss_dynamics_mode; ss_dynamics_mode << "\"dynamics_mode\":" << dynamics_mode <<",";
      __echo__ += ss_dynamics_mode.str();
      __echo__ += "\"gx5_status_flags\":";
      __echo__ += this->gx5_status_flags.echo();
      __echo__ += ",";
      __echo__ += "\"gq7_status_flags\":";
      __echo__ += this->gq7_status_flags.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterStatus"; }
    virtual const std::string getMD5() const { return "e9679d8a6e2a873f1e5d6301921d4292"; }
    static std::string getMD5Static(){ return "e9679d8a6e2a873f1e5d6301921d4292"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipHeader header\nuint16 filter_state\nuint16 dynamics_mode\nmicrostrain_inertial_msgs/MipFilterStatusGx5StatusFlags gx5_status_flags\nmicrostrain_inertial_msgs/MipFilterStatusGq7StatusFlags gq7_status_flags\nuint16 FILTER_STATE_GX5_STARTUP            = 0\nuint16 FILTER_STATE_GX5_INIT               = 1\nuint16 FILTER_STATE_GX5_RUN_SOLUTION_VALID = 2\nuint16 FILTER_STATE_GX5_RUN_SOLUTION_ERROR = 3\nuint16 FILTER_STATE_GQ7_INIT      = 1\nuint16 FILTER_STATE_GQ7_VERT_GYRO = 2\nuint16 FILTER_STATE_GQ7_AHRS      = 3\nuint16 FILTER_STATE_GQ7_FULL_NAV  = 4\nuint16 DYNAMICS_MODE_GX5_PORTABLE   = 1\nuint16 DYNAMICS_MODE_GX5_AUTOMOTIVE = 2\nuint16 DYNAMICS_MODE_GX5_AIRBORNE   = 3\nuint16 DYNAMICS_MODE_GQ7_DEFAULT = 1\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags\nbool init_no_attitude\nbool init_no_position_velocity\nbool run_imu_unavailable\nbool run_gps_unavailable\nbool run_matrix_singularity\nbool run_position_covariance_warning\nbool run_velocity_covariance_warning\nbool run_attitude_covariance_warning\nbool run_nan_in_solution_warning\nbool run_gyro_bias_est_high_warning\nbool run_accel_bias_est_high_warning\nbool run_gyro_scale_factor_est_high_warning\nbool run_accel_scale_factor_est_high_warning\nbool run_mag_bias_est_high_warning\nbool run_ant_offset_correction_est_high_warning\nbool run_mag_hard_iron_est_high_warning\nbool run_mag_soft_iron_est_high_warning\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags\nuint8 filter_condition\nbool roll_pitch_warning\nbool heading_warning\nbool position_warning\nbool velocity_warning\nbool imu_bias_warning\nbool gnss_clk_warning\nbool antenna_lever_arm_warning\nbool mounting_transform_warning\nbool time_sync_warning\nbool solution_error\nuint8 FILTER_CONDITION_STABLE     = 1\nuint8 FILTER_CONDITION_CONVERGING = 2\nuint8 FILTER_CONDITION_UNSTABLE   = 3\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipHeader header\nuint16 filter_state\nuint16 dynamics_mode\nmicrostrain_inertial_msgs/MipFilterStatusGx5StatusFlags gx5_status_flags\nmicrostrain_inertial_msgs/MipFilterStatusGq7StatusFlags gq7_status_flags\nuint16 FILTER_STATE_GX5_STARTUP            = 0\nuint16 FILTER_STATE_GX5_INIT               = 1\nuint16 FILTER_STATE_GX5_RUN_SOLUTION_VALID = 2\nuint16 FILTER_STATE_GX5_RUN_SOLUTION_ERROR = 3\nuint16 FILTER_STATE_GQ7_INIT      = 1\nuint16 FILTER_STATE_GQ7_VERT_GYRO = 2\nuint16 FILTER_STATE_GQ7_AHRS      = 3\nuint16 FILTER_STATE_GQ7_FULL_NAV  = 4\nuint16 DYNAMICS_MODE_GX5_PORTABLE   = 1\nuint16 DYNAMICS_MODE_GX5_AUTOMOTIVE = 2\nuint16 DYNAMICS_MODE_GX5_AIRBORNE   = 3\nuint16 DYNAMICS_MODE_GQ7_DEFAULT = 1\n================================================================================\nMSG: microstrain_inertial_msgs/MipHeader\nstd_msgs/Header header\nuint8 event_source\nuint64 reference_timestamp\nmicrostrain_inertial_msgs/MipGpsTimestamp gps_timestamp\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags\nbool init_no_attitude\nbool init_no_position_velocity\nbool run_imu_unavailable\nbool run_gps_unavailable\nbool run_matrix_singularity\nbool run_position_covariance_warning\nbool run_velocity_covariance_warning\nbool run_attitude_covariance_warning\nbool run_nan_in_solution_warning\nbool run_gyro_bias_est_high_warning\nbool run_accel_bias_est_high_warning\nbool run_gyro_scale_factor_est_high_warning\nbool run_accel_scale_factor_est_high_warning\nbool run_mag_bias_est_high_warning\nbool run_ant_offset_correction_est_high_warning\nbool run_mag_hard_iron_est_high_warning\nbool run_mag_soft_iron_est_high_warning\n================================================================================\nMSG: microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags\nuint8 filter_condition\nbool roll_pitch_warning\nbool heading_warning\nbool position_warning\nbool velocity_warning\nbool imu_bias_warning\nbool gnss_clk_warning\nbool antenna_lever_arm_warning\nbool mounting_transform_warning\nbool time_sync_warning\nbool solution_error\nuint8 FILTER_CONDITION_STABLE     = 1\nuint8 FILTER_CONDITION_CONVERGING = 2\nuint8 FILTER_CONDITION_UNSTABLE   = 3\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: microstrain_inertial_msgs/MipGpsTimestamp\nfloat64 tow\nuint16 week_number\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatus> MipFilterStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatus const> MipFilterStatusConstPtr;

}
}
#endif
