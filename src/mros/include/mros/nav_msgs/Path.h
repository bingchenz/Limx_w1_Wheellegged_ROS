#ifndef _MROS_MSG_nav_msgs_Path_h
#define _MROS_MSG_nav_msgs_Path_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/PoseStamped.h"

namespace mros
{
namespace nav_msgs
{

  class Path : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::PoseStamped _poses_type;
      std::vector<_poses_type> poses;



    Path():
      header(),
      poses(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __poses_length__ = this->poses.size();
      memcpy(__outbuffer__ + __offset__, &__poses_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __poses_length__; i++) {
        __offset__ += this->poses[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __poses_length__ = 0; 
      memcpy(&__poses_length__, __inbuffer__ + __offset__, 4);
      this->poses.resize(__poses_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __poses_length__; i++) {
        __offset__ += this->poses[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __poses_length__ = this->poses.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __poses_length__; i++) {
        __length_ += this->poses[i].serializedLength();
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
        ((Path*)__msg__)->header.parse(&((Path*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_poses__ = mros::json::Array(__root__["poses"]);
        ((Path*)__msg__)->poses.resize(__array_poses__.Size()); 
        for( uint32_t i = 0; i < __array_poses__.Size(); i++) {
          std::stringstream __stream_poses__;
          mros::json::Writer::Write(__root__["poses"][i], __stream_poses__);
          ((Path*)__msg__)->poses[i].parse(&((Path*)__msg__)->poses[i], __stream_poses__.str());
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
      uint32_t __poses_length__ = this->poses.size();
      __echo__ += "\"poses\":[";
      for( uint32_t i = 0; i < __poses_length__; i++) {
        if( i == (__poses_length__ - 1)) {
          __echo__ += this->poses[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->poses[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "nav_msgs/Path"; }
    static std::string getTypeStatic(){ return "nav_msgs/Path"; }
    virtual const std::string getMD5() const { return "6227e2b7e9cce15051f669a5e197bbf7"; }
    static std::string getMD5Static(){ return "6227e2b7e9cce15051f669a5e197bbf7"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/PoseStamped[] poses\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/PoseStamped[] poses\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::nav_msgs::Path> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::Path const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::Path> PathPtr;
typedef std::shared_ptr<mros::nav_msgs::Path const> PathConstPtr;

}
}
#endif
