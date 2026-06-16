#ifndef _MROS_MSG_octomap_msgs_OctomapWithPose_h
#define _MROS_MSG_octomap_msgs_OctomapWithPose_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/octomap_msgs/Octomap.h"

namespace mros
{
namespace octomap_msgs
{

  class OctomapWithPose : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Pose _origin_type;
      _origin_type origin;
      typedef mros::octomap_msgs::Octomap _octomap_type;
      _octomap_type octomap;



    OctomapWithPose():
      header(),
      origin(),
      octomap()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->origin.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->octomap.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->origin.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->octomap.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->origin.serializedLength();
      __length_ += this->octomap.serializedLength();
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
        ((OctomapWithPose*)__msg__)->header.parse(&((OctomapWithPose*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_origin__;
        mros::json::Writer::Write(__root__["origin"], __stream_origin__);
        ((OctomapWithPose*)__msg__)->origin.parse(&((OctomapWithPose*)__msg__)->origin, __stream_origin__.str());
        std::stringstream __stream_octomap__;
        mros::json::Writer::Write(__root__["octomap"], __stream_octomap__);
        ((OctomapWithPose*)__msg__)->octomap.parse(&((OctomapWithPose*)__msg__)->octomap, __stream_octomap__.str());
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
      __echo__ += "\"origin\":";
      __echo__ += this->origin.echo();
      __echo__ += ",";
      __echo__ += "\"octomap\":";
      __echo__ += this->octomap.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "octomap_msgs/OctomapWithPose"; }
    static std::string getTypeStatic(){ return "octomap_msgs/OctomapWithPose"; }
    virtual const std::string getMD5() const { return "20b380aca6a508a657e95526cddaf618"; }
    static std::string getMD5Static(){ return "20b380aca6a508a657e95526cddaf618"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Pose origin\noctomap_msgs/Octomap octomap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: octomap_msgs/Octomap\nstd_msgs/Header header\nbool binary\nstring id\nfloat64 resolution\nint8[] data\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::octomap_msgs::OctomapWithPose> Ptr;
    typedef std::shared_ptr<mros::octomap_msgs::OctomapWithPose const> ConstPtr;
  };


typedef std::shared_ptr<mros::octomap_msgs::OctomapWithPose> OctomapWithPosePtr;
typedef std::shared_ptr<mros::octomap_msgs::OctomapWithPose const> OctomapWithPoseConstPtr;

}
}
#endif
