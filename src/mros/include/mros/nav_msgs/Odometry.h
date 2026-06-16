#ifndef _MROS_MSG_nav_msgs_Odometry_h
#define _MROS_MSG_nav_msgs_Odometry_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/PoseWithCovariance.h"
#include "mros/geometry_msgs/TwistWithCovariance.h"

namespace mros
{
namespace nav_msgs
{

  class Odometry : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _child_frame_id_type;
      _child_frame_id_type child_frame_id;
      typedef mros::geometry_msgs::PoseWithCovariance _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::TwistWithCovariance _twist_type;
      _twist_type twist;



    Odometry():
      header(),
      child_frame_id(""),
      pose(),
      twist()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_child_frame_id__ = this->child_frame_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_child_frame_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->child_frame_id.c_str(), __length_child_frame_id__);
      __offset__ += __length_child_frame_id__;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_child_frame_id__ = 0;
      memcpy(&__length_child_frame_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->child_frame_id.assign((const char*)&__inbuffer__[__offset__], __length_child_frame_id__);
      __offset__ += __length_child_frame_id__;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_child_frame_id__ = this->child_frame_id.size();
      __length_ += 4;
      __length_ += __length_child_frame_id__;
      __length_ += this->pose.serializedLength();
      __length_ += this->twist.serializedLength();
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
        ((Odometry*)__msg__)->header.parse(&((Odometry*)__msg__)->header, __stream_header__.str());
        ((Odometry*)__msg__)->child_frame_id = mros::json::String(__root__["child_frame_id"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((Odometry*)__msg__)->pose.parse(&((Odometry*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_twist__;
        mros::json::Writer::Write(__root__["twist"], __stream_twist__);
        ((Odometry*)__msg__)->twist.parse(&((Odometry*)__msg__)->twist, __stream_twist__.str());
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
      __echo__ += "\"child_frame_id\":";
      __echo__ += matchString2(child_frame_id);
      __echo__ += ",";
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"twist\":";
      __echo__ += this->twist.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nav_msgs/Odometry"; }
    static std::string getTypeStatic(){ return "nav_msgs/Odometry"; }
    virtual const std::string getMD5() const { return "cd5e73d190d741a2f92e81eda573aca7"; }
    static std::string getMD5Static(){ return "cd5e73d190d741a2f92e81eda573aca7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring child_frame_id\ngeometry_msgs/PoseWithCovariance pose\ngeometry_msgs/TwistWithCovariance twist\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/TwistWithCovariance\ngeometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring child_frame_id\ngeometry_msgs/PoseWithCovariance pose\ngeometry_msgs/TwistWithCovariance twist\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/TwistWithCovariance\ngeometry_msgs/Twist twist\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nav_msgs::Odometry> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::Odometry const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::Odometry> OdometryPtr;
typedef std::shared_ptr<mros::nav_msgs::Odometry const> OdometryConstPtr;

}
}
#endif
