#ifndef _MROS_MSG_plotjuggler_msgs_StatisticsValues_h
#define _MROS_MSG_plotjuggler_msgs_StatisticsValues_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace plotjuggler_msgs
{

  class StatisticsValues : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _values_type;
      std::vector<_values_type> values;
      typedef uint32_t _names_version_type;
      _names_version_type names_version;



    StatisticsValues():
      header(),
      values(0),
      names_version(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __values_length__ = this->values.size();
      memcpy(__outbuffer__ + __offset__, &__values_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->values.data(), __values_length__ * 8);
      __offset__ += __values_length__ * 8;
      memcpy(__outbuffer__ + __offset__, &names_version, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __values_length__ = 0; 
      memcpy(&__values_length__, __inbuffer__ + __offset__, 4);
      this->values.resize(__values_length__); 
      __offset__ += 4;
      memcpy(this->values.data(), __inbuffer__ + __offset__, __values_length__ * 8);
      __offset__ += __values_length__ * 8;
      memcpy(&names_version, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __values_length__ = this->values.size();
      __length_ += 4;
      __length_ += __values_length__ * 8;
      __length_ += 4;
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
        ((StatisticsValues*)__msg__)->header.parse(&((StatisticsValues*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_values__ = mros::json::Array(__root__["values"]);
        ((StatisticsValues*)__msg__)->values.resize(__array_values__.Size()); 
        for( uint32_t i = 0; i < __array_values__.Size(); i++) {
          ((StatisticsValues*)__msg__)->values[i] = mros::json::Number(__root__["values"][i]).Value();
        }
        ((StatisticsValues*)__msg__)->names_version = mros::json::Number(__root__["names_version"]).Value();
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
      uint32_t __values_length__ = this->values.size();
      __echo__ += "\"values\":[";
      for( uint32_t i = 0; i < __values_length__; i++) {
        if( i == (__values_length__ - 1)) {
          std::stringstream ss_valuesi; ss_valuesi << values[i] <<"";
          __echo__ += ss_valuesi.str();
        } else {
          std::stringstream ss_valuesi; ss_valuesi << values[i] <<",";
          __echo__ += ss_valuesi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_names_version; ss_names_version << "\"names_version\":" << names_version <<"";
      __echo__ += ss_names_version.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "plotjuggler_msgs/StatisticsValues"; }
    static std::string getTypeStatic(){ return "plotjuggler_msgs/StatisticsValues"; }
    virtual const std::string getMD5() const { return "44646896ace86f96c24fbb63054eeee8"; }
    static std::string getMD5Static(){ return "44646896ace86f96c24fbb63054eeee8"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[] values\nuint32 names_version\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[] values\nuint32 names_version\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::plotjuggler_msgs::StatisticsValues> Ptr;
    typedef std::shared_ptr<mros::plotjuggler_msgs::StatisticsValues const> ConstPtr;
  };


typedef std::shared_ptr<mros::plotjuggler_msgs::StatisticsValues> StatisticsValuesPtr;
typedef std::shared_ptr<mros::plotjuggler_msgs::StatisticsValues const> StatisticsValuesConstPtr;

}
}
#endif
