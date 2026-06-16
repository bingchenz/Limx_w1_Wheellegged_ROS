#ifndef _MROS_MSG_performance_msgs_Stamped4mb_h
#define _MROS_MSG_performance_msgs_Stamped4mb_h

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

  class Stamped4mb : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _data_type;
      std::vector<_data_type> data;



    Stamped4mb():
      header(),
      data(4194304, 0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->data.data(), 4194304 * 1);
      __offset__ += 4194304 * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->data.data(), __inbuffer__ + __offset__, 4194304 * 1);
      __offset__ += 4194304 * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4194304 * 1;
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
        ((Stamped4mb*)__msg__)->header.parse(&((Stamped4mb*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((Stamped4mb*)__msg__)->data.resize(4194304); 
        for( uint32_t i = 0; i < __array_data__.Size() && i < 4194304; i++) {
          ((Stamped4mb*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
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
      for( uint32_t i = 0; i < 4194304; i++) {
        if( i == (4194304 - 1)) {
          std::stringstream ss_datai; ss_datai <<(int16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai <<(int16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "performance_msgs/Stamped4mb"; }
    static std::string getTypeStatic(){ return "performance_msgs/Stamped4mb"; }
    virtual const std::string getMD5() const { return "2b5d22679274f1bfb1857f9f3eb2084e"; }
    static std::string getMD5Static(){ return "2b5d22679274f1bfb1857f9f3eb2084e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbyte[4194304] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbyte[4194304] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::performance_msgs::Stamped4mb> Ptr;
    typedef std::shared_ptr<mros::performance_msgs::Stamped4mb const> ConstPtr;
  };


typedef std::shared_ptr<mros::performance_msgs::Stamped4mb> Stamped4mbPtr;
typedef std::shared_ptr<mros::performance_msgs::Stamped4mb const> Stamped4mbConstPtr;

}
}
#endif
