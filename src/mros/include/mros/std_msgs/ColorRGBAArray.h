#ifndef _MROS_MSG_std_msgs_ColorRGBAArray_h
#define _MROS_MSG_std_msgs_ColorRGBAArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/std_msgs/ColorRGBA.h"

namespace mros
{
namespace std_msgs
{

  class ColorRGBAArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::std_msgs::ColorRGBA _data_type;
      std::vector<_data_type> data;



    ColorRGBAArray():
      header(),
      data(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __length_ += this->data[i].serializedLength();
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
        ((ColorRGBAArray*)__msg__)->header.parse(&((ColorRGBAArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((ColorRGBAArray*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          std::stringstream __stream_data__;
          mros::json::Writer::Write(__root__["data"][i], __stream_data__);
          ((ColorRGBAArray*)__msg__)->data[i].parse(&((ColorRGBAArray*)__msg__)->data[i], __stream_data__.str());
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
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          __echo__ += this->data[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->data[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "std_msgs/ColorRGBAArray"; }
    static std::string getTypeStatic(){ return "std_msgs/ColorRGBAArray"; }
    virtual const std::string getMD5() const { return "ddfc941072d9b5aacf0e1276887c8ed7"; }
    static std::string getMD5Static(){ return "ddfc941072d9b5aacf0e1276887c8ed7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstd_msgs/ColorRGBA[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstd_msgs/ColorRGBA[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::std_msgs::ColorRGBAArray> Ptr;
    typedef std::shared_ptr<mros::std_msgs::ColorRGBAArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::std_msgs::ColorRGBAArray> ColorRGBAArrayPtr;
typedef std::shared_ptr<mros::std_msgs::ColorRGBAArray const> ColorRGBAArrayConstPtr;

}
}
#endif
