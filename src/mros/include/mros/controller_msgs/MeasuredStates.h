#ifndef _MROS_MSG_controller_msgs_MeasuredStates_h
#define _MROS_MSG_controller_msgs_MeasuredStates_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/controller_msgs/IMUData.h"
#include "mros/controller_msgs/JointsStates.h"

namespace mros
{
namespace controller_msgs
{

  class MeasuredStates : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::controller_msgs::IMUData _imuData_type;
      _imuData_type imuData;
      typedef mros::controller_msgs::JointsStates _jointsStates_type;
      _jointsStates_type jointsStates;
      typedef int16_t _force_type;
      std::vector<_force_type> force;



    MeasuredStates():
      header(),
      imuData(),
      jointsStates(),
      force(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->imuData.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->jointsStates.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __force_length__ = this->force.size();
      memcpy(__outbuffer__ + __offset__, &__force_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->force.data(), __force_length__ * 2);
      __offset__ += __force_length__ * 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->imuData.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->jointsStates.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __force_length__ = 0; 
      memcpy(&__force_length__, __inbuffer__ + __offset__, 4);
      this->force.resize(__force_length__); 
      __offset__ += 4;
      memcpy(this->force.data(), __inbuffer__ + __offset__, __force_length__ * 2);
      __offset__ += __force_length__ * 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->imuData.serializedLength();
      __length_ += this->jointsStates.serializedLength();
      uint32_t __force_length__ = this->force.size();
      __length_ += 4;
      __length_ += __force_length__ * 2;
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
        ((MeasuredStates*)__msg__)->header.parse(&((MeasuredStates*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_imuData__;
        mros::json::Writer::Write(__root__["imuData"], __stream_imuData__);
        ((MeasuredStates*)__msg__)->imuData.parse(&((MeasuredStates*)__msg__)->imuData, __stream_imuData__.str());
        std::stringstream __stream_jointsStates__;
        mros::json::Writer::Write(__root__["jointsStates"], __stream_jointsStates__);
        ((MeasuredStates*)__msg__)->jointsStates.parse(&((MeasuredStates*)__msg__)->jointsStates, __stream_jointsStates__.str());
        mros::json::Array __array_force__ = mros::json::Array(__root__["force"]);
        ((MeasuredStates*)__msg__)->force.resize(__array_force__.Size()); 
        for( uint32_t i = 0; i < __array_force__.Size(); i++) {
          ((MeasuredStates*)__msg__)->force[i] = mros::json::Number(__root__["force"][i]).Value();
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
      __echo__ += "\"imuData\":";
      __echo__ += this->imuData.echo();
      __echo__ += ",";
      __echo__ += "\"jointsStates\":";
      __echo__ += this->jointsStates.echo();
      __echo__ += ",";
      uint32_t __force_length__ = this->force.size();
      __echo__ += "\"force\":[";
      for( uint32_t i = 0; i < __force_length__; i++) {
        if( i == (__force_length__ - 1)) {
          std::stringstream ss_forcei; ss_forcei << force[i] <<"";
          __echo__ += ss_forcei.str();
        } else {
          std::stringstream ss_forcei; ss_forcei << force[i] <<",";
          __echo__ += ss_forcei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/MeasuredStates"; }
    static std::string getTypeStatic(){ return "controller_msgs/MeasuredStates"; }
    virtual const std::string getMD5() const { return "ebd354011cff5d7f7ac65c158cd0ac89"; }
    static std::string getMD5Static(){ return "ebd354011cff5d7f7ac65c158cd0ac89"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ncontroller_msgs/IMUData imuData\ncontroller_msgs/JointsStates jointsStates\nint16[] force\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/IMUData\nstd_msgs/Header header\nuint64 imustamp\nuint32 status\nfloat64[3] euler\nfloat64[4] quat\nfloat64[3] acc\nfloat64[3] gyro\n================================================================================\nMSG: controller_msgs/JointsStates\nstd_msgs/Header header\nfloat32[] qpos\nfloat32[] qvel\nfloat32[] qacc\nfloat32[] tau\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ncontroller_msgs/IMUData imuData\ncontroller_msgs/JointsStates jointsStates\nint16[] force\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/IMUData\nstd_msgs/Header header\nuint64 imustamp\nuint32 status\nfloat64[3] euler\nfloat64[4] quat\nfloat64[3] acc\nfloat64[3] gyro\n================================================================================\nMSG: controller_msgs/JointsStates\nstd_msgs/Header header\nfloat32[] qpos\nfloat32[] qvel\nfloat32[] qacc\nfloat32[] tau\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::MeasuredStates> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::MeasuredStates const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::MeasuredStates> MeasuredStatesPtr;
typedef std::shared_ptr<mros::controller_msgs::MeasuredStates const> MeasuredStatesConstPtr;

}
}
#endif
