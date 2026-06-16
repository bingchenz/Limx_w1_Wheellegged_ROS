#ifndef _MROS_MSG_visualization_msgs_InteractiveMarkerPose_h
#define _MROS_MSG_visualization_msgs_InteractiveMarkerPose_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace visualization_msgs
{

  class InteractiveMarkerPose : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef std::string _name_type;
      _name_type name;



    InteractiveMarkerPose():
      header(),
      pose(),
      name("")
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
        ((InteractiveMarkerPose*)__msg__)->header.parse(&((InteractiveMarkerPose*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((InteractiveMarkerPose*)__msg__)->pose.parse(&((InteractiveMarkerPose*)__msg__)->pose, __stream_pose__.str());
        ((InteractiveMarkerPose*)__msg__)->name = mros::json::String(__root__["name"]).Value();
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
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "visualization_msgs/InteractiveMarkerPose"; }
    static std::string getTypeStatic(){ return "visualization_msgs/InteractiveMarkerPose"; }
    virtual const std::string getMD5() const { return "a6e6833209a196a38d798dadb02c81f8"; }
    static std::string getMD5Static(){ return "a6e6833209a196a38d798dadb02c81f8"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring name\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Pose pose\nstring name\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerPose> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerPose const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerPose> InteractiveMarkerPosePtr;
typedef std::shared_ptr<mros::visualization_msgs::InteractiveMarkerPose const> InteractiveMarkerPoseConstPtr;

}
}
#endif
