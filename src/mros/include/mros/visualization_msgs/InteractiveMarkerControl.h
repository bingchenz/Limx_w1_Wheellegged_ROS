#ifndef _MROS_MSG_visualization_msgs_InteractiveMarkerControl_h
#define _MROS_MSG_visualization_msgs_InteractiveMarkerControl_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Quaternion.h"
#include "mros/visualization_msgs/Marker.h"

namespace mros
{
namespace visualization_msgs
{

  class InteractiveMarkerControl : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef mros::geometry_msgs::Quaternion _orientation_type;
      _orientation_type orientation;
      typedef uint8_t _orientation_mode_type;
      _orientation_mode_type orientation_mode;
      typedef uint8_t _interaction_mode_type;
      _interaction_mode_type interaction_mode;
      typedef bool _always_visible_type;
      _always_visible_type always_visible;
      typedef mros::visualization_msgs::Marker _markers_type;
      std::vector<_markers_type> markers;
      typedef bool _independent_marker_orientation_type;
      _independent_marker_orientation_type independent_marker_orientation;
      typedef std::string _description_type;
      _description_type description;

      #if defined(_WIN32) && defined(INHERIT)
        #undef INHERIT
      #endif
      #if defined(_WIN32) && defined(FIXED)
        #undef FIXED
      #endif
      #if defined(_WIN32) && defined(VIEW_FACING)
        #undef VIEW_FACING
      #endif
      #if defined(_WIN32) && defined(NONE)
        #undef NONE
      #endif
      #if defined(_WIN32) && defined(MENU)
        #undef MENU
      #endif
      #if defined(_WIN32) && defined(BUTTON)
        #undef BUTTON
      #endif
      #if defined(_WIN32) && defined(MOVE_AXIS)
        #undef MOVE_AXIS
      #endif
      #if defined(_WIN32) && defined(MOVE_PLANE)
        #undef MOVE_PLANE
      #endif
      #if defined(_WIN32) && defined(ROTATE_AXIS)
        #undef ROTATE_AXIS
      #endif
      #if defined(_WIN32) && defined(MOVE_ROTATE)
        #undef MOVE_ROTATE
      #endif
      #if defined(_WIN32) && defined(MOVE_3D)
        #undef MOVE_3D
      #endif
      #if defined(_WIN32) && defined(ROTATE_3D)
        #undef ROTATE_3D
      #endif
      #if defined(_WIN32) && defined(MOVE_ROTATE_3D)
        #undef MOVE_ROTATE_3D
      #endif

      enum { INHERIT =  0 };
      enum { FIXED =  1 };
      enum { VIEW_FACING =  2 };
      enum { NONE =  0 };
      enum { MENU =  1 };
      enum { BUTTON =  2 };
      enum { MOVE_AXIS =  3 };
      enum { MOVE_PLANE =  4 };
      enum { ROTATE_AXIS =  5 };
      enum { MOVE_ROTATE =  6 };
      enum { MOVE_3D =  7 };
      enum { ROTATE_3D =  8 };
      enum { MOVE_ROTATE_3D =  9 };

