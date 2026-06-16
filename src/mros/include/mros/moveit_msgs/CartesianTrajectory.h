#ifndef _MROS_MSG_moveit_msgs_CartesianTrajectory_h
#define _MROS_MSG_moveit_msgs_CartesianTrajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/moveit_msgs/CartesianTrajectoryPoint.h"

namespace mros
{
namespace moveit_msgs
{

  class CartesianTrajectory : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _tracked_frame_type;
      _tracked_frame_type tracked_frame;
      typedef mros::moveit_msgs::CartesianTrajectoryPoint _points_type;
      std::vector<_points_type> points;



    CartesianTrajectory():
      header(),
      tracked_frame(""),
      points(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_tracked_frame__ = this->tracked_frame.size();
      memcpy(__outbuffer__ + __offset__, &__length_tracked_frame__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->tracked_frame.c_str(), __length_tracked_frame__);
      __offset__ += __length_tracked_frame__;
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
      uint32_t __length_tracked_frame__ = 0;
      memcpy(&__length_tracked_frame__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->tracked_frame.assign((const char*)&__inbuffer__[__offset__], __length_tracked_frame__);
      __offset__ += __length_tracked_frame__;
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
      uint32_t __length_tracked_frame__ = this->tracked_frame.size();
      __length_ += 4;
      __length_ += __length_tracked_frame__;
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
        ((CartesianTrajectory*)__msg__)->header.parse(&((CartesianTrajectory*)__msg__)->header, __stream_header__.str());
        ((CartesianTrajectory*)__msg__)->tracked_frame = mros::json::String(__root__["tracked_frame"]).Value();
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((CartesianTrajectory*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((CartesianTrajectory*)__msg__)->points[i].parse(&((CartesianTrajectory*)__msg__)->points[i], __stream_points__.str());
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
      __echo__ += "\"tracked_frame\":";
      __echo__ += matchString2(tracked_frame);
      __echo__ += ",";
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
    virtual const std::string getType() const { return "moveit_msgs/CartesianTrajectory"; }
    static std::string getTypeStatic(){ return "moveit_msgs/CartesianTrajectory"; }
    virtual const std::string getMD5() const { return "4886769850ce858fcceba546fd5c793b"; }
    static std::string getMD5Static(){ return "4886769850ce858fcceba546fd5c793b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring tracked_frame\nmoveit_msgs/CartesianTrajectoryPoint[] points\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/CartesianTrajectoryPoint\nmoveit_msgs/CartesianPoint point\nduration time_from_start\n================================================================================\nMSG: moveit_msgs/CartesianPoint\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist velocity\ngeometry_msgs/Accel acceleration\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Accel\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectory> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectory> CartesianTrajectoryPtr;
typedef std::shared_ptr<mros::moveit_msgs::CartesianTrajectory const> CartesianTrajectoryConstPtr;

}
}
#endif
