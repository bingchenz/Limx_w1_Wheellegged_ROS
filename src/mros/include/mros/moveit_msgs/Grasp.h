#ifndef _MROS_MSG_moveit_msgs_Grasp_h
#define _MROS_MSG_moveit_msgs_Grasp_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/trajectory_msgs/JointTrajectory.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/moveit_msgs/GripperTranslation.h"

namespace mros
{
namespace moveit_msgs
{

  class Grasp : public mros::Msg
  {
    public:
      typedef std::string _id_type;
      _id_type id;
      typedef mros::trajectory_msgs::JointTrajectory _pre_grasp_posture_type;
      _pre_grasp_posture_type pre_grasp_posture;
      typedef mros::trajectory_msgs::JointTrajectory _grasp_posture_type;
      _grasp_posture_type grasp_posture;
      typedef mros::geometry_msgs::PoseStamped _grasp_pose_type;
      _grasp_pose_type grasp_pose;
      typedef double _grasp_quality_type;
      _grasp_quality_type grasp_quality;
      typedef mros::moveit_msgs::GripperTranslation _pre_grasp_approach_type;
      _pre_grasp_approach_type pre_grasp_approach;
      typedef mros::moveit_msgs::GripperTranslation _post_grasp_retreat_type;
      _post_grasp_retreat_type post_grasp_retreat;
      typedef mros::moveit_msgs::GripperTranslation _post_place_retreat_type;
      _post_place_retreat_type post_place_retreat;
      typedef float _max_contact_force_type;
      _max_contact_force_type max_contact_force;
      typedef std::string _allowed_touch_objects_type;
      std::vector<_allowed_touch_objects_type> allowed_touch_objects;



