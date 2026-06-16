#ifndef _MROS_MSG_rosgraph_msgs_TopicStatistics_h
#define _MROS_MSG_rosgraph_msgs_TopicStatistics_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"
#include "mros/os/duration.h"

namespace mros
{
namespace rosgraph_msgs
{

  class TopicStatistics : public mros::Msg
  {
    public:
      typedef std::string _topic_type;
      _topic_type topic;
      typedef std::string _node_pub_type;
      _node_pub_type node_pub;
      typedef std::string _node_sub_type;
      _node_sub_type node_sub;
      typedef mros::Time _window_start_type;
      _window_start_type window_start;
      typedef mros::Time _window_stop_type;
      _window_stop_type window_stop;
      typedef int32_t _delivered_msgs_type;
      _delivered_msgs_type delivered_msgs;
      typedef int32_t _dropped_msgs_type;
      _dropped_msgs_type dropped_msgs;
      typedef int32_t _traffic_type;
      _traffic_type traffic;
      typedef mros::Duration _period_mean_type;
      _period_mean_type period_mean;
      typedef mros::Duration _period_stddev_type;
      _period_stddev_type period_stddev;
      typedef mros::Duration _period_max_type;
      _period_max_type period_max;
      typedef mros::Duration _stamp_age_mean_type;
      _stamp_age_mean_type stamp_age_mean;
      typedef mros::Duration _stamp_age_stddev_type;
      _stamp_age_stddev_type stamp_age_stddev;
      typedef mros::Duration _stamp_age_max_type;
      _stamp_age_max_type stamp_age_max;



