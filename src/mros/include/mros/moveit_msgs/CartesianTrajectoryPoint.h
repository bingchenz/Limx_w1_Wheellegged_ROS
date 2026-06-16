#ifndef _MROS_MSG_moveit_msgs_CartesianTrajectoryPoint_h
#define _MROS_MSG_moveit_msgs_CartesianTrajectoryPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/CartesianPoint.h"
#include "mros/os/duration.h"

namespace mros
{
namespace moveit_msgs
{

  class CartesianTrajectoryPoint : public mros::Msg
  {
    public:
      typedef mros::moveit_msgs::CartesianPoint _point_type;
      _point_type point;
      typedef mros::Duration _time_from_start_type;
      _time_from_start_type time_from_start;



    CartesianTrajectoryPoint():
      point(),
      time_from_start()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->point.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &time_from_start.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_from_start.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->point.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&time_from_start.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_from_start.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->point.serializedLength();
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
        std::stringstream __stream_point__;
        mros::json::Writer::Write(__root__["point"], __stream_point__);
        ((CartesianTrajectoryPoint*)__msg__)->point.parse(&((CartesianTrajectoryPoint*)__msg__)->point, __stream_point__.str());
        ((CartesianTrajectoryPoint*)__msg__)->time_from_start.sec = mros::json::Number(__root__["time_from_start"]["sec"]).Value();
        ((CartesianTrajectoryPoint*)__msg__)->time_from_start.nsec = mros::json::Number(__root__["time_from_start"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"point\":";
      __echo__ += this->point.echo();
      __echo__ += ",";
      std::stringstream ss_time_from_start;
      ss_time_from_start << "\"time_from_start\":{\"sec\":" << time_from_start.sec;
      ss_time_from_start << ",\"nsec\":" << time_from_start.nsec << "}";
      __echo__ += ss_time_from_start.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/CartesianTrajectoryPoint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/CartesianTrajectoryPoint"; }
    virtual const std::string getMD5() const { return "e996ea294f646e6911b3e85e624f5acf"; }
    static std::string getMD5Static(){ return "e996ea294f646e6911b3e85e624f5acf"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectoryPoint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectoryPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectoryPoint> CartesianTrajectoryPointPtr;
typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectoryPoint const> CartesianTrajectoryPointConstPtr;

}
}
#endif
