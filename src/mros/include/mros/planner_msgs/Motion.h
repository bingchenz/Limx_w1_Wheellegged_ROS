#ifndef _MROS_MSG_planner_msgs_Motion_h
#define _MROS_MSG_planner_msgs_Motion_h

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
namespace planner_msgs
{

  class Motion : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int8_t _type_type;
      _type_type type;
      typedef mros::geometry_msgs::PoseStamped _path_type;
      std::vector<_path_type> path;



    Motion():
      header(),
      type(0),
      path(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &type, 1);
      __offset__ += 1;
      uint32_t __path_length__ = this->path.size();
      memcpy(__outbuffer__ + __offset__, &__path_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __path_length__; i++) {
        __offset__ += this->path[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __path_length__ = 0; 
      memcpy(&__path_length__, __inbuffer__ + __offset__, 4);
      this->path.resize(__path_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __path_length__; i++) {
        __offset__ += this->path[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      uint32_t __path_length__ = this->path.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __path_length__; i++) {
        __length_ += this->path[i].serializedLength();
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
        ((Motion*)__msg__)->header.parse(&((Motion*)__msg__)->header, __stream_header__.str());
        ((Motion*)__msg__)->type = mros::json::Number(__root__["type"]).Value();
        mros::json::Array __array_path__ = mros::json::Array(__root__["path"]);
        ((Motion*)__msg__)->path.resize(__array_path__.Size()); 
        for( uint32_t i = 0; i < __array_path__.Size(); i++) {
          std::stringstream __stream_path__;
          mros::json::Writer::Write(__root__["path"][i], __stream_path__);
          ((Motion*)__msg__)->path[i].parse(&((Motion*)__msg__)->path[i], __stream_path__.str());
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
      std::stringstream ss_type; ss_type << "\"type\":" << (int16_t)type <<",";
      __echo__ += ss_type.str();
      uint32_t __path_length__ = this->path.size();
      __echo__ += "\"path\":[";
      for( uint32_t i = 0; i < __path_length__; i++) {
        if( i == (__path_length__ - 1)) {
          __echo__ += this->path[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->path[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "planner_msgs/Motion"; }
    static std::string getTypeStatic(){ return "planner_msgs/Motion"; }
    virtual const std::string getMD5() const { return "90f835389a94351fb10c8f3fc323f290"; }
    static std::string getMD5Static(){ return "90f835389a94351fb10c8f3fc323f290"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint8 type\ngeometry_msgs/PoseStamped[] path\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint8 type\ngeometry_msgs/PoseStamped[] path\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::planner_msgs::Motion> Ptr;
    typedef std::shared_ptr<mros::planner_msgs::Motion const> ConstPtr;
  };


typedef std::shared_ptr<mros::planner_msgs::Motion> MotionPtr;
typedef std::shared_ptr<mros::planner_msgs::Motion const> MotionConstPtr;

}
}
#endif