    InteractiveMarkerControl():
      name(""),
      orientation(),
      orientation_mode(0),
      interaction_mode(0),
      always_visible(0),
      markers(0),
      independent_marker_orientation(0),
      description("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->orientation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &orientation_mode, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &interaction_mode, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_always_visible__;
      __u_always_visible__.real__ = this->always_visible;
      *(__outbuffer__ + __offset__ + 0) = (__u_always_visible__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __markers_length__ = this->markers.size();
      memcpy(__outbuffer__ + __offset__, &__markers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __offset__ += this->markers[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_independent_marker_orientation__;
      __u_independent_marker_orientation__.real__ = this->independent_marker_orientation;
      *(__outbuffer__ + __offset__ + 0) = (__u_independent_marker_orientation__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_description__ = this->description.size();
      memcpy(__outbuffer__ + __offset__, &__length_description__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->description.c_str(), __length_description__);
      __offset__ += __length_description__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->orientation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&orientation_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&interaction_mode, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_always_visible__;
      __u_always_visible__.base__ = 0;
      __u_always_visible__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->always_visible = __u_always_visible__.real__;
      __offset__ += 1;
      uint32_t __markers_length__ = 0; 
      memcpy(&__markers_length__, __inbuffer__ + __offset__, 4);
      this->markers.resize(__markers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __offset__ += this->markers[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_independent_marker_orientation__;
      __u_independent_marker_orientation__.base__ = 0;
      __u_independent_marker_orientation__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->independent_marker_orientation = __u_independent_marker_orientation__.real__;
      __offset__ += 1;
      uint32_t __length_description__ = 0;
      memcpy(&__length_description__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->description.assign((const char*)&__inbuffer__[__offset__], __length_description__);
      __offset__ += __length_description__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += this->orientation.serializedLength();
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      uint32_t __markers_length__ = this->markers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __length_ += this->markers[i].serializedLength();
      }
      __length_ += 1;
      uint32_t __length_description__ = this->description.size();
      __length_ += 4;
      __length_ += __length_description__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((InteractiveMarkerControl*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        std::stringstream __stream_orientation__;
        mros::json::Writer::Write(__root__["orientation"], __stream_orientation__);
        ((InteractiveMarkerControl*)__msg__)->orientation.parse(&((InteractiveMarkerControl*)__msg__)->orientation, __stream_orientation__.str());
        ((InteractiveMarkerControl*)__msg__)->orientation_mode = mros::json::Number(__root__["orientation_mode"]).Value();
        ((InteractiveMarkerControl*)__msg__)->interaction_mode = mros::json::Number(__root__["interaction_mode"]).Value();
        ((InteractiveMarkerControl*)__msg__)->always_visible = mros::json::Number(__root__["always_visible"]).Value();
        mros::json::Array __array_markers__ = mros::json::Array(__root__["markers"]);
        ((InteractiveMarkerControl*)__msg__)->markers.resize(__array_markers__.Size()); 
        for( uint32_t i = 0; i < __array_markers__.Size(); i++) {
          std::stringstream __stream_markers__;
          mros::json::Writer::Write(__root__["markers"][i], __stream_markers__);
          ((InteractiveMarkerControl*)__msg__)->markers[i].parse(&((InteractiveMarkerControl*)__msg__)->markers[i], __stream_markers__.str());
        }
        ((InteractiveMarkerControl*)__msg__)->independent_marker_orientation = mros::json::Number(__root__["independent_marker_orientation"]).Value();
        ((InteractiveMarkerControl*)__msg__)->description = mros::json::String(__root__["description"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"orientation\":";
      __echo__ += this->orientation.echo();
      __echo__ += ",";
      std::stringstream ss_orientation_mode; ss_orientation_mode << "\"orientation_mode\":" << (uint16_t)orientation_mode <<",";
      __echo__ += ss_orientation_mode.str();
      std::stringstream ss_interaction_mode; ss_interaction_mode << "\"interaction_mode\":" << (uint16_t)interaction_mode <<",";
      __echo__ += ss_interaction_mode.str();
      std::stringstream ss_always_visible; ss_always_visible << "\"always_visible\":" << always_visible <<",";
      __echo__ += ss_always_visible.str();
      uint32_t __markers_length__ = this->markers.size();
      __echo__ += "\"markers\":[";
      for( uint32_t i = 0; i < __markers_length__; i++) {
        if( i == (__markers_length__ - 1)) {
          __echo__ += this->markers[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->markers[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_independent_marker_orientation; ss_independent_marker_orientation << "\"independent_marker_orientation\":" << independent_marker_orientation <<",";
      __echo__ += ss_independent_marker_orientation.str();
      __echo__ += "\"description\":";
      __echo__ += matchString2(description);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "visualization_msgs/InteractiveMarkerControl"; }
    static std::string getTypeStatic(){ return "visualization_msgs/InteractiveMarkerControl"; }
    virtual const std::string getMD5() const { return "b3c81e785788195d1840b86c28da1aac"; }
    static std::string getMD5Static(){ return "b3c81e785788195d1840b86c28da1aac"; }
    virtual const std::string getDefinition() const { return "string name\ngeometry_msgs/Quaternion orientation\nuint8 INHERIT = 0\nuint8 FIXED = 1\nuint8 VIEW_FACING = 2\nuint8 orientation_mode\nuint8 NONE = 0\nuint8 MENU = 1\nuint8 BUTTON = 2\nuint8 MOVE_AXIS = 3\nuint8 MOVE_PLANE = 4\nuint8 ROTATE_AXIS = 5\nuint8 MOVE_ROTATE = 6\nuint8 MOVE_3D = 7\nuint8 ROTATE_3D = 8\nuint8 MOVE_ROTATE_3D = 9\nuint8 interaction_mode\nbool always_visible\nvisualization_msgs/Marker[] markers\nbool independent_marker_orientation\nstring description\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string name\ngeometry_msgs/Quaternion orientation\nuint8 INHERIT = 0\nuint8 FIXED = 1\nuint8 VIEW_FACING = 2\nuint8 orientation_mode\nuint8 NONE = 0\nuint8 MENU = 1\nuint8 BUTTON = 2\nuint8 MOVE_AXIS = 3\nuint8 MOVE_PLANE = 4\nuint8 ROTATE_AXIS = 5\nuint8 MOVE_ROTATE = 6\nuint8 MOVE_3D = 7\nuint8 ROTATE_3D = 8\nuint8 MOVE_ROTATE_3D = 9\nuint8 interaction_mode\nbool always_visible\nvisualization_msgs/Marker[] markers\nbool independent_marker_orientation\nstring description\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerControl> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerControl const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerControl> InteractiveMarkerControlPtr;
typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerControl const> InteractiveMarkerControlConstPtr;

}
}
#endif
