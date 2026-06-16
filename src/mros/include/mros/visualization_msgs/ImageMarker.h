#ifndef _MROS_MSG_visualization_msgs_ImageMarker_h
#define _MROS_MSG_visualization_msgs_ImageMarker_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/std_msgs/ColorRGBA.h"
#include "mros/os/duration.h"

namespace mros
{
namespace visualization_msgs
{

  class ImageMarker : public mros::Msg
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
      typedef mros::geometry_msgs::Point _position_type;
      _position_type position;
      typedef float _scale_type;
      _scale_type scale;
      typedef mros::std_msgs::ColorRGBA _outline_color_type;
      _outline_color_type outline_color;
      typedef uint8_t _filled_type;
      _filled_type filled;
      typedef mros::std_msgs::ColorRGBA _fill_color_type;
      _fill_color_type fill_color;
      typedef mros::Duration _lifetime_type;
      _lifetime_type lifetime;
      typedef mros::geometry_msgs::Point _points_type;
      std::vector<_points_type> points;
      typedef mros::std_msgs::ColorRGBA _outline_colors_type;
      std::vector<_outline_colors_type> outline_colors;

      #if defined(_WIN32) && defined(CIRCLE)
        #undef CIRCLE
      #endif
      #if defined(_WIN32) && defined(LINE_STRIP)
        #undef LINE_STRIP
      #endif
      #if defined(_WIN32) && defined(LINE_LIST)
        #undef LINE_LIST
      #endif
      #if defined(_WIN32) && defined(POLYGON)
        #undef POLYGON
      #endif
      #if defined(_WIN32) && defined(POINTS)
        #undef POINTS
      #endif
      #if defined(_WIN32) && defined(ADD)
        #undef ADD
      #endif
      #if defined(_WIN32) && defined(REMOVE)
        #undef REMOVE
      #endif

      enum { CIRCLE = 0 };
      enum { LINE_STRIP = 1 };
      enum { LINE_LIST = 2 };
      enum { POLYGON = 3 };
      enum { POINTS = 4 };
      enum { ADD = 0 };
      enum { REMOVE = 1 };

