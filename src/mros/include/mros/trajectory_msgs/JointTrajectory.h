#ifndef _MROS_MSG_trajectory_msgs_JointTrajectory_h
#define _MROS_MSG_trajectory_msgs_JointTrajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/trajectory_msgs/JointTrajectoryPoint.h"

namespace mros
{
namespace trajectory_msgs
{

  class JointTrajectory : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef mros::trajectory_msgs::JointTrajectoryPoint _points_type;
      std::vector<_points_type> points;



    JointTrajectory():
      header(),
      joint_names(0),
      points(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_names_length__ = this->joint_names.size();
      memcpy(__outbuffer__ + __offset__, &__joint_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_joint_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->joint_names[i].c_str(), __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_names_length__ = 0; 
      memcpy(&__joint_names_length__, __inbuffer__ + __offset__, 4);
      this->joint_names.resize(__joint_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = 0;
        memcpy(&__length_joint_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->joint_names[i].assign((const char*)&__inbuffer__[__offset__], __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __joint_names_length__ = this->joint_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        __length_ += 4;
        __length_ += __length_joint_namesi__;
      }
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
      }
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
        ((JointTrajectory*)__msg__)->header.parse(&((JointTrajectory*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((JointTrajectory*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((JointTrajectory*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((JointTrajectory*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((JointTrajectory*)__msg__)->points[i].parse(&((JointTrajectory*)__msg__)->points[i], __stream_points__.str());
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
      uint32_t __joint_names_length__ = this->joint_names.size();
      __echo__ += "\"joint_names\":[";
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        if( i == (__joint_names_length__ - 1)) {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __points_length__ = this->points.size();
      __echo__ += "\"points\":[";
      for( uint32_t i = 0; i < __points_length__; i++) {
        if( i == (__points_length__ - 1)) {
          __echo__ += this->points[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->points[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "trajectory_msgs/JointTrajectory"; }
    static std::string getTypeStatic(){ return "trajectory_msgs/JointTrajectory"; }
    virtual const std::string getMD5() const { return "65b4f94a94d1ed67169da35a02f33d3f"; }
    static std::string getMD5Static(){ return "65b4f94a94d1ed67169da35a02f33d3f"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectory> Ptr;
    typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectory> JointTrajectoryPtr;
typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectory const> JointTrajectoryConstPtr;

}
}
#endif
