#ifndef _MROS_MSG_visualization_msgs_InteractiveMarker_h
#define _MROS_MSG_visualization_msgs_InteractiveMarker_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/visualization_msgs/MenuEntry.h"
#include "mros/visualization_msgs/InteractiveMarkerControl.h"

namespace mros
{
namespace visualization_msgs
{

  class InteractiveMarker : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _description_type;
      _description_type description;
      typedef float _scale_type;
      _scale_type scale;
      typedef mros::visualization_msgs::MenuEntry _menu_entries_type;
      std::vector<_menu_entries_type> menu_entries;
      typedef mros::visualization_msgs::InteractiveMarkerControl _controls_type;
      std::vector<_controls_type> controls;



    InteractiveMarker():
      header(),
      pose(),
      name(""),
      description(""),
      scale(0),
      menu_entries(0),
      controls(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_description__ = this->description.size();
      memcpy(__outbuffer__ + __offset__, &__length_description__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->description.c_str(), __length_description__);
      __offset__ += __length_description__;
      memcpy(__outbuffer__ + __offset__, &scale, 4);
      __offset__ += 4;
      uint32_t __menu_entries_length__ = this->menu_entries.size();
      memcpy(__outbuffer__ + __offset__, &__menu_entries_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __menu_entries_length__; i++) {
        __offset__ += this->menu_entries[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __controls_length__ = this->controls.size();
      memcpy(__outbuffer__ + __offset__, &__controls_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __controls_length__; i++) {
        __offset__ += this->controls[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_description__ = 0;
      memcpy(&__length_description__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->description.assign((const char*)&__inbuffer__[__offset__], __length_description__);
      __offset__ += __length_description__;
      memcpy(&scale, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __menu_entries_length__ = 0; 
      memcpy(&__menu_entries_length__, __inbuffer__ + __offset__, 4);
      this->menu_entries.resize(__menu_entries_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __menu_entries_length__; i++) {
        __offset__ += this->menu_entries[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __controls_length__ = 0; 
      memcpy(&__controls_length__, __inbuffer__ + __offset__, 4);
      this->controls.resize(__controls_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __controls_length__; i++) {
        __offset__ += this->controls[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->pose.serializedLength();
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_description__ = this->description.size();
      __length_ += 4;
      __length_ += __length_description__;
      __length_ += 4;
      uint32_t __menu_entries_length__ = this->menu_entries.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __menu_entries_length__; i++) {
        __length_ += this->menu_entries[i].serializedLength();
      }
      uint32_t __controls_length__ = this->controls.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __controls_length__; i++) {
        __length_ += this->controls[i].serializedLength();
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
        ((InteractiveMarker*)__msg__)->header.parse(&((InteractiveMarker*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((InteractiveMarker*)__msg__)->pose.parse(&((InteractiveMarker*)__msg__)->pose, __stream_pose__.str());
        ((InteractiveMarker*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((InteractiveMarker*)__msg__)->description = mros::json::String(__root__["description"]).Value();
        ((InteractiveMarker*)__msg__)->scale = mros::json::Number(__root__["scale"]).Value();
        mros::json::Array __array_menu_entries__ = mros::json::Array(__root__["menu_entries"]);
        ((InteractiveMarker*)__msg__)->menu_entries.resize(__array_menu_entries__.Size()); 
        for( uint32_t i = 0; i < __array_menu_entries__.Size(); i++) {
          std::stringstream __stream_menu_entries__;
          mros::json::Writer::Write(__root__["menu_entries"][i], __stream_menu_entries__);
          ((InteractiveMarker*)__msg__)->menu_entries[i].parse(&((InteractiveMarker*)__msg__)->menu_entries[i], __stream_menu_entries__.str());
        }
        mros::json::Array __array_controls__ = mros::json::Array(__root__["controls"]);
        ((InteractiveMarker*)__msg__)->controls.resize(__array_controls__.Size()); 
        for( uint32_t i = 0; i < __array_controls__.Size(); i++) {
          std::stringstream __stream_controls__;
          mros::json::Writer::Write(__root__["controls"][i], __stream_controls__);
          ((InteractiveMarker*)__msg__)->controls[i].parse(&((InteractiveMarker*)__msg__)->controls[i], __stream_controls__.str());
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
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"description\":";
      __echo__ += matchString2(description);
      __echo__ += ",";
      std::stringstream ss_scale; ss_scale << "\"scale\":" << scale <<",";
      __echo__ += ss_scale.str();
      uint32_t __menu_entries_length__ = this->menu_entries.size();
      __echo__ += "\"menu_entries\":[";
      for( uint32_t i = 0; i < __menu_entries_length__; i++) {
        if( i == (__menu_entries_length__ - 1)) {
          __echo__ += this->menu_entries[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->menu_entries[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __controls_length__ = this->controls.size();
      __echo__ += "\"controls\":[";
      for( uint32_t i = 0; i < __controls_length__; i++) {
        if( i == (__controls_length__ - 1)) {
          __echo__ += this->controls[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->controls[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "visualization_msgs/InteractiveMarker"; }
    static std::string getTypeStatic(){ return "visualization_msgs/InteractiveMarker"; }
    virtual const std::string getMD5() const { return "dd86d22909d5a3364b384492e35c10af"; }
    static std::string getMD5Static(){ return "dd86d22909d5a3364b384492e35c10af"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring name\nstring description\nfloat32 scale\nvisualization_msgs/MenuEntry[] menu_entries\nvisualization_msgs/InteractiveMarkerControl[] controls\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: visualization_msgs/MenuEntry\nuint32 id\nuint32 parent_id\nstring title\nstring command\nuint8 FEEDBACK=0\nuint8 ROSRUN=1\nuint8 ROSLAUNCH=2\nuint8 command_type\n================================================================================\nMSG: visualization_msgs/InteractiveMarkerControl\nstring name\ngeometry_msgs/Quaternion orientation\nuint8 INHERIT = 0\nuint8 FIXED = 1\nuint8 VIEW_FACING = 2\nuint8 orientation_mode\nuint8 NONE = 0\nuint8 MENU = 1\nuint8 BUTTON = 2\nuint8 MOVE_AXIS = 3\nuint8 MOVE_PLANE = 4\nuint8 ROTATE_AXIS = 5\nuint8 MOVE_ROTATE = 6\nuint8 MOVE_3D = 7\nuint8 ROTATE_3D = 8\nuint8 MOVE_ROTATE_3D = 9\nuint8 interaction_mode\nbool always_visible\nvisualization_msgs/Marker[] markers\nbool independent_marker_orientation\nstring description\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring name\nstring description\nfloat32 scale\nvisualization_msgs/MenuEntry[] menu_entries\nvisualization_msgs/InteractiveMarkerControl[] controls\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: visualization_msgs/MenuEntry\nuint32 id\nuint32 parent_id\nstring title\nstring command\nuint8 FEEDBACK=0\nuint8 ROSRUN=1\nuint8 ROSLAUNCH=2\nuint8 command_type\n================================================================================\nMSG: visualization_msgs/InteractiveMarkerControl\nstring name\ngeometry_msgs/Quaternion orientation\nuint8 INHERIT = 0\nuint8 FIXED = 1\nuint8 VIEW_FACING = 2\nuint8 orientation_mode\nuint8 NONE = 0\nuint8 MENU = 1\nuint8 BUTTON = 2\nuint8 MOVE_AXIS = 3\nuint8 MOVE_PLANE = 4\nuint8 ROTATE_AXIS = 5\nuint8 MOVE_ROTATE = 6\nuint8 MOVE_3D = 7\nuint8 ROTATE_3D = 8\nuint8 MOVE_ROTATE_3D = 9\nuint8 interaction_mode\nbool always_visible\nvisualization_msgs/Marker[] markers\nbool independent_marker_orientation\nstring description\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarker> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarker const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarker> InteractiveMarkerPtr;
typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarker const> InteractiveMarkerConstPtr;

}
}
#endif
