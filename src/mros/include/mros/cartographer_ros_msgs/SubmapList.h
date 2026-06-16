#ifndef _MROS_MSG_cartographer_ros_msgs_SubmapList_h
#define _MROS_MSG_cartographer_ros_msgs_SubmapList_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/cartographer_ros_msgs/SubmapEntry.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class SubmapList : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::cartographer_ros_msgs::SubmapEntry _submap_type;
      std::vector<_submap_type> submap;



    SubmapList():
      header(),
      submap(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __submap_length__ = this->submap.size();
      memcpy(__outbuffer__ + __offset__, &__submap_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __submap_length__; i++) {
        __offset__ += this->submap[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __submap_length__ = 0; 
      memcpy(&__submap_length__, __inbuffer__ + __offset__, 4);
      this->submap.resize(__submap_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __submap_length__; i++) {
        __offset__ += this->submap[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __submap_length__ = this->submap.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __submap_length__; i++) {
        __length_ += this->submap[i].serializedLength();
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
        ((SubmapList*)__msg__)->header.parse(&((SubmapList*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_submap__ = mros::json::Array(__root__["submap"]);
        ((SubmapList*)__msg__)->submap.resize(__array_submap__.Size()); 
        for( uint32_t i = 0; i < __array_submap__.Size(); i++) {
          std::stringstream __stream_submap__;
          mros::json::Writer::Write(__root__["submap"][i], __stream_submap__);
          ((SubmapList*)__msg__)->submap[i].parse(&((SubmapList*)__msg__)->submap[i], __stream_submap__.str());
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
      uint32_t __submap_length__ = this->submap.size();
      __echo__ += "\"submap\":[";
      for( uint32_t i = 0; i < __submap_length__; i++) {
        if( i == (__submap_length__ - 1)) {
          __echo__ += this->submap[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->submap[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/SubmapList"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/SubmapList"; }
    virtual const std::string getMD5() const { return "73b1e412208f0787050395996f6143db"; }
    static std::string getMD5Static(){ return "73b1e412208f0787050395996f6143db"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ncartographer_ros_msgs/SubmapEntry[] submap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: cartographer_ros_msgs/SubmapEntry\nint32 trajectory_id\nint32 submap_index\nint32 submap_version\ngeometry_msgs/Pose pose\nbool is_frozen\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ncartographer_ros_msgs/SubmapEntry[] submap\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: cartographer_ros_msgs/SubmapEntry\nint32 trajectory_id\nint32 submap_index\nint32 submap_version\ngeometry_msgs/Pose pose\nbool is_frozen\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapList> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapList const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapList> SubmapListPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapList const> SubmapListConstPtr;

}
}
#endif
