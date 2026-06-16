#ifndef _MROS_MSG_moveit_msgs_PositionConstraint_h
#define _MROS_MSG_moveit_msgs_PositionConstraint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/moveit_msgs/BoundingVolume.h"

namespace mros
{
namespace moveit_msgs
{

  class PositionConstraint : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef mros::geometry_msgs::Vector3 _target_point_offset_type;
      _target_point_offset_type target_point_offset;
      typedef mros::moveit_msgs::BoundingVolume _constraint_region_type;
      _constraint_region_type constraint_region;
      typedef double _weight_type;
      _weight_type weight;



    PositionConstraint():
      header(),
      link_name(""),
      target_point_offset(),
      constraint_region(),
      weight(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->target_point_offset.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->constraint_region.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &weight, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      __offset__ += this->target_point_offset.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->constraint_region.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      __length_ += this->target_point_offset.serializedLength();
      __length_ += this->constraint_region.serializedLength();
      __length_ += 8;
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
        ((PositionConstraint*)__msg__)->header.parse(&((PositionConstraint*)__msg__)->header, __stream_header__.str());
        ((PositionConstraint*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        std::stringstream __stream_target_point_offset__;
        mros::json::Writer::Write(__root__["target_point_offset"], __stream_target_point_offset__);
        ((PositionConstraint*)__msg__)->target_point_offset.parse(&((PositionConstraint*)__msg__)->target_point_offset, __stream_target_point_offset__.str());
        std::stringstream __stream_constraint_region__;
        mros::json::Writer::Write(__root__["constraint_region"], __stream_constraint_region__);
        ((PositionConstraint*)__msg__)->constraint_region.parse(&((PositionConstraint*)__msg__)->constraint_region, __stream_constraint_region__.str());
        ((PositionConstraint*)__msg__)->weight = mros::json::Number(__root__["weight"]).Value();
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
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      __echo__ += "\"target_point_offset\":";
      __echo__ += this->target_point_offset.echo();
      __echo__ += ",";
      __echo__ += "\"constraint_region\":";
      __echo__ += this->constraint_region.echo();
      __echo__ += ",";
      std::stringstream ss_weight; ss_weight << "\"weight\":" << weight <<"";
      __echo__ += ss_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/PositionConstraint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PositionConstraint"; }
    virtual const std::string getMD5() const { return "c83edf208d87d3aa3169f47775a58e6a"; }
    static std::string getMD5Static(){ return "c83edf208d87d3aa3169f47775a58e6a"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::PositionConstraint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PositionConstraint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PositionConstraint> PositionConstraintPtr;
typedef std::shared_ptr<mros::moveit_msgs::PositionConstraint const> PositionConstraintConstPtr;

}
}
#endif
