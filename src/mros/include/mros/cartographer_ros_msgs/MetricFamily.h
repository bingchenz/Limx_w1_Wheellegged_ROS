#ifndef _MROS_MSG_cartographer_ros_msgs_MetricFamily_h
#define _MROS_MSG_cartographer_ros_msgs_MetricFamily_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/Metric.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class MetricFamily : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _description_type;
      _description_type description;
      typedef mros::cartographer_ros_msgs::Metric _metrics_type;
      std::vector<_metrics_type> metrics;



    MetricFamily():
      name(""),
      description(""),
      metrics(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_description__ = this->description.size();
      memcpy(__outbuffer__ + __offset__, &__length_description__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->description.c_str(), __length_description__);
      __offset__ += __length_description__;
      uint32_t __metrics_length__ = this->metrics.size();
      memcpy(__outbuffer__ + __offset__, &__metrics_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __metrics_length__; i++) {
        __offset__ += this->metrics[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_description__ = 0;
      memcpy(&__length_description__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->description.assign((const char*)&__inbuffer__[__offset__], __length_description__);
      __offset__ += __length_description__;
      uint32_t __metrics_length__ = 0; 
      memcpy(&__metrics_length__, __inbuffer__ + __offset__, 4);
      this->metrics.resize(__metrics_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __metrics_length__; i++) {
        __offset__ += this->metrics[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_description__ = this->description.size();
      __length_ += 4;
      __length_ += __length_description__;
      uint32_t __metrics_length__ = this->metrics.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __metrics_length__; i++) {
        __length_ += this->metrics[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MetricFamily*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((MetricFamily*)__msg__)->description = mros::json::String(__root__["description"]).Value();
        mros::json::Array __array_metrics__ = mros::json::Array(__root__["metrics"]);
        ((MetricFamily*)__msg__)->metrics.resize(__array_metrics__.Size()); 
        for( uint32_t i = 0; i < __array_metrics__.Size(); i++) {
          std::stringstream __stream_metrics__;
          mros::json::Writer::Write(__root__["metrics"][i], __stream_metrics__);
          ((MetricFamily*)__msg__)->metrics[i].parse(&((MetricFamily*)__msg__)->metrics[i], __stream_metrics__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"description\":";
      __echo__ += matchString2(description);
      __echo__ += ",";
      uint32_t __metrics_length__ = this->metrics.size();
      __echo__ += "\"metrics\":[";
      for( uint32_t i = 0; i < __metrics_length__; i++) {
        if( i == (__metrics_length__ - 1)) {
          __echo__ += this->metrics[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->metrics[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/MetricFamily"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/MetricFamily"; }
    virtual const std::string getMD5() const { return "583a11b161bb4a70f5df274715bcaf10"; }
    static std::string getMD5Static(){ return "583a11b161bb4a70f5df274715bcaf10"; }
    virtual const std::string getDefinition() const { return "string name\nstring description\ncartographer_ros_msgs/Metric[] metrics\n================================================================================\nMSG: cartographer_ros_msgs/Metric\nuint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static std::string getDefinitionStatic(){ return "string name\nstring description\ncartographer_ros_msgs/Metric[] metrics\n================================================================================\nMSG: cartographer_ros_msgs/Metric\nuint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricFamily> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricFamily const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricFamily> MetricFamilyPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::MetricFamily const> MetricFamilyConstPtr;

}
}
#endif
