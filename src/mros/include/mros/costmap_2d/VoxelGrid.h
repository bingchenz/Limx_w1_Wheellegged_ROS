#ifndef _MROS_MSG_costmap_2d_VoxelGrid_h
#define _MROS_MSG_costmap_2d_VoxelGrid_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point32.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace costmap_2d
{

  class VoxelGrid : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _data_type;
      std::vector<_data_type> data;
      typedef mros::geometry_msgs::Point32 _origin_type;
      _origin_type origin;
      typedef mros::geometry_msgs::Vector3 _resolutions_type;
      _resolutions_type resolutions;
      typedef uint32_t _size_x_type;
      _size_x_type size_x;
      typedef uint32_t _size_y_type;
      _size_y_type size_y;
      typedef uint32_t _size_z_type;
      _size_z_type size_z;



    VoxelGrid():
      header(),
      data(0),
      origin(),
      resolutions(),
      size_x(0),
      size_y(0),
      size_z(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 4);
      __offset__ += __data_length__ * 4;
      __offset__ += this->origin.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->resolutions.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &size_x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &size_y, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &size_z, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 4);
      __offset__ += __data_length__ * 4;
      __offset__ += this->origin.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->resolutions.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&size_x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&size_y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&size_z, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 4;
      __length_ += this->origin.serializedLength();
      __length_ += this->resolutions.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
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
        ((VoxelGrid*)__msg__)->header.parse(&((VoxelGrid*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((VoxelGrid*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((VoxelGrid*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
        std::stringstream __stream_origin__;
        mros::json::Writer::Write(__root__["origin"], __stream_origin__);
        ((VoxelGrid*)__msg__)->origin.parse(&((VoxelGrid*)__msg__)->origin, __stream_origin__.str());
        std::stringstream __stream_resolutions__;
        mros::json::Writer::Write(__root__["resolutions"], __stream_resolutions__);
        ((VoxelGrid*)__msg__)->resolutions.parse(&((VoxelGrid*)__msg__)->resolutions, __stream_resolutions__.str());
        ((VoxelGrid*)__msg__)->size_x = mros::json::Number(__root__["size_x"]).Value();
        ((VoxelGrid*)__msg__)->size_y = mros::json::Number(__root__["size_y"]).Value();
        ((VoxelGrid*)__msg__)->size_z = mros::json::Number(__root__["size_z"]).Value();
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
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          std::stringstream ss_datai; ss_datai << data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"origin\":";
      __echo__ += this->origin.echo();
      __echo__ += ",";
      __echo__ += "\"resolutions\":";
      __echo__ += this->resolutions.echo();
      __echo__ += ",";
      std::stringstream ss_size_x; ss_size_x << "\"size_x\":" << size_x <<",";
      __echo__ += ss_size_x.str();
      std::stringstream ss_size_y; ss_size_y << "\"size_y\":" << size_y <<",";
      __echo__ += ss_size_y.str();
      std::stringstream ss_size_z; ss_size_z << "\"size_z\":" << size_z <<"";
      __echo__ += ss_size_z.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "costmap_2d/VoxelGrid"; }
    static std::string getTypeStatic(){ return "costmap_2d/VoxelGrid"; }
    virtual const std::string getMD5() const { return "48a040827e1322073d78ece5a497029c"; }
    static std::string getMD5Static(){ return "48a040827e1322073d78ece5a497029c"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint32[] data\ngeometry_msgs/Point32 origin\ngeometry_msgs/Vector3 resolutions\nuint32 size_x\nuint32 size_y\nuint32 size_z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint32[] data\ngeometry_msgs/Point32 origin\ngeometry_msgs/Vector3 resolutions\nuint32 size_x\nuint32 size_y\nuint32 size_z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::costmap_2d::VoxelGrid> Ptr;
    typedef std::shared_ptr<mros::costmap_2d::VoxelGrid const> ConstPtr;
  };


typedef std::shared_ptr<mros::costmap_2d::VoxelGrid> VoxelGridPtr;
typedef std::shared_ptr<mros::costmap_2d::VoxelGrid const> VoxelGridConstPtr;

}
}
#endif
