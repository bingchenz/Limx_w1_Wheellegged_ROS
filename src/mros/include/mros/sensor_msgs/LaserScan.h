#ifndef _MROS_MSG_sensor_msgs_LaserScan_h
#define _MROS_MSG_sensor_msgs_LaserScan_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class LaserScan : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _angle_min_type;
      _angle_min_type angle_min;
      typedef float _angle_max_type;
      _angle_max_type angle_max;
      typedef float _angle_increment_type;
      _angle_increment_type angle_increment;
      typedef float _time_increment_type;
      _time_increment_type time_increment;
      typedef float _scan_time_type;
      _scan_time_type scan_time;
      typedef float _range_min_type;
      _range_min_type range_min;
      typedef float _range_max_type;
      _range_max_type range_max;
      typedef float _ranges_type;
      std::vector<_ranges_type> ranges;
      typedef float _intensities_type;
      std::vector<_intensities_type> intensities;



    LaserScan():
      header(),
      angle_min(0),
      angle_max(0),
      angle_increment(0),
      time_increment(0),
      scan_time(0),
      range_min(0),
      range_max(0),
      ranges(0),
      intensities(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &angle_min, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &angle_max, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &angle_increment, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_increment, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &scan_time, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &range_min, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &range_max, 4);
      __offset__ += 4;
      uint32_t __ranges_length__ = this->ranges.size();
      memcpy(__outbuffer__ + __offset__, &__ranges_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->ranges.data(), __ranges_length__ * 4);
      __offset__ += __ranges_length__ * 4;
      uint32_t __intensities_length__ = this->intensities.size();
      memcpy(__outbuffer__ + __offset__, &__intensities_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->intensities.data(), __intensities_length__ * 4);
      __offset__ += __intensities_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&angle_min, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&angle_max, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&angle_increment, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_increment, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&scan_time, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&range_min, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&range_max, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __ranges_length__ = 0; 
      memcpy(&__ranges_length__, __inbuffer__ + __offset__, 4);
      this->ranges.resize(__ranges_length__); 
      __offset__ += 4;
      memcpy(this->ranges.data(), __inbuffer__ + __offset__, __ranges_length__ * 4);
      __offset__ += __ranges_length__ * 4;
      uint32_t __intensities_length__ = 0; 
      memcpy(&__intensities_length__, __inbuffer__ + __offset__, 4);
      this->intensities.resize(__intensities_length__); 
      __offset__ += 4;
      memcpy(this->intensities.data(), __inbuffer__ + __offset__, __intensities_length__ * 4);
      __offset__ += __intensities_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      uint32_t __ranges_length__ = this->ranges.size();
      __length_ += 4;
      __length_ += __ranges_length__ * 4;
      uint32_t __intensities_length__ = this->intensities.size();
      __length_ += 4;
      __length_ += __intensities_length__ * 4;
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
        ((LaserScan*)__msg__)->header.parse(&((LaserScan*)__msg__)->header, __stream_header__.str());
        ((LaserScan*)__msg__)->angle_min = mros::json::Number(__root__["angle_min"]).Value();
        ((LaserScan*)__msg__)->angle_max = mros::json::Number(__root__["angle_max"]).Value();
        ((LaserScan*)__msg__)->angle_increment = mros::json::Number(__root__["angle_increment"]).Value();
        ((LaserScan*)__msg__)->time_increment = mros::json::Number(__root__["time_increment"]).Value();
        ((LaserScan*)__msg__)->scan_time = mros::json::Number(__root__["scan_time"]).Value();
        ((LaserScan*)__msg__)->range_min = mros::json::Number(__root__["range_min"]).Value();
        ((LaserScan*)__msg__)->range_max = mros::json::Number(__root__["range_max"]).Value();
        mros::json::Array __array_ranges__ = mros::json::Array(__root__["ranges"]);
        ((LaserScan*)__msg__)->ranges.resize(__array_ranges__.Size()); 
        for( uint32_t i = 0; i < __array_ranges__.Size(); i++) {
          ((LaserScan*)__msg__)->ranges[i] = mros::json::Number(__root__["ranges"][i]).Value();
        }
        mros::json::Array __array_intensities__ = mros::json::Array(__root__["intensities"]);
        ((LaserScan*)__msg__)->intensities.resize(__array_intensities__.Size()); 
        for( uint32_t i = 0; i < __array_intensities__.Size(); i++) {
          ((LaserScan*)__msg__)->intensities[i] = mros::json::Number(__root__["intensities"][i]).Value();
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
      std::stringstream ss_angle_min; ss_angle_min << "\"angle_min\":" << angle_min <<",";
      __echo__ += ss_angle_min.str();
      std::stringstream ss_angle_max; ss_angle_max << "\"angle_max\":" << angle_max <<",";
      __echo__ += ss_angle_max.str();
      std::stringstream ss_angle_increment; ss_angle_increment << "\"angle_increment\":" << angle_increment <<",";
      __echo__ += ss_angle_increment.str();
      std::stringstream ss_time_increment; ss_time_increment << "\"time_increment\":" << time_increment <<",";
      __echo__ += ss_time_increment.str();
      std::stringstream ss_scan_time; ss_scan_time << "\"scan_time\":" << scan_time <<",";
      __echo__ += ss_scan_time.str();
      std::stringstream ss_range_min; ss_range_min << "\"range_min\":" << range_min <<",";
      __echo__ += ss_range_min.str();
      std::stringstream ss_range_max; ss_range_max << "\"range_max\":" << range_max <<",";
      __echo__ += ss_range_max.str();
      uint32_t __ranges_length__ = this->ranges.size();
      __echo__ += "\"ranges\":[";
      for( uint32_t i = 0; i < __ranges_length__; i++) {
        if( i == (__ranges_length__ - 1)) {
          std::stringstream ss_rangesi; ss_rangesi << ranges[i] <<"";
          __echo__ += ss_rangesi.str();
        } else {
          std::stringstream ss_rangesi; ss_rangesi << ranges[i] <<",";
          __echo__ += ss_rangesi.str();
        }
      }
      __echo__ += "],";
      uint32_t __intensities_length__ = this->intensities.size();
      __echo__ += "\"intensities\":[";
      for( uint32_t i = 0; i < __intensities_length__; i++) {
        if( i == (__intensities_length__ - 1)) {
          std::stringstream ss_intensitiesi; ss_intensitiesi << intensities[i] <<"";
          __echo__ += ss_intensitiesi.str();
        } else {
          std::stringstream ss_intensitiesi; ss_intensitiesi << intensities[i] <<",";
          __echo__ += ss_intensitiesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/LaserScan"; }
    static std::string getTypeStatic(){ return "sensor_msgs/LaserScan"; }
    virtual const std::string getMD5() const { return "90c7ef2dc6895d81024acba2ac42f369"; }
    static std::string getMD5Static(){ return "90c7ef2dc6895d81024acba2ac42f369"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32 angle_min\nfloat32 angle_max\nfloat32 angle_increment\nfloat32 time_increment\nfloat32 scan_time\nfloat32 range_min\nfloat32 range_max\nfloat32[] ranges\nfloat32[] intensities\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32 angle_min\nfloat32 angle_max\nfloat32 angle_increment\nfloat32 time_increment\nfloat32 scan_time\nfloat32 range_min\nfloat32 range_max\nfloat32[] ranges\nfloat32[] intensities\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::LaserScan> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::LaserScan const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::LaserScan> LaserScanPtr;
typedef std::shared_ptr<mros::sensor_msgs::LaserScan const> LaserScanConstPtr;

}
}
#endif
