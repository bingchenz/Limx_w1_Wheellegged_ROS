#ifndef _MROS_MSG_object_recognition_msgs_RecognizedObject_h
#define _MROS_MSG_object_recognition_msgs_RecognizedObject_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/object_recognition_msgs/ObjectType.h"
#include "mros/sensor_msgs/PointCloud2.h"
#include "mros/shape_msgs/Mesh.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/geometry_msgs/PoseWithCovarianceStamped.h"

namespace mros
{
namespace object_recognition_msgs
{

  class RecognizedObject : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::object_recognition_msgs::ObjectType _type_type;
      _type_type type;
      typedef float _confidence_type;
      _confidence_type confidence;
      typedef mros::sensor_msgs::PointCloud2 _point_clouds_type;
      std::vector<_point_clouds_type> point_clouds;
      typedef mros::shape_msgs::Mesh _bounding_mesh_type;
      _bounding_mesh_type bounding_mesh;
      typedef mros::geometry_msgs::Point _bounding_contours_type;
      std::vector<_bounding_contours_type> bounding_contours;
      typedef mros::geometry_msgs::PoseWithCovarianceStamped _pose_type;
      _pose_type pose;



    RecognizedObject():
      header(),
      type(),
      confidence(0),
      point_clouds(0),
      bounding_mesh(),
      bounding_contours(0),
      pose()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->type.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &confidence, 4);
      __offset__ += 4;
      uint32_t __point_clouds_length__ = this->point_clouds.size();
      memcpy(__outbuffer__ + __offset__, &__point_clouds_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __point_clouds_length__; i++) {
        __offset__ += this->point_clouds[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->bounding_mesh.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __bounding_contours_length__ = this->bounding_contours.size();
      memcpy(__outbuffer__ + __offset__, &__bounding_contours_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __bounding_contours_length__; i++) {
        __offset__ += this->bounding_contours[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->type.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&confidence, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __point_clouds_length__ = 0; 
      memcpy(&__point_clouds_length__, __inbuffer__ + __offset__, 4);
      this->point_clouds.resize(__point_clouds_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __point_clouds_length__; i++) {
        __offset__ += this->point_clouds[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->bounding_mesh.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __bounding_contours_length__ = 0; 
      memcpy(&__bounding_contours_length__, __inbuffer__ + __offset__, 4);
      this->bounding_contours.resize(__bounding_contours_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __bounding_contours_length__; i++) {
        __offset__ += this->bounding_contours[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->type.serializedLength();
      __length_ += 4;
      uint32_t __point_clouds_length__ = this->point_clouds.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __point_clouds_length__; i++) {
        __length_ += this->point_clouds[i].serializedLength();
      }
      __length_ += this->bounding_mesh.serializedLength();
      uint32_t __bounding_contours_length__ = this->bounding_contours.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __bounding_contours_length__; i++) {
        __length_ += this->bounding_contours[i].serializedLength();
      }
      __length_ += this->pose.serializedLength();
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
        ((RecognizedObject*)__msg__)->header.parse(&((RecognizedObject*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_type__;
        mros::json::Writer::Write(__root__["type"], __stream_type__);
        ((RecognizedObject*)__msg__)->type.parse(&((RecognizedObject*)__msg__)->type, __stream_type__.str());
        ((RecognizedObject*)__msg__)->confidence = mros::json::Number(__root__["confidence"]).Value();
        mros::json::Array __array_point_clouds__ = mros::json::Array(__root__["point_clouds"]);
        ((RecognizedObject*)__msg__)->point_clouds.resize(__array_point_clouds__.Size()); 
        for( uint32_t i = 0; i < __array_point_clouds__.Size(); i++) {
          std::stringstream __stream_point_clouds__;
          mros::json::Writer::Write(__root__["point_clouds"][i], __stream_point_clouds__);
          ((RecognizedObject*)__msg__)->point_clouds[i].parse(&((RecognizedObject*)__msg__)->point_clouds[i], __stream_point_clouds__.str());
        }
        std::stringstream __stream_bounding_mesh__;
        mros::json::Writer::Write(__root__["bounding_mesh"], __stream_bounding_mesh__);
        ((RecognizedObject*)__msg__)->bounding_mesh.parse(&((RecognizedObject*)__msg__)->bounding_mesh, __stream_bounding_mesh__.str());
        mros::json::Array __array_bounding_contours__ = mros::json::Array(__root__["bounding_contours"]);
        ((RecognizedObject*)__msg__)->bounding_contours.resize(__array_bounding_contours__.Size()); 
        for( uint32_t i = 0; i < __array_bounding_contours__.Size(); i++) {
          std::stringstream __stream_bounding_contours__;
          mros::json::Writer::Write(__root__["bounding_contours"][i], __stream_bounding_contours__);
          ((RecognizedObject*)__msg__)->bounding_contours[i].parse(&((RecognizedObject*)__msg__)->bounding_contours[i], __stream_bounding_contours__.str());
        }
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((RecognizedObject*)__msg__)->pose.parse(&((RecognizedObject*)__msg__)->pose, __stream_pose__.str());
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
      __echo__ += "\"type\":";
      __echo__ += this->type.echo();
      __echo__ += ",";
      std::stringstream ss_confidence; ss_confidence << "\"confidence\":" << confidence <<",";
      __echo__ += ss_confidence.str();
      uint32_t __point_clouds_length__ = this->point_clouds.size();
      __echo__ += "\"point_clouds\":[";
      for( uint32_t i = 0; i < __point_clouds_length__; i++) {
        if( i == (__point_clouds_length__ - 1)) {
          __echo__ += this->point_clouds[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->point_clouds[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"bounding_mesh\":";
      __echo__ += this->bounding_mesh.echo();
      __echo__ += ",";
      uint32_t __bounding_contours_length__ = this->bounding_contours.size();
      __echo__ += "\"bounding_contours\":[";
      for( uint32_t i = 0; i < __bounding_contours_length__; i++) {
        if( i == (__bounding_contours_length__ - 1)) {
          __echo__ += this->bounding_contours[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->bounding_contours[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "object_recognition_msgs/RecognizedObject"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/RecognizedObject"; }
    virtual const std::string getMD5() const { return "f92c4cb29ba11f26c5f7219de97e900d"; }
    static std::string getMD5Static(){ return "f92c4cb29ba11f26c5f7219de97e900d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObject> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObject const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObject> RecognizedObjectPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObject const> RecognizedObjectConstPtr;

}
}
#endif