    ImageMarker():
      header(),
      ns(""),
      id(0),
      type(0),
      action(0),
      position(),
      scale(0),
      outline_color(),
      filled(0),
      fill_color(),
      lifetime(),
      points(0),
      outline_colors(0)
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
      __offset__ += this->position.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &scale, 4);
      __offset__ += 4;
      __offset__ += this->outline_color.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &filled, 1);
      __offset__ += 1;
      __offset__ += this->fill_color.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &lifetime.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &lifetime.nsec, 4);
      __offset__ += 4;
      uint32_t __points_length__ = this->points.size();
      memcpy(__outbuffer__ + __offset__, &__points_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __outline_colors_length__ = this->outline_colors.size();
      memcpy(__outbuffer__ + __offset__, &__outline_colors_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __outline_colors_length__; i++) {
        __offset__ += this->outline_colors[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      __offset__ += this->position.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&scale, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->outline_color.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&filled, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->fill_color.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&lifetime.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&lifetime.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __points_length__ = 0; 
      memcpy(&__points_length__, __inbuffer__ + __offset__, 4);
      this->points.resize(__points_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __offset__ += this->points[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __outline_colors_length__ = 0; 
      memcpy(&__outline_colors_length__, __inbuffer__ + __offset__, 4);
      this->outline_colors.resize(__outline_colors_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __outline_colors_length__; i++) {
        __offset__ += this->outline_colors[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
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
      __length_ += this->position.serializedLength();
      __length_ += 4;
      __length_ += this->outline_color.serializedLength();
      __length_ += 1;
      __length_ += this->fill_color.serializedLength();
      __length_ += 4;
      __length_ += 4;
      uint32_t __points_length__ = this->points.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __points_length__; i++) {
        __length_ += this->points[i].serializedLength();
      }
      uint32_t __outline_colors_length__ = this->outline_colors.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __outline_colors_length__; i++) {
        __length_ += this->outline_colors[i].serializedLength();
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
        ((ImageMarker*)__msg__)->header.parse(&((ImageMarker*)__msg__)->header, __stream_header__.str());
        ((ImageMarker*)__msg__)->ns = mros::json::String(__root__["ns"]).Value();
        ((ImageMarker*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        ((ImageMarker*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        ((ImageMarker*)__msg__)->action = mros::json::Number(__root__["action"]).Value();
        std::stringstream __stream_position__;
        mros::json::Writer::Write(__root__["position"], __stream_position__);
        ((ImageMarker*)__msg__)->position.parse(&((ImageMarker*)__msg__)->position, __stream_position__.str());
        ((ImageMarker*)__msg__)->scale = mros::json::Number(__root__["scale"]).Value();
        std::stringstream __stream_outline_color__;
        mros::json::Writer::Write(__root__["outline_color"], __stream_outline_color__);
        ((ImageMarker*)__msg__)->outline_color.parse(&((ImageMarker*)__msg__)->outline_color, __stream_outline_color__.str());
        ((ImageMarker*)__msg__)->filled = mros::json::Number(__root__["filled"]).Value();
        std::stringstream __stream_fill_color__;
        mros::json::Writer::Write(__root__["fill_color"], __stream_fill_color__);
        ((ImageMarker*)__msg__)->fill_color.parse(&((ImageMarker*)__msg__)->fill_color, __stream_fill_color__.str());
        ((ImageMarker*)__msg__)->lifetime.sec = mros::json::Number(__root__["lifetime"]["sec"]).Value();
        ((ImageMarker*)__msg__)->lifetime.nsec = mros::json::Number(__root__["lifetime"]["nsec"]).Value();
        mros::json::Array __array_points__ = mros::json::Array(__root__["points"]);
        ((ImageMarker*)__msg__)->points.resize(__array_points__.Size()); 
        for( uint32_t i = 0; i < __array_points__.Size(); i++) {
          std::stringstream __stream_points__;
          mros::json::Writer::Write(__root__["points"][i], __stream_points__);
          ((ImageMarker*)__msg__)->points[i].parse(&((ImageMarker*)__msg__)->points[i], __stream_points__.str());
        }
        mros::json::Array __array_outline_colors__ = mros::json::Array(__root__["outline_colors"]);
        ((ImageMarker*)__msg__)->outline_colors.resize(__array_outline_colors__.Size()); 
        for( uint32_t i = 0; i < __array_outline_colors__.Size(); i++) {
          std::stringstream __stream_outline_colors__;
          mros::json::Writer::Write(__root__["outline_colors"][i], __stream_outline_colors__);
          ((ImageMarker*)__msg__)->outline_colors[i].parse(&((ImageMarker*)__msg__)->outline_colors[i], __stream_outline_colors__.str());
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
      __echo__ += "\"ns\":";
      __echo__ += matchString2(ns);
      __echo__ += ",";
      std::stringstream ss_id; ss_id << "\"id\":" << id <<",";
      __echo__ += ss_id.str();
      std::stringstream ss_type; ss_type << "\"type\":" << type <<",";
      __echo__ += ss_type.str();
      std::stringstream ss_action; ss_action << "\"action\":" << action <<",";
      __echo__ += ss_action.str();
      __echo__ += "\"position\":";
      __echo__ += this->position.echo();
      __echo__ += ",";
      std::stringstream ss_scale; ss_scale << "\"scale\":" << scale <<",";
      __echo__ += ss_scale.str();
      __echo__ += "\"outline_color\":";
      __echo__ += this->outline_color.echo();
      __echo__ += ",";
      std::stringstream ss_filled; ss_filled << "\"filled\":" << (uint16_t)filled <<",";
      __echo__ += ss_filled.str();
      __echo__ += "\"fill_color\":";
      __echo__ += this->fill_color.echo();
      __echo__ += ",";
      std::stringstream ss_lifetime;
      ss_lifetime << "\"lifetime\":{\"sec\":" << lifetime.sec;
      ss_lifetime << ",\"nsec\":" << lifetime.nsec << "},";
      __echo__ += ss_lifetime.str();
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
      uint32_t __outline_colors_length__ = this->outline_colors.size();
      __echo__ += "\"outline_colors\":[";
      for( uint32_t i = 0; i < __outline_colors_length__; i++) {
        if( i == (__outline_colors_length__ - 1)) {
          __echo__ += this->outline_colors[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->outline_colors[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "visualization_msgs/ImageMarker"; }
    static std::string getTypeStatic(){ return "visualization_msgs/ImageMarker"; }
    virtual const std::string getMD5() const { return "1de93c67ec8858b831025a08fbf1b35c"; }
    static std::string getMD5Static(){ return "1de93c67ec8858b831025a08fbf1b35c"; }
    virtual const std::string getDefinition() const { return "uint8 CIRCLE=0\nuint8 LINE_STRIP=1\nuint8 LINE_LIST=2\nuint8 POLYGON=3\nuint8 POINTS=4\nuint8 ADD=0\nuint8 REMOVE=1\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Point position\nfloat32 scale\nstd_msgs/ColorRGBA outline_color\nuint8 filled\nstd_msgs/ColorRGBA fill_color\nduration lifetime\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] outline_colors\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static std::string getDefinitionStatic(){ return "uint8 CIRCLE=0\nuint8 LINE_STRIP=1\nuint8 LINE_LIST=2\nuint8 POLYGON=3\nuint8 POINTS=4\nuint8 ADD=0\nuint8 REMOVE=1\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Point position\nfloat32 scale\nstd_msgs/ColorRGBA outline_color\nuint8 filled\nstd_msgs/ColorRGBA fill_color\nduration lifetime\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] outline_colors\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::visualization_msgs::ImageMarker> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::ImageMarker const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::ImageMarker> ImageMarkerPtr;
typedef std::shared_ptr<mros::visualization_msgs::ImageMarker const> ImageMarkerConstPtr;

}
}
#endif
