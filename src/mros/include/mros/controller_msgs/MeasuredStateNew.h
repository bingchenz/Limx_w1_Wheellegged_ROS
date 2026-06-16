#ifndef _MROS_MSG_controller_msgs_MeasuredStateNew_h
#define _MROS_MSG_controller_msgs_MeasuredStateNew_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/controller_msgs/IMUData.h"
#include "mros/controller_msgs/JointState.h"

namespace mros
{
namespace controller_msgs
{

  class MeasuredStateNew : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::controller_msgs::IMUData _imuData_type;
      _imuData_type imuData;
      typedef mros::controller_msgs::JointState _jointState_type;
      _jointState_type jointState;
      typedef int16_t _force_type;
      std::vector<_force_type> force;



    MeasuredStateNew():
      header(),
      imuData(),
      jointState(),
      force(4, 0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->imuData.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->jointState.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->force.data(), 4 * 2);
      __offset__ += 4 * 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->imuData.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->jointState.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->force.data(), __inbuffer__ + __offset__, 4 * 2);
      __offset__ += 4 * 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->imuData.serializedLength();
      __length_ += this->jointState.serializedLength();
      __length_ += 4 * 2;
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
        ((MeasuredStateNew*)__msg__)->header.parse(&((MeasuredStateNew*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_imuData__;
        mros::json::Writer::Write(__root__["imuData"], __stream_imuData__);
        ((MeasuredStateNew*)__msg__)->imuData.parse(&((MeasuredStateNew*)__msg__)->imuData, __stream_imuData__.str());
        std::stringstream __stream_jointState__;
        mros::json::Writer::Write(__root__["jointState"], __stream_jointState__);
        ((MeasuredStateNew*)__msg__)->jointState.parse(&((MeasuredStateNew*)__msg__)->jointState, __stream_jointState__.str());
        mros::json::Array __array_force__ = mros::json::Array(__root__["force"]);
        ((MeasuredStateNew*)__msg__)->force.resize(4); 
        for( uint32_t i = 0; i < __array_force__.Size() && i < 4; i++) {
          ((MeasuredStateNew*)__msg__)->force[i] = mros::json::Number(__root__["force"][i]).Value();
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
      __echo__ += "\"jointState\":";
      __echo__ += this->jointState.echo();
      __echo__ += ",";
      __echo__ += "\"force\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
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
    virtual const std::string getType() const { return "controller_msgs/MeasuredStateNew"; }
    static std::string getTypeStatic(){ return "controller_msgs/MeasuredStateNew"; }
    virtual const std::string getMD5() const { return "9cfa90c9517ca003de1a3f39420cb2c0"; }
    static std::string getMD5Static(){ return "9cfa90c9517ca003de1a3f39420cb2c0"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ncontroller_msgs/IMUData imuData\ncontroller_msgs/JointState jointState\nint16[4] force\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/IMUData\nstd_msgs/Header header\nuint64 imustamp\nuint32 status\nfloat64[3] euler\nfloat64[4] quat\nfloat64[3] acc\nfloat64[3] gyro\n================================================================================\nMSG: controller_msgs/JointState\nstd_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] vd\nfloat32[] tau\nuint32 na\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ncontroller_msgs/IMUData imuData\ncontroller_msgs/JointState jointState\nint16[4] force\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/IMUData\nstd_msgs/Header header\nuint64 imustamp\nuint32 status\nfloat64[3] euler\nfloat64[4] quat\nfloat64[3] acc\nfloat64[3] gyro\n================================================================================\nMSG: controller_msgs/JointState\nstd_msgs/Header header\nfloat32[] q\nfloat32[] v\nfloat32[] vd\nfloat32[] tau\nuint32 na\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::MeasuredStateNew> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::MeasuredStateNew const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::MeasuredStateNew> MeasuredStateNewPtr;
typedef std::shared_ptr<mros::controller_msgs::MeasuredStateNew const> MeasuredStateNewConstPtr;

}
}
#endif
