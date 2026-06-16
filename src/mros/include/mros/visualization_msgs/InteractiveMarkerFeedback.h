#ifndef _MROS_MSG_visualization_msgs_InteractiveMarkerFeedback_h
#define _MROS_MSG_visualization_msgs_InteractiveMarkerFeedback_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace visualization_msgs
{

  class InteractiveMarkerFeedback : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _client_id_type;
      _client_id_type client_id;
      typedef std::string _marker_name_type;
      _marker_name_type marker_name;
      typedef std::string _control_name_type;
      _control_name_type control_name;
      typedef uint8_t _event_type_type;
      _event_type_type event_type;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef uint32_t _menu_entry_id_type;
      _menu_entry_id_type menu_entry_id;
      typedef mros::geometry_msgs::Point _mouse_point_type;
      _mouse_point_type mouse_point;
      typedef bool _mouse_point_valid_type;
      _mouse_point_valid_type mouse_point_valid;

      #if defined(_WIN32) && defined(KEEP_ALIVE)
        #undef KEEP_ALIVE
      #endif
      #if defined(_WIN32) && defined(POSE_UPDATE)
        #undef POSE_UPDATE
      #endif
      #if defined(_WIN32) && defined(MENU_SELECT)
        #undef MENU_SELECT
      #endif
      #if defined(_WIN32) && defined(BUTTON_CLICK)
        #undef BUTTON_CLICK
      #endif
      #if defined(_WIN32) && defined(MOUSE_DOWN)
        #undef MOUSE_DOWN
      #endif
      #if defined(_WIN32) && defined(MOUSE_UP)
        #undef MOUSE_UP
      #endif

      enum { KEEP_ALIVE =  0 };
      enum { POSE_UPDATE =  1 };
      enum { MENU_SELECT =  2 };
      enum { BUTTON_CLICK =  3 };
      enum { MOUSE_DOWN =  4 };
      enum { MOUSE_UP =  5 };

    InteractiveMarkerFeedback():
      header(),
      client_id(""),
      marker_name(""),
      control_name(""),
      event_type(0),
      pose(),
      menu_entry_id(0),
      mouse_point(),
      mouse_point_valid(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_client_id__ = this->client_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_client_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->client_id.c_str(), __length_client_id__);
      __offset__ += __length_client_id__;
      uint32_t __length_marker_name__ = this->marker_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_marker_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->marker_name.c_str(), __length_marker_name__);
      __offset__ += __length_marker_name__;
      uint32_t __length_control_name__ = this->control_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_control_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->control_name.c_str(), __length_control_name__);
      __offset__ += __length_control_name__;
      memcpy(__outbuffer__ + __offset__, &event_type, 1);
      __offset__ += 1;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &menu_entry_id, 4);
      __offset__ += 4;
      __offset__ += this->mouse_point.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_mouse_point_valid__;
      __u_mouse_point_valid__.real__ = this->mouse_point_valid;
      *(__outbuffer__ + __offset__ + 0) = (__u_mouse_point_valid__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_client_id__ = 0;
      memcpy(&__length_client_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->client_id.assign((const char*)&__inbuffer__[__offset__], __length_client_id__);
      __offset__ += __length_client_id__;
      uint32_t __length_marker_name__ = 0;
      memcpy(&__length_marker_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->marker_name.assign((const char*)&__inbuffer__[__offset__], __length_marker_name__);
      __offset__ += __length_marker_name__;
      uint32_t __length_control_name__ = 0;
      memcpy(&__length_control_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->control_name.assign((const char*)&__inbuffer__[__offset__], __length_control_name__);
      __offset__ += __length_control_name__;
      memcpy(&event_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&menu_entry_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->mouse_point.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_mouse_point_valid__;
      __u_mouse_point_valid__.base__ = 0;
      __u_mouse_point_valid__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->mouse_point_valid = __u_mouse_point_valid__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_client_id__ = this->client_id.size();
      __length_ += 4;
      __length_ += __length_client_id__;
      uint32_t __length_marker_name__ = this->marker_name.size();
      __length_ += 4;
      __length_ += __length_marker_name__;
      uint32_t __length_control_name__ = this->control_name.size();
      __length_ += 4;
      __length_ += __length_control_name__;
      __length_ += 1;
      __length_ += this->pose.serializedLength();
      __length_ += 4;
      __length_ += this->mouse_point.serializedLength();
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
        ((InteractiveMarkerFeedback*)__msg__)->header.parse(&((InteractiveMarkerFeedback*)__msg__)->header, __stream_header__.str());
        ((InteractiveMarkerFeedback*)__msg__)->client_id = mros::json::String(__root__["client_id"]).Value();
        ((InteractiveMarkerFeedback*)__msg__)->marker_name = mros::json::String(__root__["marker_name"]).Value();
        ((InteractiveMarkerFeedback*)__msg__)->control_name = mros::json::String(__root__["control_name"]).Value();
        ((InteractiveMarkerFeedback*)__msg__)->event_type = mros::json::Number(__root__["event_type"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((InteractiveMarkerFeedback*)__msg__)->pose.parse(&((InteractiveMarkerFeedback*)__msg__)->pose, __stream_pose__.str());
        ((InteractiveMarkerFeedback*)__msg__)->menu_entry_id = mros::json::Number(__root__["menu_entry_id"]).Value();
        std::stringstream __stream_mouse_point__;
        mros::json::Writer::Write(__root__["mouse_point"], __stream_mouse_point__);
        ((InteractiveMarkerFeedback*)__msg__)->mouse_point.parse(&((InteractiveMarkerFeedback*)__msg__)->mouse_point, __stream_mouse_point__.str());
        ((InteractiveMarkerFeedback*)__msg__)->mouse_point_valid = mros::json::Number(__root__["mouse_point_valid"]).Value();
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
      __echo__ += "\"client_id\":";
      __echo__ += matchString2(client_id);
      __echo__ += ",";
      __echo__ += "\"marker_name\":";
      __echo__ += matchString2(marker_name);
      __echo__ += ",";
      __echo__ += "\"control_name\":";
      __echo__ += matchString2(control_name);
      __echo__ += ",";
      std::stringstream ss_event_type; ss_event_type << "\"event_type\":" << (uint16_t)event_type <<",";
      __echo__ += ss_event_type.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      std::stringstream ss_menu_entry_id; ss_menu_entry_id << "\"menu_entry_id\":" << menu_entry_id <<",";
      __echo__ += ss_menu_entry_id.str();
      __echo__ += "\"mouse_point\":";
      __echo__ += this->mouse_point.echo();
      __echo__ += ",";
      std::stringstream ss_mouse_point_valid; ss_mouse_point_valid << "\"mouse_point_valid\":" << mouse_point_valid <<"";
      __echo__ += ss_mouse_point_valid.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "visualization_msgs/InteractiveMarkerFeedback"; }
    static std::string getTypeStatic(){ return "visualization_msgs/InteractiveMarkerFeedback"; }
    virtual const std::string getMD5() const { return "ab0f1eee058667e28c19ff3ffc3f4b78"; }
    static std::string getMD5Static(){ return "ab0f1eee058667e28c19ff3ffc3f4b78"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring client_id\nstring marker_name\nstring control_name\nuint8 KEEP_ALIVE = 0\nuint8 POSE_UPDATE = 1\nuint8 MENU_SELECT = 2\nuint8 BUTTON_CLICK = 3\nuint8 MOUSE_DOWN = 4\nuint8 MOUSE_UP = 5\nuint8 event_type\ngeometry_msgs/Pose pose\nuint32 menu_entry_id\ngeometry_msgs/Point mouse_point\nbool mouse_point_valid\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring client_id\nstring marker_name\nstring control_name\nuint8 KEEP_ALIVE = 0\nuint8 POSE_UPDATE = 1\nuint8 MENU_SELECT = 2\nuint8 BUTTON_CLICK = 3\nuint8 MOUSE_DOWN = 4\nuint8 MOUSE_UP = 5\nuint8 event_type\ngeometry_msgs/Pose pose\nuint32 menu_entry_id\ngeometry_msgs/Point mouse_point\nbool mouse_point_valid\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerFeedback> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerFeedback const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerFeedback> InteractiveMarkerFeedbackPtr;
typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerFeedback const> InteractiveMarkerFeedbackConstPtr;

}
}
#endif
