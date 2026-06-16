#ifndef _MROS_MSG_visualization_msgs_Marker_h
#define _MROS_MSG_visualization_msgs_Marker_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/std_msgs/ColorRGBA.h"
#include "mros/os/duration.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace visualization_msgs
{

  class Marker : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _ns_type;
      _ns_type ns;
      typedef int32_t _id_type;
      _id_type id;
      typedef int32_t _type_type;
      _type_type type;
      typedef int32_t _action_type;
      _action_type action;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::Vector3 _scale_type;
      _scale_type scale;
      typedef mros::std_msgs::ColorRGBA _color_type;
      _color_type color;
      typedef mros::Duration _lifetime_type;
      _lifetime_type lifetime;
      typedef bool _frame_locked_type;
      _frame_locked_type frame_locked;
      typedef mros::geometry_msgs::Point _points_type;
      std::vector<_points_type> points;
      typedef mros::std_msgs::ColorRGBA _colors_type;
      std::vector<_colors_type> colors;
      typedef std::string _text_type;
      _text_type text;
      typedef std::string _mesh_resource_type;
      _mesh_resource_type mesh_resource;
      typedef bool _mesh_use_embedded_materials_type;
      _mesh_use_embedded_materials_type mesh_use_embedded_materials;

      #if defined(_WIN32) && defined(ARROW)
        #undef ARROW
      #endif
      #if defined(_WIN32) && defined(CUBE)
        #undef CUBE
      #endif
      #if defined(_WIN32) && defined(SPHERE)
        #undef SPHERE
      #endif
      #if defined(_WIN32) && defined(CYLINDER)
        #undef CYLINDER
      #endif
      #if defined(_WIN32) && defined(LINE_STRIP)
        #undef LINE_STRIP
      #endif
      #if defined(_WIN32) && defined(LINE_LIST)
        #undef LINE_LIST
      #endif
      #if defined(_WIN32) && defined(CUBE_LIST)
        #undef CUBE_LIST
      #endif
      #if defined(_WIN32) && defined(SPHERE_LIST)
        #undef SPHERE_LIST
      #endif
      #if defined(_WIN32) && defined(POINTS)
        #undef POINTS
      #endif
      #if defined(_WIN32) && defined(TEXT_VIEW_FACING)
        #undef TEXT_VIEW_FACING
      #endif
      #if defined(_WIN32) && defined(MESH_RESOURCE)
        #undef MESH_RESOURCE
      #endif
      #if defined(_WIN32) && defined(TRIANGLE_LIST)
        #undef TRIANGLE_LIST
      #endif
      #if defined(_WIN32) && defined(ADD)
        #undef ADD
      #endif
      #if defined(_WIN32) && defined(MODIFY)
        #undef MODIFY
      #endif
      #if defined(_WIN32) && defined(DELETE)
        #undef DELETE
      #endif
      #if defined(_WIN32) && defined(DELETEALL)
        #undef DELETEALL
      #endif

      enum { ARROW = 0 };
      enum { CUBE = 1 };
      enum { SPHERE = 2 };
      enum { CYLINDER = 3 };
      enum { LINE_STRIP = 4 };
      enum { LINE_LIST = 5 };
      enum { CUBE_LIST = 6 };
      enum { SPHERE_LIST = 7 };
      enum { POINTS = 8 };
      enum { TEXT_VIEW_FACING = 9 };
      enum { MESH_RESOURCE = 10 };
      enum { TRIANGLE_LIST = 11 };
      enum { ADD = 0 };
      enum { MODIFY = 0 };
      enum { DELETE = 2 };
      enum { DELETEALL = 3  };

    Marker():
      header(),
      ns(""),
      id(0),
      type(0),
      action(0),
      pose(),
      scale(),
      color(),
      lifetime(),
      frame_locked(0),
      points(0),
      colors(0),
      text(""),
      mesh_resource(""),
      mesh_use_embedded_materials(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_ns__ = this->ns.size();
      memcpy(__outbuffer__ + __offset__, &__length_ns__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->ns.c_str(), __length_ns__);
      __offset__ += __length_ns__;
      memcpy(__outbuffer__ + __offset__, &id, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &type, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &action, 4);
      __offset__ += 4;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->scale.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->color.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &lifetime.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &lifetime.nsec, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_frame_locked__;
      __u_frame_locked__.real__ = this->frame_locked;
      *(__outbuffer__ + __offset__ + 0) = (__u_frame_locked__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __colors_length__ = this->colors.size();
      memcpy(__outbuffer__ + __offset__, &__colors_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __colors_length__; i++) {
        __offset__ += this->colors[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_text__ = this->text.size();
      memcpy(__outbuffer__ + __offset__, &__length_text__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->text.c_str(), __length_text__);
      __offset__ += __length_text__;
      uint32_t __length_mesh_resource__ = this->mesh_resource.size();
      memcpy(__outbuffer__ + __offset__, &__length_mesh_resource__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->mesh_resource.c_str(), __length_mesh_resource__);
      __offset__ += __length_mesh_resource__;
      union {
        bool real__;
        uint8_t base__;
      } __u_mesh_use_embedded_materials__;
      __u_mesh_use_embedded_materials__.real__ = this->mesh_use_embedded_materials;
      *(__outbuffer__ + __offset__ + 0) = (__u_mesh_use_embedded_materials__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_ns__ = 0;
      memcpy(&__length_ns__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->ns.assign((const char*)&__inbuffer__[__offset__], __length_ns__);
      __offset__ += __length_ns__;
      memcpy(&id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&type, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&action, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->scale.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->color.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&lifetime.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&lifetime.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_frame_locked__;
      __u_frame_locked__.base__ = 0;
      __u_frame_locked__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->frame_locked = __u_frame_locked__.real__;
      __offset__ += 1;
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __colors_length__ = 0; 
      memcpy(&__colors_length__, __inbuffer__ + __offset__, 4);
      this->colors.resize(__colors_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __colors_length__; i++) {
        __offset__ += this->colors[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __length_text__ = 0;
      memcpy(&__length_text__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->text.assign((const char*)&__inbuffer__[__offset__], __length_text__);
      __offset__ += __length_text__;
      uint32_t __length_mesh_resource__ = 0;
      memcpy(&__length_mesh_resource__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->mesh_resource.assign((const char*)&__inbuffer__[__offset__], __length_mesh_resource__);
      __offset__ += __length_mesh_resource__;
      union {
        bool real__;
        uint8_t base__;
      } __u_mesh_use_embedded_materials__;
      __u_mesh_use_embedded_materials__.base__ = 0;
      __u_mesh_use_embedded_materials__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mesh_use_embedded_materials = __u_mesh_use_embedded_materials__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_ns__ = this->ns.size();
      __length_ += 4;
      __length_ += __length_ns__;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->pose.serializedLength();
      __length_ += this->scale.serializedLength();
      __length_ += this->color.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 1;
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
      }
      uint32_t __colors_length__ = this->colors.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __colors_length__; i++) {
        __length_ += this->colors[i].serializedLength();
      }
      uint32_t __length_text__ = this->text.size();
      __length_ += 4;
      __length_ += __length_text__;
      uint32_t __length_mesh_resource__ = this->mesh_resource.size();
      __length_ += 4;
      __length_ += __length_mesh_resource__;
      __length_ += 1;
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
        ((Marker*)__msg__)->header.parse(&((Marker*)__msg__)->header, __stream_header__.str());
        ((Marker*)__msg__)->ns = mros::json::String(__root__["ns"]).Value();
        ((Marker*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        ((Marker*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        ((Marker*)__msg__)->action = mros::json::Number(__root__["action"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((Marker*)__msg__)->pose.parse(&((Marker*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_scale__;
        mros::json::Writer::Write(__root__["scale"], __stream_scale__);
        ((Marker*)__msg__)->scale.parse(&((Marker*)__msg__)->scale, __stream_scale__.str());
        std::stringstream __stream_color__;
        mros::json::Writer::Write(__root__["color"], __stream_color__);
        ((Marker*)__msg__)->color.parse(&((Marker*)__msg__)->color, __stream_color__.str());
        ((Marker*)__msg__)->lifetime.sec = mros::json::Number(__root__["lifetime"]["sec"]).Value();
        ((Marker*)__msg__)->lifetime.nsec = mros::json::Number(__root__["lifetime"]["nsec"]).Value();
        ((Marker*)__msg__)->frame_locked = mros::json::Number(__root__["frame_locked"]).Value();
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((Marker*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((Marker*)__msg__)->points[i].parse(&((Marker*)__msg__)->points[i], __stream_points__.str());
        }
        mros::json::Array __array_colors__ = mros::json::Array(__root__["colors"]);
        ((Marker*)__msg__)->colors.resize(__array_colors__.Size()); 
        for( uint32_t i = 0; i < __array_colors__.Size(); i++) {
          std::stringstream __stream_colors__;
          mros::json::Writer::Write(__root__["colors"][i], __stream_colors__);
          ((Marker*)__msg__)->colors[i].parse(&((Marker*)__msg__)->colors[i], __stream_colors__.str());
        }
        ((Marker*)__msg__)->text = mros::json::String(__root__["text"]).Value();
        ((Marker*)__msg__)->mesh_resource = mros::json::String(__root__["mesh_resource"]).Value();
        ((Marker*)__msg__)->mesh_use_embedded_materials = mros::json::Number(__root__["mesh_use_embedded_materials"]).Value();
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
      __echo__ += "\"ns\":";
      __echo__ += matchString2(ns);
      __echo__ += ",";
      std::stringstream ss_id; ss_id << "\"id\":" << id <<",";
      __echo__ += ss_id.str();
      std::stringstream ss_type; ss_type << "\"type\":" << type <<",";
      __echo__ += ss_type.str();
      std::stringstream ss_action; ss_action << "\"action\":" << action <<",";
      __echo__ += ss_action.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"scale\":";
      __echo__ += this->scale.echo();
      __echo__ += ",";
      __echo__ += "\"color\":";
      __echo__ += this->color.echo();
      __echo__ += ",";
      std::stringstream ss_lifetime;
      ss_lifetime << "\"lifetime\":{\"sec\":" << lifetime.sec;
      ss_lifetime << ",\"nsec\":" << lifetime.nsec << "},";
      __echo__ += ss_lifetime.str();
      std::stringstream ss_frame_locked; ss_frame_locked << "\"frame_locked\":" << frame_locked <<",";
      __echo__ += ss_frame_locked.str();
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
      __echo__ += "],";
      uint32_t __colors_length__ = this->colors.size();
      __echo__ += "\"colors\":[";
      for( uint32_t i = 0; i < __colors_length__; i++) {
        if( i == (__colors_length__ - 1)) {
          __echo__ += this->colors[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->colors[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"text\":";
      __echo__ += matchString2(text);
      __echo__ += ",";
      __echo__ += "\"mesh_resource\":";
      __echo__ += matchString2(mesh_resource);
      __echo__ += ",";
      std::stringstream ss_mesh_use_embedded_materials; ss_mesh_use_embedded_materials << "\"mesh_use_embedded_materials\":" << mesh_use_embedded_materials <<"";
      __echo__ += ss_mesh_use_embedded_materials.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "visualization_msgs/Marker"; }
    static std::string getTypeStatic(){ return "visualization_msgs/Marker"; }
    virtual const std::string getMD5() const { return "4048c9de2a16f4ae8e0538085ebf1b97"; }
    static std::string getMD5Static(){ return "4048c9de2a16f4ae8e0538085ebf1b97"; }
    virtual const std::string getDefinition() const { return "uint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "uint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::visualization_msgs::Marker> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::Marker const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::Marker> MarkerPtr;
typedef std::shared_ptr<mros::visualization_msgs::Marker const> MarkerConstPtr;

}
}
#endif
