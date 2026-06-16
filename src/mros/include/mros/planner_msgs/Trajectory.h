#ifndef _MROS_MSG_planner_msgs_Trajectory_h
#define _MROS_MSG_planner_msgs_Trajectory_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/planner_msgs/WayPoint.h"

namespace mros
{
namespace planner_msgs
{

  class Trajectory : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int32_t _id_type;
      _id_type id;
      typedef mros::planner_msgs::WayPoint _waypoints_type;
      std::vector<_waypoints_type> waypoints;
      typedef double _cost_type;
      _cost_type cost;
      typedef double _center_cost_type;
      _center_cost_type center_cost;
      typedef double _transition_cost_type;
      _transition_cost_type transition_cost;
      typedef double _lateral_cost_type;
      _lateral_cost_type lateral_cost;
      typedef double _long_cost_type;
      _long_cost_type long_cost;
      typedef double _closest_obj_dis_type;
      _closest_obj_dis_type closest_obj_dis;
      typedef bool _is_blocked_type;
      _is_blocked_type is_blocked;
      typedef int32_t _best_rollout_index_type;
      _best_rollout_index_type best_rollout_index;



    Trajectory():
      header(),
      id(0),
      waypoints(0),
      cost(0),
      center_cost(0),
      transition_cost(0),
      lateral_cost(0),
      long_cost(0),
      closest_obj_dis(0),
      is_blocked(0),
      best_rollout_index(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &id, 4);
      __offset__ += 4;
      uint32_t __waypoints_length__ = this->waypoints.size();
      memcpy(__outbuffer__ + __offset__, &__waypoints_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __offset__ += this->waypoints[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &cost, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &center_cost, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &transition_cost, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &lateral_cost, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &long_cost, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &closest_obj_dis, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_blocked__;
      __u_is_blocked__.real__ = this->is_blocked;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_blocked__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &best_rollout_index, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __waypoints_length__ = 0; 
      memcpy(&__waypoints_length__, __inbuffer__ + __offset__, 4);
      this->waypoints.resize(__waypoints_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __offset__ += this->waypoints[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&center_cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&transition_cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&lateral_cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&long_cost, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&closest_obj_dis, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_is_blocked__;
      __u_is_blocked__.base__ = 0;
      __u_is_blocked__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_blocked = __u_is_blocked__.real__;
      __offset__ += 1;
      memcpy(&best_rollout_index, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      uint32_t __waypoints_length__ = this->waypoints.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        __length_ += this->waypoints[i].serializedLength();
      }
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      __length_ += 4;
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
        ((Trajectory*)__msg__)->header.parse(&((Trajectory*)__msg__)->header, __stream_header__.str());
        ((Trajectory*)__msg__)->id = mros::json::Number(__root__["id"]).Value();
        mros::json::Array __array_waypoints__ = mros::json::Array(__root__["waypoints"]);
        ((Trajectory*)__msg__)->waypoints.resize(__array_waypoints__.Size()); 
        for( uint32_t i = 0; i < __array_waypoints__.Size(); i++) {
          std::stringstream __stream_waypoints__;
          mros::json::Writer::Write(__root__["waypoints"][i], __stream_waypoints__);
          ((Trajectory*)__msg__)->waypoints[i].parse(&((Trajectory*)__msg__)->waypoints[i], __stream_waypoints__.str());
        }
        ((Trajectory*)__msg__)->cost = mros::json::Number(__root__["cost"]).Value();
        ((Trajectory*)__msg__)->center_cost = mros::json::Number(__root__["center_cost"]).Value();
        ((Trajectory*)__msg__)->transition_cost = mros::json::Number(__root__["transition_cost"]).Value();
        ((Trajectory*)__msg__)->lateral_cost = mros::json::Number(__root__["lateral_cost"]).Value();
        ((Trajectory*)__msg__)->long_cost = mros::json::Number(__root__["long_cost"]).Value();
        ((Trajectory*)__msg__)->closest_obj_dis = mros::json::Number(__root__["closest_obj_dis"]).Value();
        ((Trajectory*)__msg__)->is_blocked = mros::json::Number(__root__["is_blocked"]).Value();
        ((Trajectory*)__msg__)->best_rollout_index = mros::json::Number(__root__["best_rollout_index"]).Value();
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
      std::stringstream ss_id; ss_id << "\"id\":" << id <<",";
      __echo__ += ss_id.str();
      uint32_t __waypoints_length__ = this->waypoints.size();
      __echo__ += "\"waypoints\":[";
      for( uint32_t i = 0; i < __waypoints_length__; i++) {
        if( i == (__waypoints_length__ - 1)) {
          __echo__ += this->waypoints[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->waypoints[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_cost; ss_cost << "\"cost\":" << cost <<",";
      __echo__ += ss_cost.str();
      std::stringstream ss_center_cost; ss_center_cost << "\"center_cost\":" << center_cost <<",";
      __echo__ += ss_center_cost.str();
      std::stringstream ss_transition_cost; ss_transition_cost << "\"transition_cost\":" << transition_cost <<",";
      __echo__ += ss_transition_cost.str();
      std::stringstream ss_lateral_cost; ss_lateral_cost << "\"lateral_cost\":" << lateral_cost <<",";
      __echo__ += ss_lateral_cost.str();
      std::stringstream ss_long_cost; ss_long_cost << "\"long_cost\":" << long_cost <<",";
      __echo__ += ss_long_cost.str();
      std::stringstream ss_closest_obj_dis; ss_closest_obj_dis << "\"closest_obj_dis\":" << closest_obj_dis <<",";
      __echo__ += ss_closest_obj_dis.str();
      std::stringstream ss_is_blocked; ss_is_blocked << "\"is_blocked\":" << is_blocked <<",";
      __echo__ += ss_is_blocked.str();
      std::stringstream ss_best_rollout_index; ss_best_rollout_index << "\"best_rollout_index\":" << best_rollout_index <<"";
      __echo__ += ss_best_rollout_index.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "planner_msgs/Trajectory"; }
    static std::string getTypeStatic(){ return "planner_msgs/Trajectory"; }
    virtual const std::string getMD5() const { return "2ea8e9a538b6acb0b4b3f73c344b3c9e"; }
    static std::string getMD5Static(){ return "2ea8e9a538b6acb0b4b3f73c344b3c9e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint32 id\nplanner_msgs/WayPoint[] waypoints\nfloat64 cost\nfloat64 center_cost\nfloat64 transition_cost\nfloat64 lateral_cost\nfloat64 long_cost\nfloat64 closest_obj_dis\nbool is_blocked\nint32 best_rollout_index\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: planner_msgs/WayPoint\nfloat32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint32 id\nplanner_msgs/WayPoint[] waypoints\nfloat64 cost\nfloat64 center_cost\nfloat64 transition_cost\nfloat64 lateral_cost\nfloat64 long_cost\nfloat64 closest_obj_dis\nbool is_blocked\nint32 best_rollout_index\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: planner_msgs/WayPoint\nfloat32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::planner_msgs::Trajectory> Ptr;
    typedef std::shared_ptr<mros::planner_msgs::Trajectory const> ConstPtr;
  };


typedef std::shared_ptr<mros::planner_msgs::Trajectory> TrajectoryPtr;
typedef std::shared_ptr<mros::planner_msgs::Trajectory const> TrajectoryConstPtr;

}
}
#endif
