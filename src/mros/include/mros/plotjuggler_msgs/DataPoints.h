#ifndef _MROS_MSG_plotjuggler_msgs_DataPoints_h
#define _MROS_MSG_plotjuggler_msgs_DataPoints_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/plotjuggler_msgs/DataPoint.h"

namespace mros
{
namespace plotjuggler_msgs
{

  class DataPoints : public mros::Msg
  {
    public:
      typedef uint32_t _dictionary_uuid_type;
      _dictionary_uuid_type dictionary_uuid;
      typedef mros::plotjuggler_msgs::DataPoint _samples_type;
      std::vector<_samples_type> samples;



    DataPoints():
      dictionary_uuid(0),
      samples(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &dictionary_uuid, 4);
      __offset__ += 4;
      uint32_t __samples_length__ = this->samples.size();
      memcpy(__outbuffer__ + __offset__, &__samples_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __samples_length__; i++) {
        __offset__ += this->samples[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&dictionary_uuid, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __samples_length__ = 0; 
      memcpy(&__samples_length__, __inbuffer__ + __offset__, 4);
      this->samples.resize(__samples_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __samples_length__; i++) {
        __offset__ += this->samples[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __samples_length__ = this->samples.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __samples_length__; i++) {
        __length_ += this->samples[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((DataPoints*)__msg__)->dictionary_uuid = mros::json::Number(__root__["dictionary_uuid"]).Value();
        mros::json::Array __array_samples__ = mros::json::Array(__root__["samples"]);
        ((DataPoints*)__msg__)->samples.resize(__array_samples__.Size()); 
        for( uint32_t i = 0; i < __array_samples__.Size(); i++) {
          std::stringstream __stream_samples__;
          mros::json::Writer::Write(__root__["samples"][i], __stream_samples__);
          ((DataPoints*)__msg__)->samples[i].parse(&((DataPoints*)__msg__)->samples[i], __stream_samples__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_dictionary_uuid; ss_dictionary_uuid << "\"dictionary_uuid\":" << dictionary_uuid <<",";
      __echo__ += ss_dictionary_uuid.str();
      uint32_t __samples_length__ = this->samples.size();
      __echo__ += "\"samples\":[";
      for( uint32_t i = 0; i < __samples_length__; i++) {
        if( i == (__samples_length__ - 1)) {
          __echo__ += this->samples[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->samples[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "plotjuggler_msgs/DataPoints"; }
    static std::string getTypeStatic(){ return "plotjuggler_msgs/DataPoints"; }
    virtual const std::string getMD5() const { return "14e65e7956023a9a11291bc53d5d695a"; }
    static std::string getMD5Static(){ return "14e65e7956023a9a11291bc53d5d695a"; }
    virtual const std::string getDefinition() const { return "uint32 dictionary_uuid\nplotjuggler_msgs/DataPoint[] samples\n================================================================================\nMSG: plotjuggler_msgs/DataPoint\nuint16 name_index\nfloat64 stamp\nfloat64 value\n"; }
    static std::string getDefinitionStatic(){ return "uint32 dictionary_uuid\nplotjuggler_msgs/DataPoint[] samples\n================================================================================\nMSG: plotjuggler_msgs/DataPoint\nuint16 name_index\nfloat64 stamp\nfloat64 value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoints> Ptr;
    typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoints const> ConstPtr;
  };


typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoints> DataPointsPtr;
typedef std::shared_ptr<mros::plotjuggler_msgs::DataPoints const> DataPointsConstPtr;

}
}
#endif
