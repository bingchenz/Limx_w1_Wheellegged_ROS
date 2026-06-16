#ifndef _MROS_MSG_perception_msgs_ObjectArray_h
#define _MROS_MSG_perception_msgs_ObjectArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/perception_msgs/Object.h"

namespace mros
{
namespace perception_msgs
{

  class ObjectArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::perception_msgs::Object _objects_type;
      std::vector<_objects_type> objects;



    ObjectArray():
      header(),
      objects(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __objects_length__ = this->objects.size();
      memcpy(__outbuffer__ + __offset__, &__objects_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __objects_length__; i++) {
        __offset__ += this->objects[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __objects_length__ = 0; 
      memcpy(&__objects_length__, __inbuffer__ + __offset__, 4);
      this->objects.resize(__objects_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __objects_length__; i++) {
        __offset__ += this->objects[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __objects_length__ = this->objects.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __objects_length__; i++) {
        __length_ += this->objects[i].serializedLength();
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
        ((ObjectArray*)__msg__)->header.parse(&((ObjectArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_objects__ = mros::json::Array(__root__["objects"]);
        ((ObjectArray*)__msg__)->objects.resize(__array_objects__.Size()); 
        for( uint32_t i = 0; i < __array_objects__.Size(); i++) {
          std::stringstream __stream_objects__;
          mros::json::Writer::Write(__root__["objects"][i], __stream_objects__);
          ((ObjectArray*)__msg__)->objects[i].parse(&((ObjectArray*)__msg__)->objects[i], __stream_objects__.str());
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
      uint32_t __objects_length__ = this->objects.size();
      __echo__ += "\"objects\":[";
      for( uint32_t i = 0; i < __objects_length__; i++) {
        if( i == (__objects_length__ - 1)) {
          __echo__ += this->objects[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->objects[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "perception_msgs/ObjectArray"; }
    static std::string getTypeStatic(){ return "perception_msgs/ObjectArray"; }
    virtual const std::string getMD5() const { return "4bf674d7c77a13bda3b5d1ab78ed6062"; }
    static std::string getMD5Static(){ return "4bf674d7c77a13bda3b5d1ab78ed6062"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nperception_msgs/Object[] objects\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: perception_msgs/Object\nstd_msgs/Header header\nuint32 id\nstring label\nfloat32 score\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 dimensions\ngeometry_msgs/PolygonStamped convex_hull\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PolygonStamped\nstd_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nperception_msgs/Object[] objects\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: perception_msgs/Object\nstd_msgs/Header header\nuint32 id\nstring label\nfloat32 score\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 dimensions\ngeometry_msgs/PolygonStamped convex_hull\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PolygonStamped\nstd_msgs/Header header\ngeometry_msgs/Polygon polygon\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Polygon\ngeometry_msgs/Point32[] points\n================================================================================\nMSG: geometry_msgs/Point32\nfloat32 x\nfloat32 y\nfloat32 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::perception_msgs::ObjectArray> Ptr;
    typedef std::shared_ptr<mros::perception_msgs::ObjectArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::perception_msgs::ObjectArray> ObjectArrayPtr;
typedef std::shared_ptr<mros::perception_msgs::ObjectArray const> ObjectArrayConstPtr;

}
}
#endif
