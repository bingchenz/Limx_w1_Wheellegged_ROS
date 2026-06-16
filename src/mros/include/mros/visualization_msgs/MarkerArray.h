#ifndef _MROS_MSG_visualization_msgs_MarkerArray_h
#define _MROS_MSG_visualization_msgs_MarkerArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/visualization_msgs/Marker.h"

namespace mros
{
namespace visualization_msgs
{

  class MarkerArray : public mros::Msg
  {
    public:
      typedef mros::visualization_msgs::Marker _markers_type;
      std::vector<_markers_type> markers;



    MarkerArray():
      markers(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __markers_length__ = this->markers.size();
      memcpy(__outbuffer__ + __offset__, &__markers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __offset__ += this->markers[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __markers_length__ = 0; 
      memcpy(&__markers_length__, __inbuffer__ + __offset__, 4);
      this->markers.resize(__markers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __offset__ += this->markers[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __markers_length__ = this->markers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __markers_length__; i++) {
        __length_ += this->markers[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_markers__ = mros::json::Array(__root__["markers"]);
        ((MarkerArray*)__msg__)->markers.resize(__array_markers__.Size()); 
        for( uint32_t i = 0; i < __array_markers__.Size(); i++) {
          std::stringstream __stream_markers__;
          mros::json::Writer::Write(__root__["markers"][i], __stream_markers__);
          ((MarkerArray*)__msg__)->markers[i].parse(&((MarkerArray*)__msg__)->markers[i], __stream_markers__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __markers_length__ = this->markers.size();
      __echo__ += "\"markers\":[";
      for( uint32_t i = 0; i < __markers_length__; i++) {
        if( i == (__markers_length__ - 1)) {
          __echo__ += this->markers[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->markers[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "visualization_msgs/MarkerArray"; }
    static std::string getTypeStatic(){ return "visualization_msgs/MarkerArray"; }
    virtual const std::string getMD5() const { return "d155b9ce5188fbaf89745847fd5882d7"; }
    static std::string getMD5Static(){ return "d155b9ce5188fbaf89745847fd5882d7"; }
    virtual const std::string getDefinition() const { return "visualization_msgs/Marker[] markers\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "visualization_msgs/Marker[] markers\n================================================================================\nMSG: visualization_msgs/Marker\nuint8 ARROW=0\nuint8 CUBE=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 LINE_STRIP=4\nuint8 LINE_LIST=5\nuint8 CUBE_LIST=6\nuint8 SPHERE_LIST=7\nuint8 POINTS=8\nuint8 TEXT_VIEW_FACING=9\nuint8 MESH_RESOURCE=10\nuint8 TRIANGLE_LIST=11\nuint8 ADD=0\nuint8 MODIFY=0\nuint8 DELETE=2\nuint8 DELETEALL=3\nstd_msgs/Header header\nstring ns\nint32 id\nint32 type\nint32 action\ngeometry_msgs/Pose pose\ngeometry_msgs/Vector3 scale\nstd_msgs/ColorRGBA color\nduration lifetime\nbool frame_locked\ngeometry_msgs/Point[] points\nstd_msgs/ColorRGBA[] colors\nstring text\nstring mesh_resource\nbool mesh_use_embedded_materials\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/ColorRGBA\nfloat32 r\nfloat32 g\nfloat32 b\nfloat32 a\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::visualization_msgs::MarkerArray> Ptr;
    typedef std::shared_ptr<mros::visualization_msgs::MarkerArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::visualization_msgs::MarkerArray> MarkerArrayPtr;
typedef std::shared_ptr<mros::visualization_msgs::MarkerArray const> MarkerArrayConstPtr;

}
}
#endif
