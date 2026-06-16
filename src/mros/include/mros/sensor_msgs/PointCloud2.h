#ifndef _MROS_MSG_sensor_msgs_PointCloud2_h
#define _MROS_MSG_sensor_msgs_PointCloud2_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/PointField.h"

namespace mros
{
namespace sensor_msgs
{

  class PointCloud2 : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _height_type;
      _height_type height;
      typedef uint32_t _width_type;
      _width_type width;
      typedef mros::sensor_msgs::PointField _fields_type;
      std::vector<_fields_type> fields;
      typedef bool _is_bigendian_type;
      _is_bigendian_type is_bigendian;
      typedef uint32_t _point_step_type;
      _point_step_type point_step;
      typedef uint32_t _row_step_type;
      _row_step_type row_step;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;
      typedef bool _is_dense_type;
      _is_dense_type is_dense;



    PointCloud2():
      header(),
      height(0),
      width(0),
      fields(0),
      is_bigendian(0),
      point_step(0),
      row_step(0),
      data(0),
      is_dense(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &height, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &width, 4);
      __offset__ += 4;
      uint32_t __fields_length__ = this->fields.size();
      memcpy(__outbuffer__ + __offset__, &__fields_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __fields_length__; i++) {
        __offset__ += this->fields[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_is_bigendian__;
      __u_is_bigendian__.real__ = this->is_bigendian;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_bigendian__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &point_step, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &row_step, 4);
      __offset__ += 4;
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_dense__;
      __u_is_dense__.real__ = this->is_dense;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_dense__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&height, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&width, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __fields_length__ = 0; 
      memcpy(&__fields_length__, __inbuffer__ + __offset__, 4);
      this->fields.resize(__fields_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __fields_length__; i++) {
        __offset__ += this->fields[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_is_bigendian__;
      __u_is_bigendian__.base__ = 0;
      __u_is_bigendian__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_bigendian = __u_is_bigendian__.real__;
      __offset__ += 1;
      memcpy(&point_step, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&row_step, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_dense__;
      __u_is_dense__.base__ = 0;
      __u_is_dense__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_dense = __u_is_dense__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      uint32_t __fields_length__ = this->fields.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __fields_length__; i++) {
        __length_ += this->fields[i].serializedLength();
      }
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 1;
      __length_ += 1;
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
        ((PointCloud2*)__msg__)->header.parse(&((PointCloud2*)__msg__)->header, __stream_header__.str());
        ((PointCloud2*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((PointCloud2*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        mros::json::Array __array_fields__ = mros::json::Array(__root__["fields"]);
        ((PointCloud2*)__msg__)->fields.resize(__array_fields__.Size()); 
        for( uint32_t i = 0; i < __array_fields__.Size(); i++) {
          std::stringstream __stream_fields__;
          mros::json::Writer::Write(__root__["fields"][i], __stream_fields__);
          ((PointCloud2*)__msg__)->fields[i].parse(&((PointCloud2*)__msg__)->fields[i], __stream_fields__.str());
        }
        ((PointCloud2*)__msg__)->is_bigendian = mros::json::Number(__root__["is_bigendian"]).Value();
        ((PointCloud2*)__msg__)->point_step = mros::json::Number(__root__["point_step"]).Value();
        ((PointCloud2*)__msg__)->row_step = mros::json::Number(__root__["row_step"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((PointCloud2*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((PointCloud2*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
        ((PointCloud2*)__msg__)->is_dense = mros::json::Number(__root__["is_dense"]).Value();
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
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      uint32_t __fields_length__ = this->fields.size();
      __echo__ += "\"fields\":[";
      for( uint32_t i = 0; i < __fields_length__; i++) {
        if( i == (__fields_length__ - 1)) {
          __echo__ += this->fields[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->fields[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_is_bigendian; ss_is_bigendian << "\"is_bigendian\":" << is_bigendian <<",";
      __echo__ += ss_is_bigendian.str();
      std::stringstream ss_point_step; ss_point_step << "\"point_step\":" << point_step <<",";
      __echo__ += ss_point_step.str();
      std::stringstream ss_row_step; ss_row_step << "\"row_step\":" << row_step <<",";
      __echo__ += ss_row_step.str();
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_is_dense; ss_is_dense << "\"is_dense\":" << is_dense <<"";
      __echo__ += ss_is_dense.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/PointCloud2"; }
    static std::string getTypeStatic(){ return "sensor_msgs/PointCloud2"; }
    virtual const std::string getMD5() const { return "1158d486dd51d683ce2f1be655c3c181"; }
    static std::string getMD5Static(){ return "1158d486dd51d683ce2f1be655c3c181"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::PointCloud2> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::PointCloud2 const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::PointCloud2> PointCloud2Ptr;
typedef std::shared_ptr<mros::sensor_msgs::PointCloud2 const> PointCloud2ConstPtr;

}
}
#endif
