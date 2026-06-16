#ifndef _MROS_MSG_moveit_msgs_CartesianPoint_h
#define _MROS_MSG_moveit_msgs_CartesianPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Twist.h"
#include "mros/geometry_msgs/Accel.h"

namespace mros
{
namespace moveit_msgs
{

  class CartesianPoint : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::Twist _velocity_type;
      _velocity_type velocity;
      typedef mros::geometry_msgs::Accel _acceleration_type;
      _acceleration_type acceleration;



    CartesianPoint():
      pose(),
      velocity(),
      acceleration()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->velocity.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->acceleration.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->velocity.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->acceleration.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->pose.serializedLength();
      __length_ += this->velocity.serializedLength();
      __length_ += this->acceleration.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((CartesianPoint*)__msg__)->pose.parse(&((CartesianPoint*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_velocity__;
        mros::json::Writer::Write(__root__["velocity"], __stream_velocity__);
        ((CartesianPoint*)__msg__)->velocity.parse(&((CartesianPoint*)__msg__)->velocity, __stream_velocity__.str());
        std::stringstream __stream_acceleration__;
        mros::json::Writer::Write(__root__["acceleration"], __stream_acceleration__);
        ((CartesianPoint*)__msg__)->acceleration.parse(&((CartesianPoint*)__msg__)->acceleration, __stream_acceleration__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"velocity\":";
      __echo__ += this->velocity.echo();
      __echo__ += ",";
      __echo__ += "\"acceleration\":";
      __echo__ += this->acceleration.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/CartesianPoint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/CartesianPoint"; }
    virtual const std::string getMD5() const { return "d3c213cdb4382c43adbff1f2dd2cf669"; }
    static std::string getMD5Static(){ return "d3c213cdb4382c43adbff1f2dd2cf669"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::CartesianPoint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CartesianPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CartesianPoint> CartesianPointPtr;
typedef std::shared_ptr<mros::moveit_msgs::CartesianPoint const> CartesianPointConstPtr;

}
}
#endif
