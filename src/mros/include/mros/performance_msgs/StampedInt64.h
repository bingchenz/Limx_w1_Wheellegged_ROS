#ifndef _MROS_MSG_performance_msgs_StampedInt64_h
#define _MROS_MSG_performance_msgs_StampedInt64_h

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

  class StampedInt64 : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int64_t _data_type;
      _data_type data;



    StampedInt64():
      header(),
      data(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &data, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&data, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 8;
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
        ((StampedInt64*)__msg__)->header.parse(&((StampedInt64*)__msg__)->header, __stream_header__.str());
        ((StampedInt64*)__msg__)->data = mros::json::Number(__root__["data"]).Value();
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
      std::stringstream ss_data; ss_data << "\"data\":" << data <<"";
      __echo__ += ss_data.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "performance_msgs/StampedInt64"; }
    static std::string getTypeStatic(){ return "performance_msgs/StampedInt64"; }
    virtual const std::string getMD5() const { return "28133f39b947dbb86bee940be137535f"; }
    static std::string getMD5Static(){ return "28133f39b947dbb86bee940be137535f"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint64 data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint64 data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::performance_msgs::StampedInt64> Ptr;
    typedef std::shared_ptr<mros::performance_msgs::StampedInt64 const> ConstPtr;
  };


typedef std::shared_ptr<mros::performance_msgs::StampedInt64> StampedInt64Ptr;
typedef std::shared_ptr<mros::performance_msgs::StampedInt64 const> StampedInt64ConstPtr;

}
}
#endif
