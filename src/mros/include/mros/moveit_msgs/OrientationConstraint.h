#ifndef _MROS_MSG_moveit_msgs_OrientationConstraint_h
#define _MROS_MSG_moveit_msgs_OrientationConstraint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Quaternion.h"

namespace mros
{
namespace moveit_msgs
{

  class OrientationConstraint : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Quaternion _orientation_type;
      _orientation_type orientation;
      typedef std::string _link_name_type;
      _link_name_type link_name;
      typedef double _absolute_x_axis_tolerance_type;
      _absolute_x_axis_tolerance_type absolute_x_axis_tolerance;
      typedef double _absolute_y_axis_tolerance_type;
      _absolute_y_axis_tolerance_type absolute_y_axis_tolerance;
      typedef double _absolute_z_axis_tolerance_type;
      _absolute_z_axis_tolerance_type absolute_z_axis_tolerance;
      typedef uint8_t _parameterization_type;
      _parameterization_type parameterization;
      typedef double _weight_type;
      _weight_type weight;

      #if defined(_WIN32) && defined(XYZ_EULER_ANGLES)
        #undef XYZ_EULER_ANGLES
      #endif
      #if defined(_WIN32) && defined(ROTATION_VECTOR)
        #undef ROTATION_VECTOR
      #endif

      enum { XYZ_EULER_ANGLES = 0 };
      enum { ROTATION_VECTOR = 1 };

    OrientationConstraint():
      header(),
      orientation(),
      link_name(""),
      absolute_x_axis_tolerance(0),
      absolute_y_axis_tolerance(0),
      absolute_z_axis_tolerance(0),
      parameterization(0),
      weight(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_link_name__ = this->link_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_link_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->link_name.c_str(), __length_link_name__);
      __offset__ += __length_link_name__;
      memcpy(__outbuffer__ + __offset__, &absolute_x_axis_tolerance, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &absolute_y_axis_tolerance, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &absolute_z_axis_tolerance, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &parameterization, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &weight, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_link_name__ = 0;
      memcpy(&__length_link_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->link_name.assign((const char*)&__inbuffer__[__offset__], __length_link_name__);
      __offset__ += __length_link_name__;
      memcpy(&absolute_x_axis_tolerance, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&absolute_y_axis_tolerance, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&absolute_z_axis_tolerance, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&parameterization, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->orientation.serializedLength();
      uint32_t __length_link_name__ = this->link_name.size();
      __length_ += 4;
      __length_ += __length_link_name__;
      __length_ += 8;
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((OrientationConstraint*)__msg__)->header.parse(&((OrientationConstraint*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_orientation__;
        mros::json::Writer::Write(__root__["orientation"], __stream_orientation__);
        ((OrientationConstraint*)__msg__)->orientation.parse(&((OrientationConstraint*)__msg__)->orientation, __stream_orientation__.str());
        ((OrientationConstraint*)__msg__)->link_name = mros::json::String(__root__["link_name"]).Value();
        ((OrientationConstraint*)__msg__)->absolute_x_axis_tolerance = mros::json::Number(__root__["absolute_x_axis_tolerance"]).Value();
        ((OrientationConstraint*)__msg__)->absolute_y_axis_tolerance = mros::json::Number(__root__["absolute_y_axis_tolerance"]).Value();
        ((OrientationConstraint*)__msg__)->absolute_z_axis_tolerance = mros::json::Number(__root__["absolute_z_axis_tolerance"]).Value();
        ((OrientationConstraint*)__msg__)->parameterization = mros::json::Number(__root__["parameterization"]).Value();
        ((OrientationConstraint*)__msg__)->weight = mros::json::Number(__root__["weight"]).Value();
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
      __echo__ += "\"orientation\":";
      __echo__ += this->orientation.echo();
      __echo__ += ",";
      __echo__ += "\"link_name\":";
      __echo__ += matchString2(link_name);
      __echo__ += ",";
      std::stringstream ss_absolute_x_axis_tolerance; ss_absolute_x_axis_tolerance << "\"absolute_x_axis_tolerance\":" << absolute_x_axis_tolerance <<",";
      __echo__ += ss_absolute_x_axis_tolerance.str();
      std::stringstream ss_absolute_y_axis_tolerance; ss_absolute_y_axis_tolerance << "\"absolute_y_axis_tolerance\":" << absolute_y_axis_tolerance <<",";
      __echo__ += ss_absolute_y_axis_tolerance.str();
      std::stringstream ss_absolute_z_axis_tolerance; ss_absolute_z_axis_tolerance << "\"absolute_z_axis_tolerance\":" << absolute_z_axis_tolerance <<",";
      __echo__ += ss_absolute_z_axis_tolerance.str();
      std::stringstream ss_parameterization; ss_parameterization << "\"parameterization\":" << (uint16_t)parameterization <<",";
      __echo__ += ss_parameterization.str();
      std::stringstream ss_weight; ss_weight << "\"weight\":" << weight <<"";
      __echo__ += ss_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/OrientationConstraint"; }
    static std::string getTypeStatic(){ return "moveit_msgs/OrientationConstraint"; }
    virtual const std::string getMD5() const { return "183479d9281e5b4f23dc584f711d8a64"; }
    static std::string getMD5Static(){ return "183479d9281e5b4f23dc584f711d8a64"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::OrientationConstraint> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::OrientationConstraint const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::OrientationConstraint> OrientationConstraintPtr;
typedef std::shared_ptr<mros::moveit_msgs::OrientationConstraint const> OrientationConstraintConstPtr;

}
}
#endif
