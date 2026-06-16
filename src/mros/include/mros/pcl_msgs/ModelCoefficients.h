#ifndef _MROS_MSG_pcl_msgs_ModelCoefficients_h
#define _MROS_MSG_pcl_msgs_ModelCoefficients_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace pcl_msgs
{

  class ModelCoefficients : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _values_type;
      std::vector<_values_type> values;



    ModelCoefficients():
      header(),
      values(0)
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
      memcpy(__outbuffer__ + __offset__, this->values.data(), __values_length__ * 4);
      __offset__ += __values_length__ * 4;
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
      memcpy(this->values.data(), __inbuffer__ + __offset__, __values_length__ * 4);
      __offset__ += __values_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __values_length__ = this->values.size();
      __length_ += 4;
      __length_ += __values_length__ * 4;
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
        ((ModelCoefficients*)__msg__)->header.parse(&((ModelCoefficients*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_values__ = mros::json::Array(__root__["values"]);
        ((ModelCoefficients*)__msg__)->values.resize(__array_values__.Size()); 
        for( uint32_t i = 0; i < __array_values__.Size(); i++) {
          ((ModelCoefficients*)__msg__)->values[i] = mros::json::Number(__root__["values"][i]).Value();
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
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "pcl_msgs/ModelCoefficients"; }
    static std::string getTypeStatic(){ return "pcl_msgs/ModelCoefficients"; }
    virtual const std::string getMD5() const { return "ca27dea75e72cb894cd36f9e5005e93e"; }
    static std::string getMD5Static(){ return "ca27dea75e72cb894cd36f9e5005e93e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[] values\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[] values\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::pcl_msgs::ModelCoefficients> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::ModelCoefficients const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::ModelCoefficients> ModelCoefficientsPtr;
typedef std::shared_ptr<mros::pcl_msgs::ModelCoefficients const> ModelCoefficientsConstPtr;

}
}
#endif
