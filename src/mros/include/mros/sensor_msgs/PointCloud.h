#ifndef _MROS_MSG_sensor_msgs_PointCloud_h
#define _MROS_MSG_sensor_msgs_PointCloud_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point32.h"
#include "mros/sensor_msgs/ChannelFloat32.h"

namespace mros
{
namespace sensor_msgs
{

  class PointCloud : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Point32 _points_type;
      std::vector<_points_type> points;
      typedef mros::sensor_msgs::ChannelFloat32 _channels_type;
      std::vector<_channels_type> channels;



    PointCloud():
      header(),
      points(0),
      channels(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __channels_length__ = this->channels.size();
      memcpy(__outbuffer__ + __offset__, &__channels_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __channels_length__; i++) {
        __offset__ += this->channels[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __channels_length__ = 0; 
      memcpy(&__channels_length__, __inbuffer__ + __offset__, 4);
      this->channels.resize(__channels_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __channels_length__; i++) {
        __offset__ += this->channels[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
      }
      uint32_t __channels_length__ = this->channels.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __channels_length__; i++) {
        __length_ += this->channels[i].serializedLength();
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
        ((PointCloud*)__msg__)->header.parse(&((PointCloud*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((PointCloud*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((PointCloud*)__msg__)->points[i].parse(&((PointCloud*)__msg__)->points[i], __stream_points__.str());
        }
        mros::json::Array __array_channels__ = mros::json::Array(__root__["channels"]);
        ((PointCloud*)__msg__)->channels.resize(__array_channels__.Size()); 
        for( uint32_t i = 0; i < __array_channels__.Size(); i++) {
          std::stringstream __stream_channels__;
          mros::json::Writer::Write(__root__["channels"][i], __stream_channels__);
          ((PointCloud*)__msg__)->channels[i].parse(&((PointCloud*)__msg__)->channels[i], __stream_channels__.str());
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
      __echo__ += "],";
      uint32_t __channels_length__ = this->channels.size();
      __echo__ += "\"channels\":[";
      for( uint32_t i = 0; i < __channels_length__; i++) {
        if( i == (__channels_length__ - 1)) {
          __echo__ += this->channels[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->channels[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/PointCloud"; }
    static std::string getTypeStatic(){ return "sensor_msgs/PointCloud"; }
    virtual const std::string getMD5() const { return "d8e9c3f5afbdd8a130fd1d2763945fca"; }
    static std::string getMD5Static(){ return "d8e9c3f5afbdd8a130fd1d2763945fca"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Point32[] points\nsensor_msgs/ChannelFloat32[] channels\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n================================================================================\nMSG: sensor_msgs/ChannelFloat32\nstring name\nfloat32[] values\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Point32[] points\nsensor_msgs/ChannelFloat32[] channels\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n================================================================================\nMSG: sensor_msgs/ChannelFloat32\nstring name\nfloat32[] values\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::PointCloud> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::PointCloud const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::PointCloud> PointCloudPtr;
typedef std::shared_ptr<mros::sensor_msgs::PointCloud const> PointCloudConstPtr;

}
}
#endif
