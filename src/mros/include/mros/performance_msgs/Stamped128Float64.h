#ifndef _MROS_MSG_performance_msgs_Stamped128Float64_h
#define _MROS_MSG_performance_msgs_Stamped128Float64_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace performance_msgs
{

  class Stamped128Float64 : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _data_type;
      std::vector<_data_type> data;



    Stamped128Float64():
      header(),
      data(128, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->data.data(), 128 * 8);
      __offset__ += 128 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->data.data(), __inbuffer__ + __offset__, 128 * 8);
      __offset__ += 128 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 128 * 8;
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
        ((Stamped128Float64*)__msg__)->header.parse(&((Stamped128Float64*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((Stamped128Float64*)__msg__)->data.resize(128); 
        for( uint32_t i = 0; i < __array_data__.Size() && i < 128; i++) {
          ((Stamped128Float64*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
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
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < 128; i++) {
        if( i == (128 - 1)) {
          std::stringstream ss_datai; ss_datai << data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "performance_msgs/Stamped128Float64"; }
    static std::string getTypeStatic(){ return "performance_msgs/Stamped128Float64"; }
    virtual const std::string getMD5() const { return "34894d9c3b6ad0de4d5b8fba9df534ce"; }
    static std::string getMD5Static(){ return "34894d9c3b6ad0de4d5b8fba9df534ce"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[128] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[128] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::performance_msgs::Stamped128Float64> Ptr;
    typedef std::shared_ptr<mros::performance_msgs::Stamped128Float64 const> ConstPtr;
  };


typedef std::shared_ptr<mros::performance_msgs::Stamped128Float64> Stamped128Float64Ptr;
typedef std::shared_ptr<mros::performance_msgs::Stamped128Float64 const> Stamped128Float64ConstPtr;

}
}
#endif
