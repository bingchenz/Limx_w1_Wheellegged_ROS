#ifndef _MROS_MSG_limx_arm_msgs_JointData_h
#define _MROS_MSG_limx_arm_msgs_JointData_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace limx_arm_msgs
{

  class JointData : public mros::Msg
  {
    public:
      typedef int64_t _stamp_type;
      _stamp_type stamp;
      typedef std::string _deviceid_type;
      _deviceid_type deviceid;
      typedef float _angle_type;
      std::vector<_angle_type> angle;
      typedef float _velocity_type;
      std::vector<_velocity_type> velocity;
      typedef float _current_type;
      std::vector<_current_type> current;



    JointData():
      stamp(0),
      deviceid(""),
      angle(6, 0.0),
      velocity(6, 0.0),
      current(6, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &stamp, 8);
      __offset__ += 8;
      uint32_t __length_deviceid__ = this->deviceid.size();
      memcpy(__outbuffer__ + __offset__, &__length_deviceid__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->deviceid.c_str(), __length_deviceid__);
      __offset__ += __length_deviceid__;
      memcpy(__outbuffer__ + __offset__, this->angle.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->velocity.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->current.data(), 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&stamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __length_deviceid__ = 0;
      memcpy(&__length_deviceid__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->deviceid.assign((const char*)&__inbuffer__[__offset__], __length_deviceid__);
      __offset__ += __length_deviceid__;
      memcpy(this->angle.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->velocity.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->current.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      uint32_t __length_deviceid__ = this->deviceid.size();
      __length_ += 4;
      __length_ += __length_deviceid__;
      __length_ += 6 * 4;
      __length_ += 6 * 4;
      __length_ += 6 * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((JointData*)__msg__)->stamp = mros::json::Number(__root__["stamp"]).Value();
        ((JointData*)__msg__)->deviceid = mros::json::String(__root__["deviceid"]).Value();
        mros::json::Array __array_angle__ = mros::json::Array(__root__["angle"]);
        ((JointData*)__msg__)->angle.resize(6); 
        for( uint32_t i = 0; i < __array_angle__.Size() && i < 6; i++) {
          ((JointData*)__msg__)->angle[i] = mros::json::Number(__root__["angle"][i]).Value();
        }
        mros::json::Array __array_velocity__ = mros::json::Array(__root__["velocity"]);
        ((JointData*)__msg__)->velocity.resize(6); 
        for( uint32_t i = 0; i < __array_velocity__.Size() && i < 6; i++) {
          ((JointData*)__msg__)->velocity[i] = mros::json::Number(__root__["velocity"][i]).Value();
        }
        mros::json::Array __array_current__ = mros::json::Array(__root__["current"]);
        ((JointData*)__msg__)->current.resize(6); 
        for( uint32_t i = 0; i < __array_current__.Size() && i < 6; i++) {
          ((JointData*)__msg__)->current[i] = mros::json::Number(__root__["current"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_stamp; ss_stamp << "\"stamp\":" << stamp <<",";
      __echo__ += ss_stamp.str();
      __echo__ += "\"deviceid\":";
      __echo__ += matchString2(deviceid);
      __echo__ += ",";
      __echo__ += "\"angle\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_anglei; ss_anglei << angle[i] <<"";
          __echo__ += ss_anglei.str();
        } else {
          std::stringstream ss_anglei; ss_anglei << angle[i] <<",";
          __echo__ += ss_anglei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"velocity\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<"";
          __echo__ += ss_velocityi.str();
        } else {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<",";
          __echo__ += ss_velocityi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"current\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_currenti; ss_currenti << current[i] <<"";
          __echo__ += ss_currenti.str();
        } else {
          std::stringstream ss_currenti; ss_currenti << current[i] <<",";
          __echo__ += ss_currenti.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "limx_arm_msgs/JointData"; }
    static std::string getTypeStatic(){ return "limx_arm_msgs/JointData"; }
    virtual const std::string getMD5() const { return "d17bc79a498488bca00b006c2ebe2bc8"; }
    static std::string getMD5Static(){ return "d17bc79a498488bca00b006c2ebe2bc8"; }
    virtual const std::string getDefinition() const { return "int64 stamp\nstring deviceid\nfloat32[6] angle\nfloat32[6] velocity\nfloat32[6] current\n"; }
    static std::string getDefinitionStatic(){ return "int64 stamp\nstring deviceid\nfloat32[6] angle\nfloat32[6] velocity\nfloat32[6] current\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::limx_arm_msgs::JointData> Ptr;
    typedef std::shared_ptr<mros::limx_arm_msgs::JointData const> ConstPtr;
  };


typedef std::shared_ptr<mros::limx_arm_msgs::JointData> JointDataPtr;
typedef std::shared_ptr<mros::limx_arm_msgs::JointData const> JointDataConstPtr;

}
}
#endif
