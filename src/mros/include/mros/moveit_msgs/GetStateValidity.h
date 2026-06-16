#ifndef _MROS_SRV_moveit_msgs_GetStateValidity_h
#define _MROS_SRV_moveit_msgs_GetStateValidity_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/moveit_msgs/CostSource.h"
#include "mros/moveit_msgs/ContactInformation.h"
#include "mros/moveit_msgs/ConstraintEvalResult.h"
#include "mros/moveit_msgs/RobotState.h"

namespace mros
{
namespace moveit_msgs
{

static const char GETSTATEVALIDITY[] = "moveit_msgs/GetStateValidity";

  class GetStateValidityRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::moveit_msgs::RobotState _robot_state_type;
      _robot_state_type robot_state;
      typedef std::string _group_name_type;
      _group_name_type group_name;
      typedef mros::moveit_msgs::Constraints _constraints_type;
      _constraints_type constraints;



    GetStateValidityRequest():
      robot_state(),
      group_name(""),
      constraints()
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
      __offset__ += this->robot_state.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = this->group_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_group_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group_name.c_str(), __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->constraints.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->robot_state.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_group_name__ = 0;
      memcpy(&__length_group_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group_name.assign((const char*)&__inbuffer__[__offset__], __length_group_name__);
      __offset__ += __length_group_name__;
      __offset__ += this->constraints.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->robot_state.serializedLength();
      uint32_t __length_group_name__ = this->group_name.size();
      __length_ += 4;
      __length_ += __length_group_name__;
      __length_ += this->constraints.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_robot_state__;
        mros::json::Writer::Write(__root__["robot_state"], __stream_robot_state__);
        ((GetStateValidityRequest*)__msg__)->robot_state.parse(&((GetStateValidityRequest*)__msg__)->robot_state, __stream_robot_state__.str());
        ((GetStateValidityRequest*)__msg__)->group_name = mros::json::String(__root__["group_name"]).Value();
        std::stringstream __stream_constraints__;
        mros::json::Writer::Write(__root__["constraints"], __stream_constraints__);
        ((GetStateValidityRequest*)__msg__)->constraints.parse(&((GetStateValidityRequest*)__msg__)->constraints, __stream_constraints__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"robot_state\":";
      __echo__ += this->robot_state.echo();
      __echo__ += ",";
      __echo__ += "\"group_name\":";
      __echo__ += matchString2(group_name);
      __echo__ += ",";
      __echo__ += "\"constraints\":";
      __echo__ += this->constraints.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETSTATEVALIDITY; }
    static std::string getTypeStatic(){ return GETSTATEVALIDITY; }
    virtual const std::string getMD5() const { return "06ea62db671e4dbf878eaca241db51ad"; }
    static std::string getMD5Static(){ return "06ea62db671e4dbf878eaca241db51ad"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/RobotState robot_state\nstring group_name\nmoveit_msgs/Constraints constraints\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/RobotState robot_state\nstring group_name\nmoveit_msgs/Constraints constraints\n================================================================================\nMSG: moveit_msgs/RobotState\nsensor_msgs/JointState joint_state\nsensor_msgs/MultiDOFJointState multi_dof_joint_state\nmoveit_msgs/AttachedCollisionObject[] attached_collision_objects\nbool is_diff\n================================================================================\nMSG: moveit_msgs/Constraints\nstring name\nmoveit_msgs/JointConstraint[] joint_constraints\nmoveit_msgs/PositionConstraint[] position_constraints\nmoveit_msgs/OrientationConstraint[] orientation_constraints\nmoveit_msgs/VisibilityConstraint[] visibility_constraints\n================================================================================\nMSG: sensor_msgs/JointState\nstd_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: sensor_msgs/MultiDOFJointState\nstd_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: moveit_msgs/AttachedCollisionObject\nstring link_name\nmoveit_msgs/CollisionObject object\nstring[] touch_links\ntrajectory_msgs/JointTrajectory detach_posture\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/JointConstraint\nstring joint_name\nfloat64 position\nfloat64 tolerance_above\nfloat64 tolerance_below\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/PositionConstraint\nstd_msgs/Header header\nstring link_name\ngeometry_msgs/Vector3 target_point_offset\nmoveit_msgs/BoundingVolume constraint_region\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/OrientationConstraint\nstd_msgs/Header header\ngeometry_msgs/Quaternion orientation\nstring link_name\nfloat64 absolute_x_axis_tolerance\nfloat64 absolute_y_axis_tolerance\nfloat64 absolute_z_axis_tolerance\nuint8 parameterization\nuint8 XYZ_EULER_ANGLES=0\nuint8 ROTATION_VECTOR=1\nfloat64 weight\n================================================================================\nMSG: moveit_msgs/VisibilityConstraint\nfloat64 target_radius\ngeometry_msgs/PoseStamped target_pose\nint32 cone_sides\ngeometry_msgs/PoseStamped sensor_pose\nfloat64 max_view_angle\nfloat64 max_range_angle\nuint8 SENSOR_Z=0\nuint8 SENSOR_Y=1\nuint8 SENSOR_X=2\nuint8 sensor_view_direction\nfloat64 weight\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: moveit_msgs/CollisionObject\nstd_msgs/Header header\ngeometry_msgs/Pose pose\nstring id\nobject_recognition_msgs/ObjectType type\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\nshape_msgs/Plane[] planes\ngeometry_msgs/Pose[] plane_poses\nstring[] subframe_names\ngeometry_msgs/Pose[] subframe_poses\nbyte ADD=0\nbyte REMOVE=1\nbyte APPEND=2\nbyte MOVE=3\nbyte operation\n================================================================================\nMSG: trajectory_msgs/JointTrajectory\nstd_msgs/Header header\nstring[] joint_names\ntrajectory_msgs/JointTrajectoryPoint[] points\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: moveit_msgs/BoundingVolume\nshape_msgs/SolidPrimitive[] primitives\ngeometry_msgs/Pose[] primitive_poses\nshape_msgs/Mesh[] meshes\ngeometry_msgs/Pose[] mesh_poses\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n================================================================================\nMSG: shape_msgs/SolidPrimitive\nuint8 BOX=1\nuint8 SPHERE=2\nuint8 CYLINDER=3\nuint8 CONE=4\nuint8 type\nfloat64[] dimensions\nuint8 BOX_X=0\nuint8 BOX_Y=1\nuint8 BOX_Z=2\nuint8 SPHERE_RADIUS=0\nuint8 CYLINDER_HEIGHT=0\nuint8 CYLINDER_RADIUS=1\nuint8 CONE_HEIGHT=0\nuint8 CONE_RADIUS=1\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/Plane\nfloat64[4] coef\n================================================================================\nMSG: trajectory_msgs/JointTrajectoryPoint\nfloat64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityRequest> GetStateValidityRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityRequest const> GetStateValidityRequestConstPtr;

  class GetStateValidityResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _valid_type;
      _valid_type valid;
      typedef mros::moveit_msgs::ContactInformation _contacts_type;
      std::vector<_contacts_type> contacts;
      typedef mros::moveit_msgs::CostSource _cost_sources_type;
      std::vector<_cost_sources_type> cost_sources;
      typedef mros::moveit_msgs::ConstraintEvalResult _constraint_result_type;
      std::vector<_constraint_result_type> constraint_result;



    GetStateValidityResponse():
      valid(0),
      contacts(0),
      cost_sources(0),
      constraint_result(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_valid__;
      __u_valid__.real__ = this->valid;
      *(__outbuffer__ + __offset__ + 0) = (__u_valid__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __contacts_length__ = this->contacts.size();
      memcpy(__outbuffer__ + __offset__, &__contacts_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __contacts_length__; i++) {
        __offset__ += this->contacts[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cost_sources_length__ = this->cost_sources.size();
      memcpy(__outbuffer__ + __offset__, &__cost_sources_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __cost_sources_length__; i++) {
        __offset__ += this->cost_sources[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __constraint_result_length__ = this->constraint_result.size();
      memcpy(__outbuffer__ + __offset__, &__constraint_result_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __constraint_result_length__; i++) {
        __offset__ += this->constraint_result[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      union {
        bool real__;
        uint8_t base__;
      } __u_valid__;
      __u_valid__.base__ = 0;
      __u_valid__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->valid = __u_valid__.real__;
      __offset__ += 1;
      uint32_t __contacts_length__ = 0; 
      memcpy(&__contacts_length__, __inbuffer__ + __offset__, 4);
      this->contacts.resize(__contacts_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __contacts_length__; i++) {
        __offset__ += this->contacts[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __cost_sources_length__ = 0; 
      memcpy(&__cost_sources_length__, __inbuffer__ + __offset__, 4);
      this->cost_sources.resize(__cost_sources_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __cost_sources_length__; i++) {
        __offset__ += this->cost_sources[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __constraint_result_length__ = 0; 
      memcpy(&__constraint_result_length__, __inbuffer__ + __offset__, 4);
      this->constraint_result.resize(__constraint_result_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __constraint_result_length__; i++) {
        __offset__ += this->constraint_result[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      uint32_t __contacts_length__ = this->contacts.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __contacts_length__; i++) {
        __length_ += this->contacts[i].serializedLength();
      }
      uint32_t __cost_sources_length__ = this->cost_sources.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __cost_sources_length__; i++) {
        __length_ += this->cost_sources[i].serializedLength();
      }
      uint32_t __constraint_result_length__ = this->constraint_result.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __constraint_result_length__; i++) {
        __length_ += this->constraint_result[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetStateValidityResponse*)__msg__)->valid = mros::json::Number(__root__["valid"]).Value();
        mros::json::Array __array_contacts__ = mros::json::Array(__root__["contacts"]);
        ((GetStateValidityResponse*)__msg__)->contacts.resize(__array_contacts__.Size()); 
        for( uint32_t i = 0; i < __array_contacts__.Size(); i++) {
          std::stringstream __stream_contacts__;
          mros::json::Writer::Write(__root__["contacts"][i], __stream_contacts__);
          ((GetStateValidityResponse*)__msg__)->contacts[i].parse(&((GetStateValidityResponse*)__msg__)->contacts[i], __stream_contacts__.str());
        }
        mros::json::Array __array_cost_sources__ = mros::json::Array(__root__["cost_sources"]);
        ((GetStateValidityResponse*)__msg__)->cost_sources.resize(__array_cost_sources__.Size()); 
        for( uint32_t i = 0; i < __array_cost_sources__.Size(); i++) {
          std::stringstream __stream_cost_sources__;
          mros::json::Writer::Write(__root__["cost_sources"][i], __stream_cost_sources__);
          ((GetStateValidityResponse*)__msg__)->cost_sources[i].parse(&((GetStateValidityResponse*)__msg__)->cost_sources[i], __stream_cost_sources__.str());
        }
        mros::json::Array __array_constraint_result__ = mros::json::Array(__root__["constraint_result"]);
        ((GetStateValidityResponse*)__msg__)->constraint_result.resize(__array_constraint_result__.Size()); 
        for( uint32_t i = 0; i < __array_constraint_result__.Size(); i++) {
          std::stringstream __stream_constraint_result__;
          mros::json::Writer::Write(__root__["constraint_result"][i], __stream_constraint_result__);
          ((GetStateValidityResponse*)__msg__)->constraint_result[i].parse(&((GetStateValidityResponse*)__msg__)->constraint_result[i], __stream_constraint_result__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_valid; ss_valid << "\"valid\":" << valid <<",";
      __echo__ += ss_valid.str();
      uint32_t __contacts_length__ = this->contacts.size();
      __echo__ += "\"contacts\":[";
      for( uint32_t i = 0; i < __contacts_length__; i++) {
        if( i == (__contacts_length__ - 1)) {
          __echo__ += this->contacts[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->contacts[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __cost_sources_length__ = this->cost_sources.size();
      __echo__ += "\"cost_sources\":[";
      for( uint32_t i = 0; i < __cost_sources_length__; i++) {
        if( i == (__cost_sources_length__ - 1)) {
          __echo__ += this->cost_sources[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->cost_sources[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __constraint_result_length__ = this->constraint_result.size();
      __echo__ += "\"constraint_result\":[";
      for( uint32_t i = 0; i < __constraint_result_length__; i++) {
        if( i == (__constraint_result_length__ - 1)) {
          __echo__ += this->constraint_result[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->constraint_result[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETSTATEVALIDITY; }
    static std::string getTypeStatic(){ return GETSTATEVALIDITY; }
    virtual const std::string getMD5() const { return "06ea62db671e4dbf878eaca241db51ad"; }
    static std::string getMD5Static(){ return "06ea62db671e4dbf878eaca241db51ad"; }
    virtual const std::string getDefinition() const { return "bool valid\nmoveit_msgs/ContactInformation[] contacts\nmoveit_msgs/CostSource[] cost_sources\nmoveit_msgs/ConstraintEvalResult[] constraint_result\n================================================================================\nMSG: moveit_msgs/ContactInformation\nstd_msgs/Header header\ngeometry_msgs/Point position\ngeometry_msgs/Vector3 normal\nfloat64 depth\nstring contact_body_1\nuint32 body_type_1\nstring contact_body_2\nuint32 body_type_2\nuint32 ROBOT_LINK=0\nuint32 WORLD_OBJECT=1\nuint32 ROBOT_ATTACHED=2\n================================================================================\nMSG: moveit_msgs/CostSource\nfloat64 cost_density\ngeometry_msgs/Vector3 aabb_min\ngeometry_msgs/Vector3 aabb_max\n================================================================================\nMSG: moveit_msgs/ConstraintEvalResult\nbool result\nfloat64 distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "bool valid\nmoveit_msgs/ContactInformation[] contacts\nmoveit_msgs/CostSource[] cost_sources\nmoveit_msgs/ConstraintEvalResult[] constraint_result\n================================================================================\nMSG: moveit_msgs/ContactInformation\nstd_msgs/Header header\ngeometry_msgs/Point position\ngeometry_msgs/Vector3 normal\nfloat64 depth\nstring contact_body_1\nuint32 body_type_1\nstring contact_body_2\nuint32 body_type_2\nuint32 ROBOT_LINK=0\nuint32 WORLD_OBJECT=1\nuint32 ROBOT_ATTACHED=2\n================================================================================\nMSG: moveit_msgs/CostSource\nfloat64 cost_density\ngeometry_msgs/Vector3 aabb_min\ngeometry_msgs/Vector3 aabb_max\n================================================================================\nMSG: moveit_msgs/ConstraintEvalResult\nbool result\nfloat64 distance\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityResponse> GetStateValidityResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::GetStateValidityResponse const> GetStateValidityResponseConstPtr;

  class GetStateValidity {
    public:
    typedef GetStateValidityRequest Request;
    typedef GetStateValidityResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
