#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionResult_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/object_recognition_msgs/RecognizedObjectArray.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionResult : public mros::Msg
  {
    public:
      typedef mros::object_recognition_msgs::RecognizedObjectArray _recognized_objects_type;
      _recognized_objects_type recognized_objects;



    ObjectRecognitionResult():
      recognized_objects()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->recognized_objects.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->recognized_objects.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->recognized_objects.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_recognized_objects__;
        mros::json::Writer::Write(__root__["recognized_objects"], __stream_recognized_objects__);
        ((ObjectRecognitionResult*)__msg__)->recognized_objects.parse(&((ObjectRecognitionResult*)__msg__)->recognized_objects, __stream_recognized_objects__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"recognized_objects\":";
      __echo__ += this->recognized_objects.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionResult"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionResult"; }
    virtual const std::string getMD5() const { return "868e41288f9f8636e2b6c51f1af6aa9c"; }
    static std::string getMD5Static(){ return "868e41288f9f8636e2b6c51f1af6aa9c"; }
    virtual const std::string getDefinition() const { return "object_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "object_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionResult> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionResult> ObjectRecognitionResultPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionResult const> ObjectRecognitionResultConstPtr;

}
}
#endif
