#ifndef _MROS_MSG_object_recognition_msgs_ObjectRecognitionAction_h
#define _MROS_MSG_object_recognition_msgs_ObjectRecognitionAction_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionGoal.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionResult.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionFeedback.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectRecognitionAction : public mros::Msg
  {
    public:
      typedef mros::object_recognition_msgs::ObjectRecognitionActionGoal _action_goal_type;
      _action_goal_type action_goal;
      typedef mros::object_recognition_msgs::ObjectRecognitionActionResult _action_result_type;
      _action_result_type action_result;
      typedef mros::object_recognition_msgs::ObjectRecognitionActionFeedback _action_feedback_type;
      _action_feedback_type action_feedback;



    ObjectRecognitionAction():
      action_goal(),
      action_result(),
      action_feedback()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->action_goal.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_result.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->action_feedback.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->action_goal.serializedLength();
      __length_ += this->action_result.serializedLength();
      __length_ += this->action_feedback.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_action_goal__;
        mros::json::Writer::Write(__root__["action_goal"], __stream_action_goal__);
        ((ObjectRecognitionAction*)__msg__)->action_goal.parse(&((ObjectRecognitionAction*)__msg__)->action_goal, __stream_action_goal__.str());
        std::stringstream __stream_action_result__;
        mros::json::Writer::Write(__root__["action_result"], __stream_action_result__);
        ((ObjectRecognitionAction*)__msg__)->action_result.parse(&((ObjectRecognitionAction*)__msg__)->action_result, __stream_action_result__.str());
        std::stringstream __stream_action_feedback__;
        mros::json::Writer::Write(__root__["action_feedback"], __stream_action_feedback__);
        ((ObjectRecognitionAction*)__msg__)->action_feedback.parse(&((ObjectRecognitionAction*)__msg__)->action_feedback, __stream_action_feedback__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"action_goal\":";
      __echo__ += this->action_goal.echo();
      __echo__ += ",";
      __echo__ += "\"action_result\":";
      __echo__ += this->action_result.echo();
      __echo__ += ",";
      __echo__ += "\"action_feedback\":";
      __echo__ += this->action_feedback.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectRecognitionAction"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectRecognitionAction"; }
    virtual const std::string getMD5() const { return "7d8979a0cf97e5078553ee3efee047d2"; }
    static std::string getMD5Static(){ return "7d8979a0cf97e5078553ee3efee047d2"; }
    virtual const std::string getDefinition() const { return "object_recognition_msgs/ObjectRecognitionActionGoal action_goal\nobject_recognition_msgs/ObjectRecognitionActionResult action_result\nobject_recognition_msgs/ObjectRecognitionActionFeedback action_feedback\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nobject_recognition_msgs/ObjectRecognitionGoal goal\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionResult result\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionGoal\nbool use_roi\nfloat32[] filter_limits\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionResult\nobject_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionFeedback\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "object_recognition_msgs/ObjectRecognitionActionGoal action_goal\nobject_recognition_msgs/ObjectRecognitionActionResult action_result\nobject_recognition_msgs/ObjectRecognitionActionFeedback action_feedback\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionGoal\nstd_msgs/Header header\nactionlib_msgs/GoalID goal_id\nobject_recognition_msgs/ObjectRecognitionGoal goal\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionResult\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionResult result\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionActionFeedback\nstd_msgs/Header header\nactionlib_msgs/GoalStatus status\nobject_recognition_msgs/ObjectRecognitionFeedback feedback\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: actionlib_msgs/GoalID\ntime stamp\nstring id\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionGoal\nbool use_roi\nfloat32[] filter_limits\n================================================================================\nMSG: actionlib_msgs/GoalStatus\nactionlib_msgs/GoalID goal_id\nuint8 status\nuint8 PENDING         = 0\nuint8 ACTIVE          = 1\nuint8 PREEMPTED       = 2\nuint8 SUCCEEDED       = 3\nuint8 ABORTED         = 4\nuint8 REJECTED        = 5\nuint8 PREEMPTING      = 6\nuint8 RECALLING       = 7\nuint8 RECALLED        = 8\nuint8 LOST            = 9\nstring text\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionResult\nobject_recognition_msgs/RecognizedObjectArray recognized_objects\n================================================================================\nMSG: object_recognition_msgs/ObjectRecognitionFeedback\n================================================================================\nMSG: object_recognition_msgs/RecognizedObjectArray\nstd_msgs/Header header\nobject_recognition_msgs/RecognizedObject[] objects\nfloat32[] cooccurrence\n================================================================================\nMSG: object_recognition_msgs/RecognizedObject\nstd_msgs/Header header\nobject_recognition_msgs/ObjectType type\nfloat32 confidence\nsensor_msgs/PointCloud2[] point_clouds\nshape_msgs/Mesh bounding_mesh\ngeometry_msgs/Point[] bounding_contours\ngeometry_msgs/PoseWithCovarianceStamped pose\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/PoseWithCovarianceStamped\nstd_msgs/Header header\ngeometry_msgs/PoseWithCovariance pose\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/PoseWithCovariance\ngeometry_msgs/Pose pose\nfloat64[36] covariance\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionAction> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionAction const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionAction> ObjectRecognitionActionPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectRecognitionAction const> ObjectRecognitionActionConstPtr;

}
}
#endif
