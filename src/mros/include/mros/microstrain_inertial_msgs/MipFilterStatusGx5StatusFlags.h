#ifndef _MROS_MSG_microstrain_inertial_msgs_MipFilterStatusGx5StatusFlags_h
#define _MROS_MSG_microstrain_inertial_msgs_MipFilterStatusGx5StatusFlags_h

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

  class MipFilterStatusGx5StatusFlags : public mros::Msg
  {
    public:
      typedef bool _init_no_attitude_type;
      _init_no_attitude_type init_no_attitude;
      typedef bool _init_no_position_velocity_type;
      _init_no_position_velocity_type init_no_position_velocity;
      typedef bool _run_imu_unavailable_type;
      _run_imu_unavailable_type run_imu_unavailable;
      typedef bool _run_gps_unavailable_type;
      _run_gps_unavailable_type run_gps_unavailable;
      typedef bool _run_matrix_singularity_type;
      _run_matrix_singularity_type run_matrix_singularity;
      typedef bool _run_position_covariance_warning_type;
      _run_position_covariance_warning_type run_position_covariance_warning;
      typedef bool _run_velocity_covariance_warning_type;
      _run_velocity_covariance_warning_type run_velocity_covariance_warning;
      typedef bool _run_attitude_covariance_warning_type;
      _run_attitude_covariance_warning_type run_attitude_covariance_warning;
      typedef bool _run_nan_in_solution_warning_type;
      _run_nan_in_solution_warning_type run_nan_in_solution_warning;
      typedef bool _run_gyro_bias_est_high_warning_type;
      _run_gyro_bias_est_high_warning_type run_gyro_bias_est_high_warning;
      typedef bool _run_accel_bias_est_high_warning_type;
      _run_accel_bias_est_high_warning_type run_accel_bias_est_high_warning;
      typedef bool _run_gyro_scale_factor_est_high_warning_type;
      _run_gyro_scale_factor_est_high_warning_type run_gyro_scale_factor_est_high_warning;
      typedef bool _run_accel_scale_factor_est_high_warning_type;
      _run_accel_scale_factor_est_high_warning_type run_accel_scale_factor_est_high_warning;
      typedef bool _run_mag_bias_est_high_warning_type;
      _run_mag_bias_est_high_warning_type run_mag_bias_est_high_warning;
      typedef bool _run_ant_offset_correction_est_high_warning_type;
      _run_ant_offset_correction_est_high_warning_type run_ant_offset_correction_est_high_warning;
      typedef bool _run_mag_hard_iron_est_high_warning_type;
      _run_mag_hard_iron_est_high_warning_type run_mag_hard_iron_est_high_warning;
      typedef bool _run_mag_soft_iron_est_high_warning_type;
      _run_mag_soft_iron_est_high_warning_type run_mag_soft_iron_est_high_warning;



    MipFilterStatusGx5StatusFlags():
      init_no_attitude(0),
      init_no_position_velocity(0),
      run_imu_unavailable(0),
      run_gps_unavailable(0),
      run_matrix_singularity(0),
      run_position_covariance_warning(0),
      run_velocity_covariance_warning(0),
      run_attitude_covariance_warning(0),
      run_nan_in_solution_warning(0),
      run_gyro_bias_est_high_warning(0),
      run_accel_bias_est_high_warning(0),
      run_gyro_scale_factor_est_high_warning(0),
      run_accel_scale_factor_est_high_warning(0),
      run_mag_bias_est_high_warning(0),
      run_ant_offset_correction_est_high_warning(0),
      run_mag_hard_iron_est_high_warning(0),
      run_mag_soft_iron_est_high_warning(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_init_no_attitude__;
      __u_init_no_attitude__.real__ = this->init_no_attitude;
      *(__outbuffer__ + __offset__ + 0) = (__u_init_no_attitude__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_init_no_position_velocity__;
      __u_init_no_position_velocity__.real__ = this->init_no_position_velocity;
      *(__outbuffer__ + __offset__ + 0) = (__u_init_no_position_velocity__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_imu_unavailable__;
      __u_run_imu_unavailable__.real__ = this->run_imu_unavailable;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_imu_unavailable__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gps_unavailable__;
      __u_run_gps_unavailable__.real__ = this->run_gps_unavailable;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_gps_unavailable__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_matrix_singularity__;
      __u_run_matrix_singularity__.real__ = this->run_matrix_singularity;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_matrix_singularity__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_position_covariance_warning__;
      __u_run_position_covariance_warning__.real__ = this->run_position_covariance_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_position_covariance_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_velocity_covariance_warning__;
      __u_run_velocity_covariance_warning__.real__ = this->run_velocity_covariance_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_velocity_covariance_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_attitude_covariance_warning__;
      __u_run_attitude_covariance_warning__.real__ = this->run_attitude_covariance_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_attitude_covariance_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_nan_in_solution_warning__;
      __u_run_nan_in_solution_warning__.real__ = this->run_nan_in_solution_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_nan_in_solution_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gyro_bias_est_high_warning__;
      __u_run_gyro_bias_est_high_warning__.real__ = this->run_gyro_bias_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_gyro_bias_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_accel_bias_est_high_warning__;
      __u_run_accel_bias_est_high_warning__.real__ = this->run_accel_bias_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_accel_bias_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gyro_scale_factor_est_high_warning__;
      __u_run_gyro_scale_factor_est_high_warning__.real__ = this->run_gyro_scale_factor_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_gyro_scale_factor_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_accel_scale_factor_est_high_warning__;
      __u_run_accel_scale_factor_est_high_warning__.real__ = this->run_accel_scale_factor_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_accel_scale_factor_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_bias_est_high_warning__;
      __u_run_mag_bias_est_high_warning__.real__ = this->run_mag_bias_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_mag_bias_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_ant_offset_correction_est_high_warning__;
      __u_run_ant_offset_correction_est_high_warning__.real__ = this->run_ant_offset_correction_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_ant_offset_correction_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_hard_iron_est_high_warning__;
      __u_run_mag_hard_iron_est_high_warning__.real__ = this->run_mag_hard_iron_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_mag_hard_iron_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_soft_iron_est_high_warning__;
      __u_run_mag_soft_iron_est_high_warning__.real__ = this->run_mag_soft_iron_est_high_warning;
      *(__outbuffer__ + __offset__ + 0) = (__u_run_mag_soft_iron_est_high_warning__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_init_no_attitude__;
      __u_init_no_attitude__.base__ = 0;
      __u_init_no_attitude__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->init_no_attitude = __u_init_no_attitude__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_init_no_position_velocity__;
      __u_init_no_position_velocity__.base__ = 0;
      __u_init_no_position_velocity__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->init_no_position_velocity = __u_init_no_position_velocity__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_imu_unavailable__;
      __u_run_imu_unavailable__.base__ = 0;
      __u_run_imu_unavailable__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_imu_unavailable = __u_run_imu_unavailable__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gps_unavailable__;
      __u_run_gps_unavailable__.base__ = 0;
      __u_run_gps_unavailable__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_gps_unavailable = __u_run_gps_unavailable__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_matrix_singularity__;
      __u_run_matrix_singularity__.base__ = 0;
      __u_run_matrix_singularity__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_matrix_singularity = __u_run_matrix_singularity__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_position_covariance_warning__;
      __u_run_position_covariance_warning__.base__ = 0;
      __u_run_position_covariance_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_position_covariance_warning = __u_run_position_covariance_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_velocity_covariance_warning__;
      __u_run_velocity_covariance_warning__.base__ = 0;
      __u_run_velocity_covariance_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_velocity_covariance_warning = __u_run_velocity_covariance_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_attitude_covariance_warning__;
      __u_run_attitude_covariance_warning__.base__ = 0;
      __u_run_attitude_covariance_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_attitude_covariance_warning = __u_run_attitude_covariance_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_nan_in_solution_warning__;
      __u_run_nan_in_solution_warning__.base__ = 0;
      __u_run_nan_in_solution_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_nan_in_solution_warning = __u_run_nan_in_solution_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gyro_bias_est_high_warning__;
      __u_run_gyro_bias_est_high_warning__.base__ = 0;
      __u_run_gyro_bias_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_gyro_bias_est_high_warning = __u_run_gyro_bias_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_accel_bias_est_high_warning__;
      __u_run_accel_bias_est_high_warning__.base__ = 0;
      __u_run_accel_bias_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_accel_bias_est_high_warning = __u_run_accel_bias_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_gyro_scale_factor_est_high_warning__;
      __u_run_gyro_scale_factor_est_high_warning__.base__ = 0;
      __u_run_gyro_scale_factor_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_gyro_scale_factor_est_high_warning = __u_run_gyro_scale_factor_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_accel_scale_factor_est_high_warning__;
      __u_run_accel_scale_factor_est_high_warning__.base__ = 0;
      __u_run_accel_scale_factor_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_accel_scale_factor_est_high_warning = __u_run_accel_scale_factor_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_bias_est_high_warning__;
      __u_run_mag_bias_est_high_warning__.base__ = 0;
      __u_run_mag_bias_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_mag_bias_est_high_warning = __u_run_mag_bias_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_ant_offset_correction_est_high_warning__;
      __u_run_ant_offset_correction_est_high_warning__.base__ = 0;
      __u_run_ant_offset_correction_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_ant_offset_correction_est_high_warning = __u_run_ant_offset_correction_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_hard_iron_est_high_warning__;
      __u_run_mag_hard_iron_est_high_warning__.base__ = 0;
      __u_run_mag_hard_iron_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_mag_hard_iron_est_high_warning = __u_run_mag_hard_iron_est_high_warning__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_run_mag_soft_iron_est_high_warning__;
      __u_run_mag_soft_iron_est_high_warning__.base__ = 0;
      __u_run_mag_soft_iron_est_high_warning__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->run_mag_soft_iron_est_high_warning = __u_run_mag_soft_iron_est_high_warning__.real__;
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
        ((MipFilterStatusGx5StatusFlags*)__msg__)->init_no_attitude = mros::json::Number(__root__["init_no_attitude"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->init_no_position_velocity = mros::json::Number(__root__["init_no_position_velocity"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_imu_unavailable = mros::json::Number(__root__["run_imu_unavailable"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_gps_unavailable = mros::json::Number(__root__["run_gps_unavailable"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_matrix_singularity = mros::json::Number(__root__["run_matrix_singularity"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_position_covariance_warning = mros::json::Number(__root__["run_position_covariance_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_velocity_covariance_warning = mros::json::Number(__root__["run_velocity_covariance_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_attitude_covariance_warning = mros::json::Number(__root__["run_attitude_covariance_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_nan_in_solution_warning = mros::json::Number(__root__["run_nan_in_solution_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_gyro_bias_est_high_warning = mros::json::Number(__root__["run_gyro_bias_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_accel_bias_est_high_warning = mros::json::Number(__root__["run_accel_bias_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_gyro_scale_factor_est_high_warning = mros::json::Number(__root__["run_gyro_scale_factor_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_accel_scale_factor_est_high_warning = mros::json::Number(__root__["run_accel_scale_factor_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_mag_bias_est_high_warning = mros::json::Number(__root__["run_mag_bias_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_ant_offset_correction_est_high_warning = mros::json::Number(__root__["run_ant_offset_correction_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_mag_hard_iron_est_high_warning = mros::json::Number(__root__["run_mag_hard_iron_est_high_warning"]).Value();
        ((MipFilterStatusGx5StatusFlags*)__msg__)->run_mag_soft_iron_est_high_warning = mros::json::Number(__root__["run_mag_soft_iron_est_high_warning"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_init_no_attitude; ss_init_no_attitude << "\"init_no_attitude\":" << init_no_attitude <<",";
      __echo__ += ss_init_no_attitude.str();
      std::stringstream ss_init_no_position_velocity; ss_init_no_position_velocity << "\"init_no_position_velocity\":" << init_no_position_velocity <<",";
      __echo__ += ss_init_no_position_velocity.str();
      std::stringstream ss_run_imu_unavailable; ss_run_imu_unavailable << "\"run_imu_unavailable\":" << run_imu_unavailable <<",";
      __echo__ += ss_run_imu_unavailable.str();
      std::stringstream ss_run_gps_unavailable; ss_run_gps_unavailable << "\"run_gps_unavailable\":" << run_gps_unavailable <<",";
      __echo__ += ss_run_gps_unavailable.str();
      std::stringstream ss_run_matrix_singularity; ss_run_matrix_singularity << "\"run_matrix_singularity\":" << run_matrix_singularity <<",";
      __echo__ += ss_run_matrix_singularity.str();
      std::stringstream ss_run_position_covariance_warning; ss_run_position_covariance_warning << "\"run_position_covariance_warning\":" << run_position_covariance_warning <<",";
      __echo__ += ss_run_position_covariance_warning.str();
      std::stringstream ss_run_velocity_covariance_warning; ss_run_velocity_covariance_warning << "\"run_velocity_covariance_warning\":" << run_velocity_covariance_warning <<",";
      __echo__ += ss_run_velocity_covariance_warning.str();
      std::stringstream ss_run_attitude_covariance_warning; ss_run_attitude_covariance_warning << "\"run_attitude_covariance_warning\":" << run_attitude_covariance_warning <<",";
      __echo__ += ss_run_attitude_covariance_warning.str();
      std::stringstream ss_run_nan_in_solution_warning; ss_run_nan_in_solution_warning << "\"run_nan_in_solution_warning\":" << run_nan_in_solution_warning <<",";
      __echo__ += ss_run_nan_in_solution_warning.str();
      std::stringstream ss_run_gyro_bias_est_high_warning; ss_run_gyro_bias_est_high_warning << "\"run_gyro_bias_est_high_warning\":" << run_gyro_bias_est_high_warning <<",";
      __echo__ += ss_run_gyro_bias_est_high_warning.str();
      std::stringstream ss_run_accel_bias_est_high_warning; ss_run_accel_bias_est_high_warning << "\"run_accel_bias_est_high_warning\":" << run_accel_bias_est_high_warning <<",";
      __echo__ += ss_run_accel_bias_est_high_warning.str();
      std::stringstream ss_run_gyro_scale_factor_est_high_warning; ss_run_gyro_scale_factor_est_high_warning << "\"run_gyro_scale_factor_est_high_warning\":" << run_gyro_scale_factor_est_high_warning <<",";
      __echo__ += ss_run_gyro_scale_factor_est_high_warning.str();
      std::stringstream ss_run_accel_scale_factor_est_high_warning; ss_run_accel_scale_factor_est_high_warning << "\"run_accel_scale_factor_est_high_warning\":" << run_accel_scale_factor_est_high_warning <<",";
      __echo__ += ss_run_accel_scale_factor_est_high_warning.str();
      std::stringstream ss_run_mag_bias_est_high_warning; ss_run_mag_bias_est_high_warning << "\"run_mag_bias_est_high_warning\":" << run_mag_bias_est_high_warning <<",";
      __echo__ += ss_run_mag_bias_est_high_warning.str();
      std::stringstream ss_run_ant_offset_correction_est_high_warning; ss_run_ant_offset_correction_est_high_warning << "\"run_ant_offset_correction_est_high_warning\":" << run_ant_offset_correction_est_high_warning <<",";
      __echo__ += ss_run_ant_offset_correction_est_high_warning.str();
      std::stringstream ss_run_mag_hard_iron_est_high_warning; ss_run_mag_hard_iron_est_high_warning << "\"run_mag_hard_iron_est_high_warning\":" << run_mag_hard_iron_est_high_warning <<",";
      __echo__ += ss_run_mag_hard_iron_est_high_warning.str();
      std::stringstream ss_run_mag_soft_iron_est_high_warning; ss_run_mag_soft_iron_est_high_warning << "\"run_mag_soft_iron_est_high_warning\":" << run_mag_soft_iron_est_high_warning <<"";
      __echo__ += ss_run_mag_soft_iron_est_high_warning.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags"; }
    virtual const std::string getMD5() const { return "82e4f81fef282c1265a9db8f5c2b8418"; }
    static std::string getMD5Static(){ return "82e4f81fef282c1265a9db8f5c2b8418"; }
    virtual const std::string getDefinition() const { return "bool init_no_attitude\nbool init_no_position_velocity\nbool run_imu_unavailable\nbool run_gps_unavailable\nbool run_matrix_singularity\nbool run_position_covariance_warning\nbool run_velocity_covariance_warning\nbool run_attitude_covariance_warning\nbool run_nan_in_solution_warning\nbool run_gyro_bias_est_high_warning\nbool run_accel_bias_est_high_warning\nbool run_gyro_scale_factor_est_high_warning\nbool run_accel_scale_factor_est_high_warning\nbool run_mag_bias_est_high_warning\nbool run_ant_offset_correction_est_high_warning\nbool run_mag_hard_iron_est_high_warning\nbool run_mag_soft_iron_est_high_warning\n"; }
    static std::string getDefinitionStatic(){ return "bool init_no_attitude\nbool init_no_position_velocity\nbool run_imu_unavailable\nbool run_gps_unavailable\nbool run_matrix_singularity\nbool run_position_covariance_warning\nbool run_velocity_covariance_warning\nbool run_attitude_covariance_warning\nbool run_nan_in_solution_warning\nbool run_gyro_bias_est_high_warning\nbool run_accel_bias_est_high_warning\nbool run_gyro_scale_factor_est_high_warning\nbool run_accel_scale_factor_est_high_warning\nbool run_mag_bias_est_high_warning\nbool run_ant_offset_correction_est_high_warning\nbool run_mag_hard_iron_est_high_warning\nbool run_mag_soft_iron_est_high_warning\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags> MipFilterStatusGx5StatusFlagsPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags const> MipFilterStatusGx5StatusFlagsConstPtr;

}
}
#endif