    Grasp():
      id(""),
      pre_grasp_posture(),
      grasp_posture(),
      grasp_pose(),
      grasp_quality(0),
      pre_grasp_approach(),
      post_grasp_retreat(),
      post_place_retreat(),
      max_contact_force(0),
      allowed_touch_objects(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->pre_grasp_posture.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->grasp_posture.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->grasp_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &grasp_quality, 8);
      __offset__ += 8;
      __offset__ += this->pre_grasp_approach.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->post_grasp_retreat.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->post_place_retreat.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &max_contact_force, 4);
      __offset__ += 4;
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      memcpy(__outbuffer__ + __offset__, &__allowed_touch_objects_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = this->allowed_touch_objects[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_allowed_touch_objectsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->allowed_touch_objects[i].c_str(), __length_allowed_touch_objectsi__);
        __offset__ += __length_allowed_touch_objectsi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->pre_grasp_posture.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->grasp_posture.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->grasp_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&grasp_quality, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->pre_grasp_approach.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->post_grasp_retreat.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->post_place_retreat.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&max_contact_force, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __allowed_touch_objects_length__ = 0; 
      memcpy(&__allowed_touch_objects_length__, __inbuffer__ + __offset__, 4);
      this->allowed_touch_objects.resize(__allowed_touch_objects_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = 0;
        memcpy(&__length_allowed_touch_objectsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->allowed_touch_objects[i].assign((const char*)&__inbuffer__[__offset__], __length_allowed_touch_objectsi__);
        __offset__ += __length_allowed_touch_objectsi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      __length_ += this->pre_grasp_posture.serializedLength();
      __length_ += this->grasp_posture.serializedLength();
      __length_ += this->grasp_pose.serializedLength();
      __length_ += 8;
      __length_ += this->pre_grasp_approach.serializedLength();
      __length_ += this->post_grasp_retreat.serializedLength();
      __length_ += this->post_place_retreat.serializedLength();
      __length_ += 4;
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        uint32_t __length_allowed_touch_objectsi__ = this->allowed_touch_objects[i].size();
        __length_ += 4;
        __length_ += __length_allowed_touch_objectsi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Grasp*)__msg__)->id = mros::json::String(__root__["id"]).Value();
        std::stringstream __stream_pre_grasp_posture__;
        mros::json::Writer::Write(__root__["pre_grasp_posture"], __stream_pre_grasp_posture__);
        ((Grasp*)__msg__)->pre_grasp_posture.parse(&((Grasp*)__msg__)->pre_grasp_posture, __stream_pre_grasp_posture__.str());
        std::stringstream __stream_grasp_posture__;
        mros::json::Writer::Write(__root__["grasp_posture"], __stream_grasp_posture__);
        ((Grasp*)__msg__)->grasp_posture.parse(&((Grasp*)__msg__)->grasp_posture, __stream_grasp_posture__.str());
        std::stringstream __stream_grasp_pose__;
        mros::json::Writer::Write(__root__["grasp_pose"], __stream_grasp_pose__);
        ((Grasp*)__msg__)->grasp_pose.parse(&((Grasp*)__msg__)->grasp_pose, __stream_grasp_pose__.str());
        ((Grasp*)__msg__)->grasp_quality = mros::json::Number(__root__["grasp_quality"]).Value();
        std::stringstream __stream_pre_grasp_approach__;
        mros::json::Writer::Write(__root__["pre_grasp_approach"], __stream_pre_grasp_approach__);
        ((Grasp*)__msg__)->pre_grasp_approach.parse(&((Grasp*)__msg__)->pre_grasp_approach, __stream_pre_grasp_approach__.str());
        std::stringstream __stream_post_grasp_retreat__;
        mros::json::Writer::Write(__root__["post_grasp_retreat"], __stream_post_grasp_retreat__);
        ((Grasp*)__msg__)->post_grasp_retreat.parse(&((Grasp*)__msg__)->post_grasp_retreat, __stream_post_grasp_retreat__.str());
        std::stringstream __stream_post_place_retreat__;
        mros::json::Writer::Write(__root__["post_place_retreat"], __stream_post_place_retreat__);
        ((Grasp*)__msg__)->post_place_retreat.parse(&((Grasp*)__msg__)->post_place_retreat, __stream_post_place_retreat__.str());
        ((Grasp*)__msg__)->max_contact_force = mros::json::Number(__root__["max_contact_force"]).Value();
        mros::json::Array __array_allowed_touch_objects__ = mros::json::Array(__root__["allowed_touch_objects"]);
        ((Grasp*)__msg__)->allowed_touch_objects.resize(__array_allowed_touch_objects__.Size()); 
        for( uint32_t i = 0; i < __array_allowed_touch_objects__.Size(); i++) {
          ((Grasp*)__msg__)->allowed_touch_objects[i] = mros::json::String(__root__["allowed_touch_objects"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += ",";
      __echo__ += "\"pre_grasp_posture\":";
      __echo__ += this->pre_grasp_posture.echo();
      __echo__ += ",";
      __echo__ += "\"grasp_posture\":";
      __echo__ += this->grasp_posture.echo();
      __echo__ += ",";
      __echo__ += "\"grasp_pose\":";
      __echo__ += this->grasp_pose.echo();
      __echo__ += ",";
      std::stringstream ss_grasp_quality; ss_grasp_quality << "\"grasp_quality\":" << grasp_quality <<",";
      __echo__ += ss_grasp_quality.str();
      __echo__ += "\"pre_grasp_approach\":";
      __echo__ += this->pre_grasp_approach.echo();
      __echo__ += ",";
      __echo__ += "\"post_grasp_retreat\":";
      __echo__ += this->post_grasp_retreat.echo();
      __echo__ += ",";
      __echo__ += "\"post_place_retreat\":";
      __echo__ += this->post_place_retreat.echo();
      __echo__ += ",";
      std::stringstream ss_max_contact_force; ss_max_contact_force << "\"max_contact_force\":" << max_contact_force <<",";
      __echo__ += ss_max_contact_force.str();
      uint32_t __allowed_touch_objects_length__ = this->allowed_touch_objects.size();
      __echo__ += "\"allowed_touch_objects\":[";
      for( uint32_t i = 0; i < __allowed_touch_objects_length__; i++) {
        if( i == (__allowed_touch_objects_length__ - 1)) {
          __echo__ += matchString2(allowed_touch_objects[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(allowed_touch_objects[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/Grasp"; }
    static std::string getTypeStatic(){ return "moveit_msgs/Grasp"; }
    virtual const std::string getMD5() const { return "e26c8fb64f589c33c5d5e54bd7b5e4cb"; }
    static std::string getMD5Static(){ return "e26c8fb64f589c33c5d5e54bd7b5e4cb"; }
    virtual const std::string getDefinition() const { return "string id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::Grasp> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::Grasp const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::Grasp> GraspPtr;
typedef std::shared_ptr<mros::moveit_msgs::Grasp const> GraspConstPtr;

}
}
#endif
