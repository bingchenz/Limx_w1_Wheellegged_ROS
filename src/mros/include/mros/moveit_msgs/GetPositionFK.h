#ifndef _MROS_SRV_moveit_msgs_GetPositionFK_h
#define _MROS_SRV_moveit_msgs_GetPositionFK_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/moveit_msgs/RobotState.h"

namespace mros
{
namespace moveit_msgs
{

static const char GETPOSITIONFK[] = "moveit_msgs/GetPositionFK";

  class GetPositionFKRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _fk_link_names_type;
      std::vector<_fk_link_names_type> fk_link_names;
      typedef mros::moveit_msgs::RobotState _robot_state_type;
      _robot_state_type robot_state;



    GetPositionFKRequest():
      header(),
      fk_link_names(0),
      robot_state()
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
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      memcpy(__outbuffer__ + __offset__, &__fk_link_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = this->fk_link_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_fk_link_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->fk_link_names[i].c_str(), __length_fk_link_namesi__);
        __offset__ += __length_fk_link_namesi__;
      }
      __offset__ += this->robot_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __fk_link_names_length__ = 0; 
      memcpy(&__fk_link_names_length__, __inbuffer__ + __offset__, 4);
      this->fk_link_names.resize(__fk_link_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = 0;
        memcpy(&__length_fk_link_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->fk_link_names[i].assign((const char*)&__inbuffer__[__offset__], __length_fk_link_namesi__);
        __offset__ += __length_fk_link_namesi__;
      }
      __offset__ += this->robot_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->header.serializedLength();
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = this->fk_link_names[i].size();
        __length_ += 4;
        __length_ += __length_fk_link_namesi__;
      }
      __length_ += this->robot_state.serializedLength();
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
        ((GetPositionFKRequest*)__msg__)->header.parse(&((GetPositionFKRequest*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_fk_link_names__ = mros::json::Array(__root__["fk_link_names"]);
        ((GetPositionFKRequest*)__msg__)->fk_link_names.resize(__array_fk_link_names__.Size()); 
        for( uint32_t i = 0; i < __array_fk_link_names__.Size(); i++) {
          ((GetPositionFKRequest*)__msg__)->fk_link_names[i] = mros::json::String(__root__["fk_link_names"][i]).Value();
        }
        std::stringstream __stream_robot_state__;
        mros::json::Writer::Write(__root__["robot_state"], __stream_robot_state__);
        ((GetPositionFKRequest*)__msg__)->robot_state.parse(&((GetPositionFKRequest*)__msg__)->robot_state, __stream_robot_state__.str());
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
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      __echo__ += "\"fk_link_names\":[";
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        if( i == (__fk_link_names_length__ - 1)) {
          __echo__ += matchString2(fk_link_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(fk_link_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"robot_state\":";
      __echo__ += this->robot_state.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return GETPOSITIONFK; }
    static std::string getTypeStatic(){ return GETPOSITIONFK; }
    virtual const std::string getMD5() const { return "640cee2210976d68ab32b7aac3c1858e"; }
    static std::string getMD5Static(){ return "640cee2210976d68ab32b7aac3c1858e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] fk_link_names\nmoveit_msgs/RobotState robot_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] fk_link_names\nmoveit_msgs/RobotState robot_state\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return true; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKRequest> GetPositionFKRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKRequest const> GetPositionFKRequestConstPtr;

  class GetPositionFKResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::geometry_msgs::PoseStamped _pose_stamped_type;
      std::vector<_pose_stamped_type> pose_stamped;
      typedef std::string _fk_link_names_type;
      std::vector<_fk_link_names_type> fk_link_names;
      typedef mros::moveit_msgs::MoveItErrorCodes _error_code_type;
      _error_code_type error_code;



    GetPositionFKResponse():
      pose_stamped(0),
      fk_link_names(0),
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
      uint32_t __pose_stamped_length__ = this->pose_stamped.size();
      memcpy(__outbuffer__ + __offset__, &__pose_stamped_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_stamped_length__; i++) {
        __offset__ += this->pose_stamped[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      memcpy(__outbuffer__ + __offset__, &__fk_link_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = this->fk_link_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_fk_link_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->fk_link_names[i].c_str(), __length_fk_link_namesi__);
        __offset__ += __length_fk_link_namesi__;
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
      uint32_t __pose_stamped_length__ = 0; 
      memcpy(&__pose_stamped_length__, __inbuffer__ + __offset__, 4);
      this->pose_stamped.resize(__pose_stamped_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_stamped_length__; i++) {
        __offset__ += this->pose_stamped[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __fk_link_names_length__ = 0; 
      memcpy(&__fk_link_names_length__, __inbuffer__ + __offset__, 4);
      this->fk_link_names.resize(__fk_link_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = 0;
        memcpy(&__length_fk_link_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->fk_link_names[i].assign((const char*)&__inbuffer__[__offset__], __length_fk_link_namesi__);
        __offset__ += __length_fk_link_namesi__;
      }
      __offset__ += this->error_code.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __pose_stamped_length__ = this->pose_stamped.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __pose_stamped_length__; i++) {
        __length_ += this->pose_stamped[i].serializedLength();
      }
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        uint32_t __length_fk_link_namesi__ = this->fk_link_names[i].size();
        __length_ += 4;
        __length_ += __length_fk_link_namesi__;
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
        mros::json::Array __array_pose_stamped__ = mros::json::Array(__root__["pose_stamped"]);
        ((GetPositionFKResponse*)__msg__)->pose_stamped.resize(__array_pose_stamped__.Size()); 
        for( uint32_t i = 0; i < __array_pose_stamped__.Size(); i++) {
          std::stringstream __stream_pose_stamped__;
          mros::json::Writer::Write(__root__["pose_stamped"][i], __stream_pose_stamped__);
          ((GetPositionFKResponse*)__msg__)->pose_stamped[i].parse(&((GetPositionFKResponse*)__msg__)->pose_stamped[i], __stream_pose_stamped__.str());
        }
        mros::json::Array __array_fk_link_names__ = mros::json::Array(__root__["fk_link_names"]);
        ((GetPositionFKResponse*)__msg__)->fk_link_names.resize(__array_fk_link_names__.Size()); 
        for( uint32_t i = 0; i < __array_fk_link_names__.Size(); i++) {
          ((GetPositionFKResponse*)__msg__)->fk_link_names[i] = mros::json::String(__root__["fk_link_names"][i]).Value();
        }
        std::stringstream __stream_error_code__;
        mros::json::Writer::Write(__root__["error_code"], __stream_error_code__);
        ((GetPositionFKResponse*)__msg__)->error_code.parse(&((GetPositionFKResponse*)__msg__)->error_code, __stream_error_code__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __pose_stamped_length__ = this->pose_stamped.size();
      __echo__ += "\"pose_stamped\":[";
      for( uint32_t i = 0; i < __pose_stamped_length__; i++) {
        if( i == (__pose_stamped_length__ - 1)) {
          __echo__ += this->pose_stamped[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->pose_stamped[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __fk_link_names_length__ = this->fk_link_names.size();
      __echo__ += "\"fk_link_names\":[";
      for( uint32_t i = 0; i < __fk_link_names_length__; i++) {
        if( i == (__fk_link_names_length__ - 1)) {
          __echo__ += matchString2(fk_link_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(fk_link_names[i]);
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
    virtual const std::string getType() const { return GETPOSITIONFK; }
    static std::string getTypeStatic(){ return GETPOSITIONFK; }
    virtual const std::string getMD5() const { return "640cee2210976d68ab32b7aac3c1858e"; }
    static std::string getMD5Static(){ return "640cee2210976d68ab32b7aac3c1858e"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/PoseStamped[] pose_stamped\nstring[] fk_link_names\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/PoseStamped[] pose_stamped\nstring[] fk_link_names\nmoveit_msgs/MoveItErrorCodes error_code\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: moveit_msgs/MoveItErrorCodes\nint32 val\nint32 SUCCESS=1\nint32 FAILURE=99999\nint32 PLANNING_FAILED=-1\nint32 INVALID_MOTION_PLAN=-2\nint32 MOTION_PLAN_INVALIDATED_BY_ENVIRONMENT_CHANGE=-3\nint32 CONTROL_FAILED=-4\nint32 UNABLE_TO_AQUIRE_SENSOR_DATA=-5\nint32 TIMED_OUT=-6\nint32 PREEMPTED=-7\nint32 START_STATE_IN_COLLISION=-10\nint32 START_STATE_VIOLATES_PATH_CONSTRAINTS=-11\nint32 START_STATE_INVALID=-26\nint32 GOAL_IN_COLLISION=-12\nint32 GOAL_VIOLATES_PATH_CONSTRAINTS=-13\nint32 GOAL_CONSTRAINTS_VIOLATED=-14\nint32 GOAL_STATE_INVALID=-27\nint32 UNRECOGNIZED_GOAL_TYPE=-28\nint32 INVALID_GROUP_NAME=-15\nint32 INVALID_GOAL_CONSTRAINTS=-16\nint32 INVALID_ROBOT_STATE=-17\nint32 INVALID_LINK_NAME=-18\nint32 INVALID_OBJECT_NAME=-19\nint32 FRAME_TRANSFORM_FAILURE=-21\nint32 COLLISION_CHECKING_UNAVAILABLE=-22\nint32 ROBOT_STATE_STALE=-23\nint32 SENSOR_INFO_STALE=-24\nint32 COMMUNICATION_FAILURE=-25\nint32 CRASH=-29\nint32 ABORT=-30\nint32 NO_IK_SOLUTION=-31\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKResponse> GetPositionFKResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::GetPositionFKResponse const> GetPositionFKResponseConstPtr;

  class GetPositionFK {
    public:
    typedef GetPositionFKRequest Request;
    typedef GetPositionFKResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
