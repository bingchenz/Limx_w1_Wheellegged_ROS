#ifndef _MROS_MSG_cartographer_ros_msgs_SubmapTexture_h
#define _MROS_MSG_cartographer_ros_msgs_SubmapTexture_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class SubmapTexture : public mros::Msg
  {
    public:
      typedef uint8_t _cells_type;
      std::vector<_cells_type> cells;
      typedef int32_t _width_type;
      _width_type width;
      typedef int32_t _height_type;
      _height_type height;
      typedef double _resolution_type;
      _resolution_type resolution;
      typedef mros::geometry_msgs::Pose _slice_pose_type;
      _slice_pose_type slice_pose;



    SubmapTexture():
      cells(0),
      width(0),
      height(0),
      resolution(0),
      slice_pose()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __cells_length__ = this->cells.size();
      memcpy(__outbuffer__ + __offset__, &__cells_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cells.data(), __cells_length__ * 1);
      __offset__ += __cells_length__ * 1;
      memcpy(__outbuffer__ + __offset__, &width, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &height, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &resolution, 8);
      __offset__ += 8;
      __offset__ += this->slice_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __cells_length__ = 0; 
      memcpy(&__cells_length__, __inbuffer__ + __offset__, 4);
      this->cells.resize(__cells_length__); 
      __offset__ += 4;
      memcpy(this->cells.data(), __inbuffer__ + __offset__, __cells_length__ * 1);
      __offset__ += __cells_length__ * 1;
      memcpy(&width, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&height, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&resolution, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->slice_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __cells_length__ = this->cells.size();
      __length_ += 4;
      __length_ += __cells_length__ * 1;
      __length_ += 4;
      __length_ += 4;
      __length_ += 8;
      __length_ += this->slice_pose.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_cells__ = mros::json::Array(__root__["cells"]);
        ((SubmapTexture*)__msg__)->cells.resize(__array_cells__.Size()); 
        for( uint32_t i = 0; i < __array_cells__.Size(); i++) {
          ((SubmapTexture*)__msg__)->cells[i] = mros::json::Number(__root__["cells"][i]).Value();
        }
        ((SubmapTexture*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((SubmapTexture*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((SubmapTexture*)__msg__)->resolution = mros::json::Number(__root__["resolution"]).Value();
        std::stringstream __stream_slice_pose__;
        mros::json::Writer::Write(__root__["slice_pose"], __stream_slice_pose__);
        ((SubmapTexture*)__msg__)->slice_pose.parse(&((SubmapTexture*)__msg__)->slice_pose, __stream_slice_pose__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __cells_length__ = this->cells.size();
      __echo__ += "\"cells\":[";
      for( uint32_t i = 0; i < __cells_length__; i++) {
        if( i == (__cells_length__ - 1)) {
          std::stringstream ss_cellsi; ss_cellsi << (uint16_t)cells[i] <<"";
          __echo__ += ss_cellsi.str();
        } else {
          std::stringstream ss_cellsi; ss_cellsi << (uint16_t)cells[i] <<",";
          __echo__ += ss_cellsi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_resolution; ss_resolution << "\"resolution\":" << resolution <<",";
      __echo__ += ss_resolution.str();
      __echo__ += "\"slice_pose\":";
      __echo__ += this->slice_pose.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/SubmapTexture"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/SubmapTexture"; }
    virtual const std::string getMD5() const { return "26187fc048d2d8e578b6c781f3b53158"; }
    static std::string getMD5Static(){ return "26187fc048d2d8e578b6c781f3b53158"; }
    virtual const std::string getDefinition() const { return "uint8[] cells\nint32 width\nint32 height\nfloat64 resolution\ngeometry_msgs/Pose slice_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "uint8[] cells\nint32 width\nint32 height\nfloat64 resolution\ngeometry_msgs/Pose slice_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapTexture> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapTexture const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapTexture> SubmapTexturePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapTexture const> SubmapTextureConstPtr;

}
}
#endif
