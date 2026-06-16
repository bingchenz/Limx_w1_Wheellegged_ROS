#ifndef _MROS_SRV_moveit_msgs_GraspPlanning_h
#define _MROS_SRV_moveit_msgs_GraspPlanning_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"
#include "mros/moveit_msgs/CollisionObject.h"
#include "mros/moveit_msgs/Grasp.h"

namespace mros
{
namespace moveit_msgs
{

static const char GRASPPLANNING[] = "moveit_msgs/GraspPlanning";

  class GraspPlanningRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef mros::moveit_msgs::CollisionObject _target_type;
      _target_type target;
      typedef std::string _support_surfaces_type;
      std::vector<_support_surfaces_type> support_surfaces;
      typedef mros::moveit_msgs::Grasp _candidate_grasps_type;
      std::vector<_candidate_grasps_type> candidate_grasps;
      typedef mros::moveit_msgs::CollisionObject _movable_obstacles_type;
      std::vector<_movable_obstacles_type> movable_obstacles;



    GraspPlanningRequest():
      group_name(""),
      target(),
      support_surfaces(0),
      candidate_grasps(0),
      movable_obstacles(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->target.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __support_surfaces_length__ = this->support_surfaces.size();
      memcpy(__outbuffer__ + __offset__, &__support_surfaces_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __support_surfaces_length__; i++) {
        uint32_t __length_support_surfacesi__ = this->support_surfaces[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_support_surfacesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->support_surfaces[i].c_str(), __length_support_surfacesi__);
        __offset__ += __length_support_surfacesi__;
      }
      uint32_t __candidate_grasps_length__ = this->candidate_grasps.size();
      memcpy(__outbuffer__ + __offset__, &__candidate_grasps_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __candidate_grasps_length__; i++) {
        __offset__ += this->candidate_grasps[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __movable_obstacles_length__ = this->movable_obstacles.size();
      memcpy(__outbuffer__ + __offset__, &__movable_obstacles_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __movable_obstacles_length__; i++) {
        __offset__ += this->movable_obstacles[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->target.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __support_surfaces_length__ = 0; 
      memcpy(&__support_surfaces_length__, __inbuffer__ + __offset__, 4);
      this->support_surfaces.resize(__support_surfaces_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __support_surfaces_length__; i++) {
        uint32_t __length_support_surfacesi__ = 0;
        memcpy(&__length_support_surfacesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->support_surfaces[i].assign((const char*)&__inbuffer__[__offset__], __length_support_surfacesi__);
        __offset__ += __length_support_surfacesi__;
      }
      uint32_t __candidate_grasps_length__ = 0; 
      memcpy(&__candidate_grasps_length__, __inbuffer__ + __offset__, 4);
      this->candidate_grasps.resize(__candidate_grasps_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __candidate_grasps_length__; i++) {
        __offset__ += this->candidate_grasps[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __movable_obstacles_length__ = 0; 
      memcpy(&__movable_obstacles_length__, __inbuffer__ + __offset__, 4);
      this->movable_obstacles.resize(__movable_obstacles_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __movable_obstacles_length__; i++) {
        __offset__ += this->movable_obstacles[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      __length_ += this->target.serializedLength();
      uint32_t __support_surfaces_length__ = this->support_surfaces.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __support_surfaces_length__; i++) {
        uint32_t __length_support_surfacesi__ = this->support_surfaces[i].size();
        __length_ += 4;
        __length_ += __length_support_surfacesi__;
      }
      uint32_t __candidate_grasps_length__ = this->candidate_grasps.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __candidate_grasps_length__; i++) {
        __length_ += this->candidate_grasps[i].serializedLength();
      }
      uint32_t __movable_obstacles_length__ = this->movable_obstacles.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __movable_obstacles_length__; i++) {
        __length_ += this->movable_obstacles[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GraspPlanningRequest*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        std::stringstream __stream_target__;
        mros::json::Writer::Write(__root__["target"], __stream_target__);
        ((GraspPlanningRequest*)__msg__)->target.parse(&((GraspPlanningRequest*)__msg__)->target, __stream_target__.str());
        mros::json::Array __array_support_surfaces__ = mros::json::Array(__root__["support_surfaces"]);
        ((GraspPlanningRequest*)__msg__)->support_surfaces.resize(__array_support_surfaces__.Size()); 
        for( uint32_t i = 0; i < __array_support_surfaces__.Size(); i++) {
          ((GraspPlanningRequest*)__msg__)->support_surfaces[i] = mros::json::String(__root__["support_surfaces"][i]).Value();
        }
        mros::json::Array __array_candidate_grasps__ = mros::json::Array(__root__["candidate_grasps"]);
        ((GraspPlanningRequest*)__msg__)->candidate_grasps.resize(__array_candidate_grasps__.Size()); 
        for( uint32_t i = 0; i < __array_candidate_grasps__.Size(); i++) {
          std::stringstream __stream_candidate_grasps__;
          mros::json::Writer::Write(__root__["candidate_grasps"][i], __stream_candidate_grasps__);
          ((GraspPlanningRequest*)__msg__)->candidate_grasps[i].parse(&((GraspPlanningRequest*)__msg__)->candidate_grasps[i], __stream_candidate_grasps__.str());
        }
        mros::json::Array __array_movable_obstacles__ = mros::json::Array(__root__["movable_obstacles"]);
        ((GraspPlanningRequest*)__msg__)->movable_obstacles.resize(__array_movable_obstacles__.Size()); 
        for( uint32_t i = 0; i < __array_movable_obstacles__.Size(); i++) {
          std::stringstream __stream_movable_obstacles__;
          mros::json::Writer::Write(__root__["movable_obstacles"][i], __stream_movable_obstacles__);
          ((GraspPlanningRequest*)__msg__)->movable_obstacles[i].parse(&((GraspPlanningRequest*)__msg__)->movable_obstacles[i], __stream_movable_obstacles__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      __echo__ += "\"target\":";
      __echo__ += this->target.echo();
      __echo__ += ",";
      uint32_t __support_surfaces_length__ = this->support_surfaces.size();
      __echo__ += "\"support_surfaces\":[";
      for( uint32_t i = 0; i < __support_surfaces_length__; i++) {
        if( i == (__support_surfaces_length__ - 1)) {
          __echo__ += matchString2(support_surfaces[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(support_surfaces[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __candidate_grasps_length__ = this->candidate_grasps.size();
      __echo__ += "\"candidate_grasps\":[";
      for( uint32_t i = 0; i < __candidate_grasps_length__; i++) {
        if( i == (__candidate_grasps_length__ - 1)) {
          __echo__ += this->candidate_grasps[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->candidate_grasps[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __movable_obstacles_length__ = this->movable_obstacles.size();
      __echo__ += "\"movable_obstacles\":[";
      for( uint32_t i = 0; i < __movable_obstacles_length__; i++) {
        if( i == (__movable_obstacles_length__ - 1)) {
          __echo__ += this->movable_obstacles[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->movable_obstacles[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GRASPPLANNING; }
    static std::string getTypeStatic(){ return GRASPPLANNING; }
    virtual const std::string getMD5() const { return "070c8271d3c801e18f8ccc63ac094cd1"; }
    static std::string getMD5Static(){ return "070c8271d3c801e18f8ccc63ac094cd1"; }
    virtual const std::string getDefinition() const { return "string group_name\nmoveit_msgs/CollisionObject target\nstring[] support_surfaces\nmoveit_msgs/Grasp[] candidate_grasps\nmoveit_msgs/CollisionObject[] movable_obstacles\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string group_name\nmoveit_msgs/CollisionObject target\nstring[] support_surfaces\nmoveit_msgs/Grasp[] candidate_grasps\nmoveit_msgs/CollisionObject[] movable_obstacles\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningRequest> GraspPlanningRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningRequest const> GraspPlanningRequestConstPtr;

  class GraspPlanningResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::moveit_msgs::Grasp _grasps_type;
      std::vector<_grasps_type> grasps;
      typedef mros::moveit_msgs::MoveItErrorCodes _error_code_type;
      _error_code_type error_code;



    GraspPlanningResponse():
      grasps(0),
      error_code()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __grasps_length__ = this->grasps.size();
      memcpy(__outbuffer__ + __offset__, &__grasps_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __grasps_length__; i++) {
        __offset__ += this->grasps[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->error_code.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __grasps_length__ = 0; 
      memcpy(&__grasps_length__, __inbuffer__ + __offset__, 4);
      this->grasps.resize(__grasps_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __grasps_length__; i++) {
        __offset__ += this->grasps[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      __offset__ += this->error_code.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __grasps_length__ = this->grasps.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __grasps_length__; i++) {
        __length_ += this->grasps[i].serializedLength();
      }
      __length_ += this->error_code.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_grasps__ = mros::json::Array(__root__["grasps"]);
        ((GraspPlanningResponse*)__msg__)->grasps.resize(__array_grasps__.Size()); 
        for( uint32_t i = 0; i < __array_grasps__.Size(); i++) {
          std::stringstream __stream_grasps__;
          mros::json::Writer::Write(__root__["grasps"][i], __stream_grasps__);
          ((GraspPlanningResponse*)__msg__)->grasps[i].parse(&((GraspPlanningResponse*)__msg__)->grasps[i], __stream_grasps__.str());
        }
        std::stringstream __stream_error_code__;
        mros::json::Writer::Write(__root__["error_code"], __stream_error_code__);
        ((GraspPlanningResponse*)__msg__)->error_code.parse(&((GraspPlanningResponse*)__msg__)->error_code, __stream_error_code__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __grasps_length__ = this->grasps.size();
      __echo__ += "\"grasps\":[";
      for( uint32_t i = 0; i < __grasps_length__; i++) {
        if( i == (__grasps_length__ - 1)) {
          __echo__ += this->grasps[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->grasps[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"error_code\":";
      __echo__ += this->error_code.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GRASPPLANNING; }
    static std::string getTypeStatic(){ return GRASPPLANNING; }
    virtual const std::string getMD5() const { return "070c8271d3c801e18f8ccc63ac094cd1"; }
    static std::string getMD5Static(){ return "070c8271d3c801e18f8ccc63ac094cd1"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/Grasp[] grasps\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/Grasp[] grasps\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: moveit_msgs/Grasp\nstring id\ntrajectory_msgs/JointTrajectory pre_grasp_posture\ntrajectory_msgs/JointTrajectory grasp_posture\ngeometry_msgs/PoseStamped grasp_pose\nfloat64 grasp_quality\nmoveit_msgs/GripperTranslation pre_grasp_approach\nmoveit_msgs/GripperTranslation post_grasp_retreat\nmoveit_msgs/GripperTranslation post_place_retreat\nfloat32 max_contact_force\nstring[] allowed_touch_objects\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/GripperTranslation\ngeometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningResponse> GraspPlanningResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::GraspPlanningResponse const> GraspPlanningResponseConstPtr;

  class GraspPlanning {
    public:
    typedef GraspPlanningRequest Request;
    typedef GraspPlanningResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
