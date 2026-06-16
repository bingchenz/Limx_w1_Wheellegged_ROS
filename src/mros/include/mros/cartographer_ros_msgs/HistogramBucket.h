#ifndef _MROS_MSG_cartographer_ros_msgs_HistogramBucket_h
#define _MROS_MSG_cartographer_ros_msgs_HistogramBucket_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class HistogramBucket : public mros::Msg
  {
    public:
      typedef double _bucket_boundary_type;
      _bucket_boundary_type bucket_boundary;
      typedef double _count_type;
      _count_type count;



    HistogramBucket():
      bucket_boundary(0),
      count(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &bucket_boundary, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &count, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&bucket_boundary, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&count, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((HistogramBucket*)__msg__)->bucket_boundary = mros::json::Number(__root__["bucket_boundary"]).Value();
        ((HistogramBucket*)__msg__)->count = mros::json::Number(__root__["count"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_bucket_boundary; ss_bucket_boundary << "\"bucket_boundary\":" << bucket_boundary <<",";
      __echo__ += ss_bucket_boundary.str();
      std::stringstream ss_count; ss_count << "\"count\":" << count <<"";
      __echo__ += ss_count.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/HistogramBucket"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/HistogramBucket"; }
    virtual const std::string getMD5() const { return "b579df35b32758cf09f65ae223aea0ad"; }
    static std::string getMD5Static(){ return "b579df35b32758cf09f65ae223aea0ad"; }
    virtual const std::string getDefinition() const { return "float64 bucket_boundary\nfloat64 count\n"; }
    static std::string getDefinitionStatic(){ return "float64 bucket_boundary\nfloat64 count\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::HistogramBucket> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::HistogramBucket const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::HistogramBucket> HistogramBucketPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::HistogramBucket const> HistogramBucketConstPtr;

}
}
#endif
