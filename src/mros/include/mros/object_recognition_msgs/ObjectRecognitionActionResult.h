#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionResult_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionActionResult_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/actionlib_msgs/GoalStatus.h"
#include "mros/object_recognition_msgs/ObjectRecognitionResult.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionActionResult : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::actionlib_msgs::GoalStatus _status_type;
      _status_type status;
      typedef mros::object_recognition_msgs::ObjectRecognitionResult _result_type;
      _result_type result;



    ObjectRecognitionActionResult():
      header(),
      status(),
      result()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->result.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->result.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->status.serializedLength();
      __length_ += this->result.serializedLength();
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
        ((ObjectRecognitionActionResult*)__msg__)->header.parse(&((ObjectRecognitionActionResult*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((ObjectRecognitionActionResult*)__msg__)->status.parse(&((ObjectRecognitionActionResult*)__msg__)->status, __stream_status__.str());
        std::stringstream __stream_result__;
        mros::json::Writer::Write(__root__["result"], __stream_result__);
        ((ObjectRecognitionActionResult*)__msg__)->result.parse(&((ObjectRecognitionActionResult*)__msg__)->result, __stream_result__.str());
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
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      __echo__ += "\"result\":";
      __echo__ += this->result.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionActionResult"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionActionResult"; }
    virtual const std::string getMD5() const { return "1ef766aeca50bc1bb70773fc73d4471d"; }
    static std::string getMD5Static(){ return "1ef766aeca50bc1bb70773fc73d4471d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionResult result\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionResult\nobject_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionResult result\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionResult\nobject_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionResult> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionResult const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionResult> ObjectRecognitionActionResultPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionActionResult const> ObjectRecognitionActionResultConstPtr;

}
}
#endif
