#ifndef _MROS_SRV_cartographer_ros_msgs_ReadMetrics_h
#define _MROS_SRV_cartographer_ros_msgs_ReadMetrics_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/MetricFamily.h"
#include "mros/os/time.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char READMETRICS[] = "cartographer_ros_msgs/ReadMetrics";

  class ReadMetricsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    ReadMetricsRequest()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return READMETRICS; }
    static std::string getTypeStatic(){ return READMETRICS; }
    virtual const std::string getMD5() const { return "a1fe8d7dcf3708e96e015774b1df470e"; }
    static std::string getMD5Static(){ return "a1fe8d7dcf3708e96e015774b1df470e"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsRequest> ReadMetricsRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsRequest const> ReadMetricsRequestConstPtr;

  class ReadMetricsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;
      typedef mros::cartographer_ros_msgs::MetricFamily _metric_families_type;
      std::vector<_metric_families_type> metric_families;
      typedef mros::Time _timestamp_type;
      _timestamp_type timestamp;



    ReadMetricsResponse():
      status(),
      metric_families(0),
      timestamp()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __metric_families_length__ = this->metric_families.size();
      memcpy(__outbuffer__ + __offset__, &__metric_families_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __metric_families_length__; i++) {
        __offset__ += this->metric_families[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &timestamp.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &timestamp.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __metric_families_length__ = 0; 
      memcpy(&__metric_families_length__, __inbuffer__ + __offset__, 4);
      this->metric_families.resize(__metric_families_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __metric_families_length__; i++) {
        __offset__ += this->metric_families[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&timestamp.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&timestamp.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      uint32_t __metric_families_length__ = this->metric_families.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __metric_families_length__; i++) {
        __length_ += this->metric_families[i].serializedLength();
      }
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((ReadMetricsResponse*)__msg__)->status.parse(&((ReadMetricsResponse*)__msg__)->status, __stream_status__.str());
        mros::json::Array __array_metric_families__ = mros::json::Array(__root__["metric_families"]);
        ((ReadMetricsResponse*)__msg__)->metric_families.resize(__array_metric_families__.Size()); 
        for( uint32_t i = 0; i < __array_metric_families__.Size(); i++) {
          std::stringstream __stream_metric_families__;
          mros::json::Writer::Write(__root__["metric_families"][i], __stream_metric_families__);
          ((ReadMetricsResponse*)__msg__)->metric_families[i].parse(&((ReadMetricsResponse*)__msg__)->metric_families[i], __stream_metric_families__.str());
        }
        ((ReadMetricsResponse*)__msg__)->timestamp.sec = mros::json::Number(__root__["timestamp"]["sec"]).Value();
        ((ReadMetricsResponse*)__msg__)->timestamp.nsec = mros::json::Number(__root__["timestamp"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      uint32_t __metric_families_length__ = this->metric_families.size();
      __echo__ += "\"metric_families\":[";
      for( uint32_t i = 0; i < __metric_families_length__; i++) {
        if( i == (__metric_families_length__ - 1)) {
          __echo__ += this->metric_families[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->metric_families[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_timestamp;
      ss_timestamp << "\"timestamp\":{\"sec\":" << timestamp.sec;
      ss_timestamp << ",\"nsec\":" << timestamp.nsec << "}";
      __echo__ += ss_timestamp.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return READMETRICS; }
    static std::string getTypeStatic(){ return READMETRICS; }
    virtual const std::string getMD5() const { return "a1fe8d7dcf3708e96e015774b1df470e"; }
    static std::string getMD5Static(){ return "a1fe8d7dcf3708e96e015774b1df470e"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\ncartographer_ros_msgs/MetricFamily[] metric_families\ntime timestamp\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/MetricFamily\nstring name\nstring description\ncartographer_ros_msgs/Metric[] metrics\n================================================================================\nMSG: cartographer_ros_msgs/Metric\nuint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\ncartographer_ros_msgs/MetricFamily[] metric_families\ntime timestamp\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/MetricFamily\nstring name\nstring description\ncartographer_ros_msgs/Metric[] metrics\n================================================================================\nMSG: cartographer_ros_msgs/Metric\nuint8 TYPE_COUNTER=0\nuint8 TYPE_GAUGE=1\nuint8 TYPE_HISTOGRAM=2\nuint8 type\ncartographer_ros_msgs/MetricLabel[] labels\nfloat64 value\ncartographer_ros_msgs/HistogramBucket[] counts_by_bucket\n================================================================================\nMSG: cartographer_ros_msgs/MetricLabel\nstring key\nstring value\n================================================================================\nMSG: cartographer_ros_msgs/HistogramBucket\nfloat64 bucket_boundary\nfloat64 count\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsResponse> ReadMetricsResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::ReadMetricsResponse const> ReadMetricsResponseConstPtr;

  class ReadMetrics {
    public:
    typedef ReadMetricsRequest Request;
    typedef ReadMetricsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
