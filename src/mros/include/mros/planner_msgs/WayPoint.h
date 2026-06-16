#ifndef _MROS_MSG_planner_msgs_WayPoint_h
#define _MROS_MSG_planner_msgs_WayPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/PoseStamped.h"

namespace mros
{
namespace planner_msgs
{

  class WayPoint : public mros::Msg
  {
    public:
      typedef float _speed_limit_type;
      _speed_limit_type speed_limit;
      typedef float _yaw_type;
      _yaw_type yaw;
      typedef mros::geometry_msgs::PoseStamped _pose_type;
      _pose_type pose;



    WayPoint():
      speed_limit(0),
      yaw(0),
      pose()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &speed_limit, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &yaw, 4);
      __offset__ += 4;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&speed_limit, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&yaw, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->pose.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((WayPoint*)__msg__)->speed_limit = mros::json::Number(__root__["speed_limit"]).Value();
        ((WayPoint*)__msg__)->yaw = mros::json::Number(__root__["yaw"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((WayPoint*)__msg__)->pose.parse(&((WayPoint*)__msg__)->pose, __stream_pose__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_speed_limit; ss_speed_limit << "\"speed_limit\":" << speed_limit <<",";
      __echo__ += ss_speed_limit.str();
      std::stringstream ss_yaw; ss_yaw << "\"yaw\":" << yaw <<",";
      __echo__ += ss_yaw.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "planner_msgs/WayPoint"; }
    static std::string getTypeStatic(){ return "planner_msgs/WayPoint"; }
    virtual const std::string getMD5() const { return "e6af3a90ca9552331432b178e1f921fc"; }
    static std::string getMD5Static(){ return "e6af3a90ca9552331432b178e1f921fc"; }
    virtual const std::string getDefinition() const { return "float32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "float32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::planner_msgs::WayPoint> Ptr;
    typedef std::shared_ptr<mros::planner_msgs::WayPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::planner_msgs::WayPoint> WayPointPtr;
typedef std::shared_ptr<mros::planner_msgs::WayPoint const> WayPointConstPtr;

}
}
#endif
