#ifndef _MROS_MSG_object_recognition_msgs_RecognizedObjectArray_h
#define _MROS_MSG_object_recognition_msgs_RecognizedObjectArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/object_recognition_msgs/RecognizedObject.h"

namespace mros
{
namespace object_recognition_msgs
{

  class RecognizedObjectArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::object_recognition_msgs::RecognizedObject _objects_type;
      std::vector<_objects_type> objects;
      typedef float _cooccurrence_type;
      std::vector<_cooccurrence_type> cooccurrence;



    RecognizedObjectArray():
      header(),
      objects(0),
      cooccurrence(0)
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
      uint32_t __cooccurrence_length__ = this->cooccurrence.size();
      memcpy(__outbuffer__ + __offset__, &__cooccurrence_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cooccurrence.data(), __cooccurrence_length__ * 4);
      __offset__ += __cooccurrence_length__ * 4;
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
      uint32_t __cooccurrence_length__ = 0; 
      memcpy(&__cooccurrence_length__, __inbuffer__ + __offset__, 4);
      this->cooccurrence.resize(__cooccurrence_length__); 
      __offset__ += 4;
      memcpy(this->cooccurrence.data(), __inbuffer__ + __offset__, __cooccurrence_length__ * 4);
      __offset__ += __cooccurrence_length__ * 4;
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
      uint32_t __cooccurrence_length__ = this->cooccurrence.size();
      __length_ += 4;
      __length_ += __cooccurrence_length__ * 4;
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
        ((RecognizedObjectArray*)__msg__)->header.parse(&((RecognizedObjectArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_objects__ = mros::json::Array(__root__["objects"]);
        ((RecognizedObjectArray*)__msg__)->objects.resize(__array_objects__.Size()); 
        for( uint32_t i = 0; i < __array_objects__.Size(); i++) {
          std::stringstream __stream_objects__;
          mros::json::Writer::Write(__root__["objects"][i], __stream_objects__);
          ((RecognizedObjectArray*)__msg__)->objects[i].parse(&((RecognizedObjectArray*)__msg__)->objects[i], __stream_objects__.str());
        }
        mros::json::Array __array_cooccurrence__ = mros::json::Array(__root__["cooccurrence"]);
        ((RecognizedObjectArray*)__msg__)->cooccurrence.resize(__array_cooccurrence__.Size()); 
        for( uint32_t i = 0; i < __array_cooccurrence__.Size(); i++) {
          ((RecognizedObjectArray*)__msg__)->cooccurrence[i] = mros::json::Number(__root__["cooccurrence"][i]).Value();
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
      __echo__ += "],";
      uint32_t __cooccurrence_length__ = this->cooccurrence.size();
      __echo__ += "\"cooccurrence\":[";
      for( uint32_t i = 0; i < __cooccurrence_length__; i++) {
        if( i == (__cooccurrence_length__ - 1)) {
          std::stringstream ss_cooccurrencei; ss_cooccurrencei << cooccurrence[i] <<"";
          __echo__ += ss_cooccurrencei.str();
        } else {
          std::stringstream ss_cooccurrencei; ss_cooccurrencei << cooccurrence[i] <<",";
          __echo__ += ss_cooccurrencei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "object_recognition_msgs/RecognizedObjectArray"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/RecognizedObjectArray"; }
    virtual const std::string getMD5() const { return "bad6b1546b9ebcabb49fb3b858d78964"; }
    static std::string getMD5Static(){ return "bad6b1546b9ebcabb49fb3b858d78964"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObjectArray> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObjectArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObjectArray> RecognizedObjectArrayPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::RecognizedObjectArray const> RecognizedObjectArrayConstPtr;

}
}
#endif
