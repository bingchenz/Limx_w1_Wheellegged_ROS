#ifndef _MROS_MSG_sensor_msgs_Image_h
#define _MROS_MSG_sensor_msgs_Image_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class Image : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _height_type;
      _height_type height;
      typedef uint32_t _width_type;
      _width_type width;
      typedef std::string _encoding_type;
      _encoding_type encoding;
      typedef uint8_t _is_bigendian_type;
      _is_bigendian_type is_bigendian;
      typedef uint32_t _step_type;
      _step_type step;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;



    Image():
      header(),
      height(0),
      width(0),
      encoding(""),
      is_bigendian(0),
      step(0),
      data(0)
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
      uint32_t __length_encoding__ = this->encoding.size();
      memcpy(__outbuffer__ + __offset__, &__length_encoding__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->encoding.c_str(), __length_encoding__);
      __offset__ += __length_encoding__;
      memcpy(__outbuffer__ + __offset__, &is_bigendian, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &step, 4);
      __offset__ += 4;
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 1);
      __offset__ += __data_length__ * 1;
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
      uint32_t __length_encoding__ = 0;
      memcpy(&__length_encoding__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->encoding.assign((const char*)&__inbuffer__[__offset__], __length_encoding__);
      __offset__ += __length_encoding__;
      memcpy(&is_bigendian, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&step, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_encoding__ = this->encoding.size();
      __length_ += 4;
      __length_ += __length_encoding__;
      __length_ += 1;
      __length_ += 4;
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 1;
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
        ((Image*)__msg__)->header.parse(&((Image*)__msg__)->header, __stream_header__.str());
        ((Image*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((Image*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((Image*)__msg__)->encoding = mros::json::String(__root__["encoding"]).Value();
        ((Image*)__msg__)->is_bigendian = mros::json::Number(__root__["is_bigendian"]).Value();
        ((Image*)__msg__)->step = mros::json::Number(__root__["step"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((Image*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((Image*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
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
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      __echo__ += "\"encoding\":";
      __echo__ += matchString2(encoding);
      __echo__ += ",";
      std::stringstream ss_is_bigendian; ss_is_bigendian << "\"is_bigendian\":" << (uint16_t)is_bigendian <<",";
      __echo__ += ss_is_bigendian.str();
      std::stringstream ss_step; ss_step << "\"step\":" << step <<",";
      __echo__ += ss_step.str();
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
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/Image"; }
    static std::string getTypeStatic(){ return "sensor_msgs/Image"; }
    virtual const std::string getMD5() const { return "060021388200f6f0f447d0fcd9c64743"; }
    static std::string getMD5Static(){ return "060021388200f6f0f447d0fcd9c64743"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint32 height\nuint32 width\nstring encoding\nuint8 is_bigendian\nuint32 step\nuint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint32 height\nuint32 width\nstring encoding\nuint8 is_bigendian\nuint32 step\nuint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::Image> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::Image const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::Image> ImagePtr;
typedef std::shared_ptr<mros::sensor_msgs::Image const> ImageConstPtr;

}
}
#endif
