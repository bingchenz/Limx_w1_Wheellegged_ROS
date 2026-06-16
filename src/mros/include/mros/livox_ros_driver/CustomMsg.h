#ifndef _MROS_MSG_livox_ros_driver_CustomMsg_h
#define _MROS_MSG_livox_ros_driver_CustomMsg_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/livox_ros_driver/CustomPoint.h"

namespace mros
{
namespace livox_ros_driver
{

  class CustomMsg : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint64_t _timebase_type;
      _timebase_type timebase;
      typedef uint32_t _point_num_type;
      _point_num_type point_num;
      typedef uint8_t _lidar_id_type;
      _lidar_id_type lidar_id;
      typedef uint8_t _rsvd_type;
      std::vector<_rsvd_type> rsvd;
      typedef mros::livox_ros_driver::CustomPoint _points_type;
      std::vector<_points_type> points;



    CustomMsg():
      header(),
      timebase(0),
      point_num(0),
      lidar_id(0),
      rsvd(3, 0),
      points(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &timebase, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &point_num, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &lidar_id, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, this->rsvd.data(), 3 * 1);
      __offset__ += 3 * 1;
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&timebase, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&point_num, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&lidar_id, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(this->rsvd.data(), __inbuffer__ + __offset__, 3 * 1);
      __offset__ += 3 * 1;
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
      __length_ += 4;
      __length_ += 1;
      __length_ += 3 * 1;
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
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
        ((CustomMsg*)__msg__)->header.parse(&((CustomMsg*)__msg__)->header, __stream_header__.str());
        ((CustomMsg*)__msg__)->timebase = mros::json::Number(__root__["timebase"]).Value();
        ((CustomMsg*)__msg__)->point_num = mros::json::Number(__root__["point_num"]).Value();
        ((CustomMsg*)__msg__)->lidar_id = mros::json::Number(__root__["lidar_id"]).Value();
        mros::json::Array __array_rsvd__ = mros::json::Array(__root__["rsvd"]);
        ((CustomMsg*)__msg__)->rsvd.resize(3); 
        for( uint32_t i = 0; i < __array_rsvd__.Size() && i < 3; i++) {
          ((CustomMsg*)__msg__)->rsvd[i] = mros::json::Number(__root__["rsvd"][i]).Value();
        }
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((CustomMsg*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((CustomMsg*)__msg__)->points[i].parse(&((CustomMsg*)__msg__)->points[i], __stream_points__.str());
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
      std::stringstream ss_timebase; ss_timebase << "\"timebase\":" << timebase <<",";
      __echo__ += ss_timebase.str();
      std::stringstream ss_point_num; ss_point_num << "\"point_num\":" << point_num <<",";
      __echo__ += ss_point_num.str();
      std::stringstream ss_lidar_id; ss_lidar_id << "\"lidar_id\":" << (uint16_t)lidar_id <<",";
      __echo__ += ss_lidar_id.str();
      __echo__ += "\"rsvd\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_rsvdi; ss_rsvdi << (uint16_t)rsvd[i] <<"";
          __echo__ += ss_rsvdi.str();
        } else {
          std::stringstream ss_rsvdi; ss_rsvdi << (uint16_t)rsvd[i] <<",";
          __echo__ += ss_rsvdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __points_length__ = this->points.size();
      __echo__ += "\"points\":[";
      for( uint32_t i = 0; i < __points_length__; i++) {
        if( i == (__points_length__ - 1)) {
          __echo__ += this->points[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->points[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "livox_ros_driver/CustomMsg"; }
    static std::string getTypeStatic(){ return "livox_ros_driver/CustomMsg"; }
    virtual const std::string getMD5() const { return "e4d6829bdfe657cb6c21a746c86b21a6"; }
    static std::string getMD5Static(){ return "e4d6829bdfe657cb6c21a746c86b21a6"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint64 timebase\nuint32 point_num\nuint8 lidar_id\nuint8[3] rsvd\nlivox_ros_driver/CustomPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: livox_ros_driver/CustomPoint\nuint32 offset_time\nfloat32 x\nfloat32 y\nfloat32 z\nuint8 reflectivity\nuint8 tag\nuint8 line\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint64 timebase\nuint32 point_num\nuint8 lidar_id\nuint8[3] rsvd\nlivox_ros_driver/CustomPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: livox_ros_driver/CustomPoint\nuint32 offset_time\nfloat32 x\nfloat32 y\nfloat32 z\nuint8 reflectivity\nuint8 tag\nuint8 line\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::livox_ros_driver::CustomMsg> Ptr;
    typedef std::shared_ptr<mros::livox_ros_driver::CustomMsg const> ConstPtr;
  };


typedef std::shared_ptr<mros::livox_ros_driver::CustomMsg> CustomMsgPtr;
typedef std::shared_ptr<mros::livox_ros_driver::CustomMsg const> CustomMsgConstPtr;

}
}
#endif
