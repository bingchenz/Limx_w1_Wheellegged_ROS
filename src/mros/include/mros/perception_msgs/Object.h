#ifndef _MROS_MSG_perception_msgs_Object_h
#define _MROS_MSG_perception_msgs_Object_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/geometry_msgs/PolygonStamped.h"

namespace mros
{
namespace perception_msgs
{

  class Object : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _id_type;
      _id_type id;
      typedef std::string _label_type;
      _label_type label;
      typedef float _score_type;
      _score_type score;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::Vector3 _dimensions_type;
      _dimensions_type dimensions;
      typedef mros::geometry_msgs::PolygonStamped _convex_hull_type;
      _convex_hull_type convex_hull;



    Object():
      header(),
      id(0),
      label(""),
      score(0),
      pose(),
      dimensions(),
      convex_hull()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &id, 4);
      __offset__ += 4;
      uint32_t __length_label__ = this->label.size();
      memcpy(__outbuffer__ + __offset__, &__length_label__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->label.c_str(), __length_label__);
      __offset__ += __length_label__;
      memcpy(__outbuffer__ + __offset__, &score, 4);
      __offset__ += 4;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->dimensions.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->convex_hull.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_label__ = 0;
      memcpy(&__length_label__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->label.assign((const char*)&__inbuffer__[__offset__], __length_label__);
      __offset__ += __length_label__;
      memcpy(&score, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->dimensions.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->convex_hull.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      uint32_t __length_label__ = this->label.size();
      __length_ += 4;
      __length_ += __length_label__;
      __length_ += 4;
      __length_ += this->pose.serializedLength();
      __length_ += this->dimensions.serializedLength();
      __length_ += this->convex_hull.serializedLength();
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
        ((Object*)__msg__)->header.parse(&((Object*)__msg__)->header, __stream_header__.str());
        ((Object*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        ((Object*)__msg__)->label = mros::json::String(__root__["label"]).Value();
        ((Object*)__msg__)->score = mros::json::Number(__root__["score"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((Object*)__msg__)->pose.parse(&((Object*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_dimensions__;
        mros::json::Writer::Write(__root__["dimensions"], __stream_dimensions__);
        ((Object*)__msg__)->dimensions.parse(&((Object*)__msg__)->dimensions, __stream_dimensions__.str());
        std::stringstream __stream_convex_hull__;
        mros::json::Writer::Write(__root__["convex_hull"], __stream_convex_hull__);
        ((Object*)__msg__)->convex_hull.parse(&((Object*)__msg__)->convex_hull, __stream_convex_hull__.str());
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
      std::stringstream ss_id; ss_id << "\"id\":" << id <<",";
      __echo__ += ss_id.str();
      __echo__ += "\"label\":";
      __echo__ += matchString2(label);
      __echo__ += ",";
      std::stringstream ss_score; ss_score << "\"score\":" << score <<",";
      __echo__ += ss_score.str();
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"dimensions\":";
      __echo__ += this->dimensions.echo();
      __echo__ += ",";
      __echo__ += "\"convex_hull\":";
      __echo__ += this->convex_hull.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "perception_msgs/Object"; }
    static std::string getTypeStatic(){ return "perception_msgs/Object"; }
    virtual const std::string getMD5() const { return "3b5714f9e9025d695d1eb0a57edf9b7e"; }
    static std::string getMD5Static(){ return "3b5714f9e9025d695d1eb0a57edf9b7e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint32 id\nstring label\nfloat32 score\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 dimensions\ngeometry_msgs/PolygonStamped convex_hull\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PolygonStamped\nstd_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint32 id\nstring label\nfloat32 score\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 dimensions\ngeometry_msgs/PolygonStamped convex_hull\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PolygonStamped\nstd_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::perception_msgs::Object> Ptr;
    typedef std::shared_ptr<mros::perception_msgs::Object const> ConstPtr;
  };


typedef std::shared_ptr<mros::perception_msgs::Object> ObjectPtr;
typedef std::shared_ptr<mros::perception_msgs::Object const> ObjectConstPtr;

}
}
#endif
