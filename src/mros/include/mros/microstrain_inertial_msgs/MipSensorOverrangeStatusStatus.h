#ifndef _MROS_MSG_microstrain_inertial_msgs_MipSensorOverrangeStatusStatus_h
#define _MROS_MSG_microstrain_inertial_msgs_MipSensorOverrangeStatusStatus_h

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

  class MipSensorOverrangeStatusStatus : public mros::Msg
  {
    public:
      typedef bool _accel_x_type;
      _accel_x_type accel_x;
      typedef bool _accel_y_type;
      _accel_y_type accel_y;
      typedef bool _accel_z_type;
      _accel_z_type accel_z;
      typedef bool _gyro_x_type;
      _gyro_x_type gyro_x;
      typedef bool _gyro_y_type;
      _gyro_y_type gyro_y;
      typedef bool _gyro_z_type;
      _gyro_z_type gyro_z;
      typedef bool _mag_x_type;
      _mag_x_type mag_x;
      typedef bool _mag_y_type;
      _mag_y_type mag_y;
      typedef bool _mag_z_type;
      _mag_z_type mag_z;
      typedef bool _press_type;
      _press_type press;



    MipSensorOverrangeStatusStatus():
      accel_x(0),
      accel_y(0),
      accel_z(0),
      gyro_x(0),
      gyro_y(0),
      gyro_z(0),
      mag_x(0),
      mag_y(0),
      mag_z(0),
      press(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_accel_x__;
      __u_accel_x__.real__ = this->accel_x;
      *(__outbuffer__ + __offset__ + 0) = (__u_accel_x__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_accel_y__;
      __u_accel_y__.real__ = this->accel_y;
      *(__outbuffer__ + __offset__ + 0) = (__u_accel_y__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_accel_z__;
      __u_accel_z__.real__ = this->accel_z;
      *(__outbuffer__ + __offset__ + 0) = (__u_accel_z__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_x__;
      __u_gyro_x__.real__ = this->gyro_x;
      *(__outbuffer__ + __offset__ + 0) = (__u_gyro_x__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_y__;
      __u_gyro_y__.real__ = this->gyro_y;
      *(__outbuffer__ + __offset__ + 0) = (__u_gyro_y__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_z__;
      __u_gyro_z__.real__ = this->gyro_z;
      *(__outbuffer__ + __offset__ + 0) = (__u_gyro_z__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_x__;
      __u_mag_x__.real__ = this->mag_x;
      *(__outbuffer__ + __offset__ + 0) = (__u_mag_x__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_y__;
      __u_mag_y__.real__ = this->mag_y;
      *(__outbuffer__ + __offset__ + 0) = (__u_mag_y__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_z__;
      __u_mag_z__.real__ = this->mag_z;
      *(__outbuffer__ + __offset__ + 0) = (__u_mag_z__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press__;
      __u_press__.real__ = this->press;
      *(__outbuffer__ + __offset__ + 0) = (__u_press__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_accel_x__;
      __u_accel_x__.base__ = 0;
      __u_accel_x__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->accel_x = __u_accel_x__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_accel_y__;
      __u_accel_y__.base__ = 0;
      __u_accel_y__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->accel_y = __u_accel_y__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_accel_z__;
      __u_accel_z__.base__ = 0;
      __u_accel_z__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->accel_z = __u_accel_z__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_x__;
      __u_gyro_x__.base__ = 0;
      __u_gyro_x__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gyro_x = __u_gyro_x__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_y__;
      __u_gyro_y__.base__ = 0;
      __u_gyro_y__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gyro_y = __u_gyro_y__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_gyro_z__;
      __u_gyro_z__.base__ = 0;
      __u_gyro_z__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->gyro_z = __u_gyro_z__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_x__;
      __u_mag_x__.base__ = 0;
      __u_mag_x__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mag_x = __u_mag_x__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_y__;
      __u_mag_y__.base__ = 0;
      __u_mag_y__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mag_y = __u_mag_y__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_mag_z__;
      __u_mag_z__.base__ = 0;
      __u_mag_z__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mag_z = __u_mag_z__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press__;
      __u_press__.base__ = 0;
      __u_press__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->press = __u_press__.real__;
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
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MipSensorOverrangeStatusStatus*)__msg__)->accel_x = mros::json::Number(__root__["accel_x"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->accel_y = mros::json::Number(__root__["accel_y"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->accel_z = mros::json::Number(__root__["accel_z"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->gyro_x = mros::json::Number(__root__["gyro_x"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->gyro_y = mros::json::Number(__root__["gyro_y"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->gyro_z = mros::json::Number(__root__["gyro_z"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->mag_x = mros::json::Number(__root__["mag_x"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->mag_y = mros::json::Number(__root__["mag_y"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->mag_z = mros::json::Number(__root__["mag_z"]).Value();
        ((MipSensorOverrangeStatusStatus*)__msg__)->press = mros::json::Number(__root__["press"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_accel_x; ss_accel_x << "\"accel_x\":" << accel_x <<",";
      __echo__ += ss_accel_x.str();
      std::stringstream ss_accel_y; ss_accel_y << "\"accel_y\":" << accel_y <<",";
      __echo__ += ss_accel_y.str();
      std::stringstream ss_accel_z; ss_accel_z << "\"accel_z\":" << accel_z <<",";
      __echo__ += ss_accel_z.str();
      std::stringstream ss_gyro_x; ss_gyro_x << "\"gyro_x\":" << gyro_x <<",";
      __echo__ += ss_gyro_x.str();
      std::stringstream ss_gyro_y; ss_gyro_y << "\"gyro_y\":" << gyro_y <<",";
      __echo__ += ss_gyro_y.str();
      std::stringstream ss_gyro_z; ss_gyro_z << "\"gyro_z\":" << gyro_z <<",";
      __echo__ += ss_gyro_z.str();
      std::stringstream ss_mag_x; ss_mag_x << "\"mag_x\":" << mag_x <<",";
      __echo__ += ss_mag_x.str();
      std::stringstream ss_mag_y; ss_mag_y << "\"mag_y\":" << mag_y <<",";
      __echo__ += ss_mag_y.str();
      std::stringstream ss_mag_z; ss_mag_z << "\"mag_z\":" << mag_z <<",";
      __echo__ += ss_mag_z.str();
      std::stringstream ss_press; ss_press << "\"press\":" << press <<"";
      __echo__ += ss_press.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipSensorOverrangeStatusStatus"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipSensorOverrangeStatusStatus"; }
    virtual const std::string getMD5() const { return "0b343e6367e45b73c841c8255a4cfbba"; }
    static std::string getMD5Static(){ return "0b343e6367e45b73c841c8255a4cfbba"; }
    virtual const std::string getDefinition() const { return "bool accel_x\nbool accel_y\nbool accel_z\nbool gyro_x\nbool gyro_y\nbool gyro_z\nbool mag_x\nbool mag_y\nbool mag_z\nbool press\n"; }
    static std::string getDefinitionStatic(){ return "bool accel_x\nbool accel_y\nbool accel_z\nbool gyro_x\nbool gyro_y\nbool gyro_z\nbool mag_x\nbool mag_y\nbool mag_z\nbool press\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus> MipSensorOverrangeStatusStatusPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus const> MipSensorOverrangeStatusStatusConstPtr;

}
}
#endif
