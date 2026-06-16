#ifndef _MROS_MSG_moveit_msgs_VisibilityConstraint_h
#define _MROS_MSG_moveit_msgs_VisibilityConstraint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/PoseStamped.h"

namespace mros
{
namespace moveit_msgs
{

  class VisibilityConstraint : public mros::Msg
  {
    public:
      typedef double _target_radius_type;
      _target_radius_type target_radius;
      typedef mros::geometry_msgs::PoseStamped _target_pose_type;
      _target_pose_type target_pose;
      typedef int32_t _cone_sides_type;
      _cone_sides_type cone_sides;
      typedef mros::geometry_msgs::PoseStamped _sensor_pose_type;
      _sensor_pose_type sensor_pose;
      typedef double _max_view_angle_type;
      _max_view_angle_type max_view_angle;
      typedef double _max_range_angle_type;
      _max_range_angle_type max_range_angle;
      typedef uint8_t _sensor_view_direction_type;
      _sensor_view_direction_type sensor_view_direction;
      typedef double _weight_type;
      _weight_type weight;

      #if defined(_WIN32) && defined(SENSOR_Z)
        #undef SENSOR_Z
      #endif
      #if defined(_WIN32) && defined(SENSOR_Y)
        #undef SENSOR_Y
      #endif
      #if defined(_WIN32) && defined(SENSOR_X)
        #undef SENSOR_X
      #endif

      enum { SENSOR_Z = 0 };
      enum { SENSOR_Y = 1 };
      enum { SENSOR_X = 2 };

    VisibilityConstraint():
      target_radius(0),
      target_pose(),
      cone_sides(0),
      sensor_pose(),
      max_view_angle(0),
      max_range_angle(0),
      sensor_view_direction(0),
      weight(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &target_radius, 8);
      __offset__ += 8;
      __offset__ += this->target_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &cone_sides, 4);
      __offset__ += 4;
      __offset__ += this->sensor_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &max_view_angle, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_range_angle, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &sensor_view_direction, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &weight, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&target_radius, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->target_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&cone_sides, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->sensor_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&max_view_angle, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_range_angle, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&sensor_view_direction, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += this->target_pose.serializedLength();
      __length_ += 4;
      __length_ += this->sensor_pose.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((VisibilityConstraint*)__msg__)->target_radius = mros::json::Number(__root__["target_radius"]).Value();
        std::stringstream __stream_target_pose__;
        mros::json::Writer::Write(__root__["target_pose"], __stream_target_pose__);
        ((VisibilityConstraint*)__msg__)->target_pose.parse(&((VisibilityConstraint*)__msg__)->target_pose, __stream_target_pose__.str());
        ((VisibilityConstraint*)__msg__)->cone_sides = mros::json::Number(__root__["cone_sides"]).Value();
        std::stringstream __stream_sensor_pose__;
        mros::json::Writer::Write(__root__["sensor_pose"], __stream_sensor_pose__);
        ((VisibilityConstraint*)__msg__)->sensor_pose.parse(&((VisibilityConstraint*)__msg__)->sensor_pose, __stream_sensor_pose__.str());
        ((VisibilityConstraint*)__msg__)->max_view_angle = mros::json::Number(__root__["max_view_angle"]).Value();
        ((VisibilityConstraint*)__msg__)->max_range_angle = mros::json::Number(__root__["max_range_angle"]).Value();
        ((VisibilityConstraint*)__msg__)->sensor_view_direction = mros::json::Number(__root__["sensor_view_direction"]).Value();
        ((VisibilityConstraint*)__msg__)->weight = mros::json::Number(__root__["weight"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_target_radius; ss_target_radius << "\"target_radius\":" << target_radius <<",";
      __echo__ += ss_target_radius.str();
      __echo__ += "\"target_pose\":";
      __echo__ += this->target_pose.echo();
      __echo__ += ",";
      std::stringstream ss_cone_sides; ss_cone_sides << "\"cone_sides\":" << cone_sides <<",";
      __echo__ += ss_cone_sides.str();
      __echo__ += "\"sensor_pose\":";
      __echo__ += this->sensor_pose.echo();
      __echo__ += ",";
      std::stringstream ss_max_view_angle; ss_max_view_angle << "\"max_view_angle\":" << max_view_angle <<",";
      __echo__ += ss_max_view_angle.str();
      std::stringstream ss_max_range_angle; ss_max_range_angle << "\"max_range_angle\":" << max_range_angle <<",";
      __echo__ += ss_max_range_angle.str();
      std::stringstream ss_sensor_view_direction; ss_sensor_view_direction << "\"sensor_view_direction\":" << (uint16_t)sensor_view_direction <<",";
      __echo__ += ss_sensor_view_direction.str();
      std::stringstream ss_weight; ss_weight << "\"weight\":" << weight <<"";
      __echo__ += ss_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/VisibilityConstraint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/VisibilityConstraint"; }
    virtual const std::string getMD5() const { return "62cda903bfe31ff2e5fcdc3810d577ad"; }
    static std::string getMD5Static(){ return "62cda903bfe31ff2e5fcdc3810d577ad"; }
    virtual const std::string getDefinition() const { return "float64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "float64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::VisibilityConstraint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::VisibilityConstraint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::VisibilityConstraint> VisibilityConstraintPtr;
typedef std::shared_ptr<mros::moveit_msgs::VisibilityConstraint const> VisibilityConstraintConstPtr;

}
}
#endif
