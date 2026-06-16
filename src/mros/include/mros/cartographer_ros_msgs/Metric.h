#ifndef _MROS_MSG_cartographer_ros_msgs_Metric_h
#define _MROS_MSG_cartographer_ros_msgs_Metric_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/MetricLabel.h"
#include "mros/cartographer_ros_msgs/HistogramBucket.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class Metric : public mros::Msg
  {
    public:
      typedef uint8_t _type_type;
      _type_type type;
      typedef mros::cartographer_ros_msgs::MetricLabel _labels_type;
      std::vector<_labels_type> labels;
      typedef double _value_type;
      _value_type value;
      typedef mros::cartographer_ros_msgs::HistogramBucket _counts_by_bucket_type;
      std::vector<_counts_by_bucket_type> counts_by_bucket;

      #if defined(_WIN32) && defined(TYPE_COUNTER)
        #undef TYPE_COUNTER
      #endif
      #if defined(_WIN32) && defined(TYPE_GAUGE)
        #undef TYPE_GAUGE
      #endif
      #if defined(_WIN32) && defined(TYPE_HISTOGRAM)
        #undef TYPE_HISTOGRAM
      #endif

      enum { TYPE_COUNTER = 0 };
      enum { TYPE_GAUGE = 1 };
      enum { TYPE_HISTOGRAM = 2 };

    Metric():
      type(0),
      labels(0),
      value(0),
      counts_by_bucket(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      uint32_t __labels_length__ = this->labels.size();
      memcpy(__outbuffer__ + __offset__, &__labels_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __labels_length__; i++) {
        __offset__ += this->labels[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &value, 8);
      __offset__ += 8;
      uint32_t __counts_by_bucket_length__ = this->counts_by_bucket.size();
      memcpy(__outbuffer__ + __offset__, &__counts_by_bucket_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __counts_by_bucket_length__; i++) {
        __offset__ += this->counts_by_bucket[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __labels_length__ = 0; 
      memcpy(&__labels_length__, __inbuffer__ + __offset__, 4);
      this->labels.resize(__labels_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __labels_length__; i++) {
        __offset__ += this->labels[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&value, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __counts_by_bucket_length__ = 0; 
      memcpy(&__counts_by_bucket_length__, __inbuffer__ + __offset__, 4);
      this->counts_by_bucket.resize(__counts_by_bucket_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __counts_by_bucket_length__; i++) {
        __offset__ += this->counts_by_bucket[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      uint32_t __labels_length__ = this->labels.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __labels_length__; i++) {
        __length_ += this->labels[i].serializedLength();
      }
      __length_ += 8;
      uint32_t __counts_by_bucket_length__ = this->counts_by_bucket.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __counts_by_bucket_length__; i++) {
        __length_ += this->counts_by_bucket[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Metric*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        mros::json::Array __array_labels__ = mros::json::Array(__root__["labels"]);
        ((Metric*)__msg__)->labels.resize(__array_labels__.Size()); 
        for( uint32_t i = 0; i < __array_labels__.Size(); i++) {
          std::stringstream __stream_labels__;
          mros::json::Writer::Write(__root__["labels"][i], __stream_labels__);
          ((Metric*)__msg__)->labels[i].parse(&((Metric*)__msg__)->labels[i], __stream_labels__.str());
        }
        ((Metric*)__msg__)->value = mros::json::Number(__root__["value"]).Value();
        mros::json::Array __array_counts_by_bucket__ = mros::json::Array(__root__["counts_by_bucket"]);
        ((Metric*)__msg__)->counts_by_bucket.resize(__array_counts_by_bucket__.Size()); 
        for( uint32_t i = 0; i < __array_counts_by_bucket__.Size(); i++) {
          std::stringstream __stream_counts_by_bucket__;
          mros::json::Writer::Write(__root__["counts_by_bucket"][i], __stream_counts_by_bucket__);
          ((Metric*)__msg__)->counts_by_bucket[i].parse(&((Metric*)__msg__)->counts_by_bucket[i], __stream_counts_by_bucket__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_type; ss_type << "\"type\":" << (uint16_t)type <<",";
      __echo__ += ss_type.str();
      uint32_t __labels_length__ = this->labels.size();
      __echo__ += "\"labels\":[";
      for( uint32_t i = 0; i < __labels_length__; i++) {
        if( i == (__labels_length__ - 1)) {
          __echo__ += this->labels[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->labels[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_value; ss_value << "\"value\":" << value <<",";
      __echo__ += ss_value.str();
      uint32_t __counts_by_bucket_length__ = this->counts_by_bucket.size();
      __echo__ += "\"counts_by_bucket\":[";
      for( uint32_t i = 0; i < __counts_by_bucket_length__; i++) {
        if( i == (__counts_by_bucket_length__ - 1)) {
          __echo__ += this->counts_by_bucket[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->counts_by_bucket[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/Metric"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/Metric"; }
    virtual const std::string getMD5() const { return "94a6ea1c6ef245b483a220f6769c8e36"; }
    static std::string getMD5Static(){ return "94a6ea1c6ef245b483a220f6769c8e36"; }
    virtual const std::string getDefinition() const { return "uint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static std::string getDefinitionStatic(){ return "uint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::Metric> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::Metric const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::Metric> MetricPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::Metric const> MetricConstPtr;

}
}
#endif