    TopicStatistics():
      topic(""),
      node_pub(""),
      node_sub(""),
      window_start(),
      window_stop(),
      delivered_msgs(0),
      dropped_msgs(0),
      traffic(0),
      period_mean(),
      period_stddev(),
      period_max(),
      stamp_age_mean(),
      stamp_age_stddev(),
      stamp_age_max()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_topic__ = this->topic.size();
      memcpy(__outbuffer__ + __offset__, &__length_topic__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->topic.c_str(), __length_topic__);
      __offset__ += __length_topic__;
      uint32_t __length_node_pub__ = this->node_pub.size();
      memcpy(__outbuffer__ + __offset__, &__length_node_pub__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->node_pub.c_str(), __length_node_pub__);
      __offset__ += __length_node_pub__;
      uint32_t __length_node_sub__ = this->node_sub.size();
      memcpy(__outbuffer__ + __offset__, &__length_node_sub__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->node_sub.c_str(), __length_node_sub__);
      __offset__ += __length_node_sub__;
      memcpy(__outbuffer__ + __offset__, &window_start.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &window_start.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &window_stop.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &window_stop.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &delivered_msgs, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &dropped_msgs, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &traffic, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_mean.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_mean.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_stddev.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_stddev.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_max.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &period_max.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_mean.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_mean.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_stddev.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_stddev.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_max.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &stamp_age_max.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_topic__ = 0;
      memcpy(&__length_topic__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->topic.assign((const char*)&__inbuffer__[__offset__], __length_topic__);
      __offset__ += __length_topic__;
      uint32_t __length_node_pub__ = 0;
      memcpy(&__length_node_pub__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->node_pub.assign((const char*)&__inbuffer__[__offset__], __length_node_pub__);
      __offset__ += __length_node_pub__;
      uint32_t __length_node_sub__ = 0;
      memcpy(&__length_node_sub__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->node_sub.assign((const char*)&__inbuffer__[__offset__], __length_node_sub__);
      __offset__ += __length_node_sub__;
      memcpy(&window_start.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&window_start.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&window_stop.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&window_stop.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&delivered_msgs, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&dropped_msgs, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&traffic, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_mean.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_mean.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_stddev.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_stddev.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_max.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&period_max.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_mean.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_mean.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_stddev.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_stddev.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_max.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&stamp_age_max.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_topic__ = this->topic.size();
      __length_ += 4;
      __length_ += __length_topic__;
      uint32_t __length_node_pub__ = this->node_pub.size();
      __length_ += 4;
      __length_ += __length_node_pub__;
      uint32_t __length_node_sub__ = this->node_sub.size();
      __length_ += 4;
      __length_ += __length_node_sub__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((TopicStatistics*)__msg__)->topic = mros::json::String(__root__["topic"]).Value();
        ((TopicStatistics*)__msg__)->node_pub = mros::json::String(__root__["node_pub"]).Value();
        ((TopicStatistics*)__msg__)->node_sub = mros::json::String(__root__["node_sub"]).Value();
        ((TopicStatistics*)__msg__)->window_start.sec = mros::json::Number(__root__["window_start"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->window_start.nsec = mros::json::Number(__root__["window_start"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->window_stop.sec = mros::json::Number(__root__["window_stop"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->window_stop.nsec = mros::json::Number(__root__["window_stop"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->delivered_msgs = mros::json::Number(__root__["delivered_msgs"]).Value();
        ((TopicStatistics*)__msg__)->dropped_msgs = mros::json::Number(__root__["dropped_msgs"]).Value();
        ((TopicStatistics*)__msg__)->traffic = mros::json::Number(__root__["traffic"]).Value();
        ((TopicStatistics*)__msg__)->period_mean.sec = mros::json::Number(__root__["period_mean"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->period_mean.nsec = mros::json::Number(__root__["period_mean"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->period_stddev.sec = mros::json::Number(__root__["period_stddev"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->period_stddev.nsec = mros::json::Number(__root__["period_stddev"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->period_max.sec = mros::json::Number(__root__["period_max"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->period_max.nsec = mros::json::Number(__root__["period_max"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_mean.sec = mros::json::Number(__root__["stamp_age_mean"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_mean.nsec = mros::json::Number(__root__["stamp_age_mean"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_stddev.sec = mros::json::Number(__root__["stamp_age_stddev"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_stddev.nsec = mros::json::Number(__root__["stamp_age_stddev"]["nsec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_max.sec = mros::json::Number(__root__["stamp_age_max"]["sec"]).Value();
        ((TopicStatistics*)__msg__)->stamp_age_max.nsec = mros::json::Number(__root__["stamp_age_max"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"topic\":";
      __echo__ += matchString2(topic);
      __echo__ += ",";
      __echo__ += "\"node_pub\":";
      __echo__ += matchString2(node_pub);
      __echo__ += ",";
      __echo__ += "\"node_sub\":";
      __echo__ += matchString2(node_sub);
      __echo__ += ",";
      std::stringstream ss_window_start;
      ss_window_start << "\"window_start\":{\"sec\":" << window_start.sec;
      ss_window_start << ",\"nsec\":" << window_start.nsec << "},";
      __echo__ += ss_window_start.str();
      std::stringstream ss_window_stop;
      ss_window_stop << "\"window_stop\":{\"sec\":" << window_stop.sec;
      ss_window_stop << ",\"nsec\":" << window_stop.nsec << "},";
      __echo__ += ss_window_stop.str();
      std::stringstream ss_delivered_msgs; ss_delivered_msgs << "\"delivered_msgs\":" << delivered_msgs <<",";
      __echo__ += ss_delivered_msgs.str();
      std::stringstream ss_dropped_msgs; ss_dropped_msgs << "\"dropped_msgs\":" << dropped_msgs <<",";
      __echo__ += ss_dropped_msgs.str();
      std::stringstream ss_traffic; ss_traffic << "\"traffic\":" << traffic <<",";
      __echo__ += ss_traffic.str();
      std::stringstream ss_period_mean;
      ss_period_mean << "\"period_mean\":{\"sec\":" << period_mean.sec;
      ss_period_mean << ",\"nsec\":" << period_mean.nsec << "},";
      __echo__ += ss_period_mean.str();
      std::stringstream ss_period_stddev;
      ss_period_stddev << "\"period_stddev\":{\"sec\":" << period_stddev.sec;
      ss_period_stddev << ",\"nsec\":" << period_stddev.nsec << "},";
      __echo__ += ss_period_stddev.str();
      std::stringstream ss_period_max;
      ss_period_max << "\"period_max\":{\"sec\":" << period_max.sec;
      ss_period_max << ",\"nsec\":" << period_max.nsec << "},";
      __echo__ += ss_period_max.str();
      std::stringstream ss_stamp_age_mean;
      ss_stamp_age_mean << "\"stamp_age_mean\":{\"sec\":" << stamp_age_mean.sec;
      ss_stamp_age_mean << ",\"nsec\":" << stamp_age_mean.nsec << "},";
      __echo__ += ss_stamp_age_mean.str();
      std::stringstream ss_stamp_age_stddev;
      ss_stamp_age_stddev << "\"stamp_age_stddev\":{\"sec\":" << stamp_age_stddev.sec;
      ss_stamp_age_stddev << ",\"nsec\":" << stamp_age_stddev.nsec << "},";
      __echo__ += ss_stamp_age_stddev.str();
      std::stringstream ss_stamp_age_max;
      ss_stamp_age_max << "\"stamp_age_max\":{\"sec\":" << stamp_age_max.sec;
      ss_stamp_age_max << ",\"nsec\":" << stamp_age_max.nsec << "}";
      __echo__ += ss_stamp_age_max.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "rosgraph_msgs/TopicStatistics"; }
    static std::string getTypeStatic(){ return "rosgraph_msgs/TopicStatistics"; }
    virtual const std::string getMD5() const { return "10152ed868c5097a5e2e4a89d7daa710"; }
    static std::string getMD5Static(){ return "10152ed868c5097a5e2e4a89d7daa710"; }
    virtual const std::string getDefinition() const { return "string topic\nstring node_pub\nstring node_sub\ntime window_start\ntime window_stop\nint32 delivered_msgs\nint32 dropped_msgs\nint32 traffic\nduration period_mean\nduration period_stddev\nduration period_max\nduration stamp_age_mean\nduration stamp_age_stddev\nduration stamp_age_max\n"; }
    static std::string getDefinitionStatic(){ return "string topic\nstring node_pub\nstring node_sub\ntime window_start\ntime window_stop\nint32 delivered_msgs\nint32 dropped_msgs\nint32 traffic\nduration period_mean\nduration period_stddev\nduration period_max\nduration stamp_age_mean\nduration stamp_age_stddev\nduration stamp_age_max\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::rosgraph_msgs::TopicStatistics> Ptr;
    typedef std::shared_ptr<mros::rosgraph_msgs::TopicStatistics const> ConstPtr;
  };


typedef std::shared_ptr<mros::rosgraph_msgs::TopicStatistics> TopicStatisticsPtr;
typedef std::shared_ptr<mros::rosgraph_msgs::TopicStatistics const> TopicStatisticsConstPtr;

}
}
#endif
