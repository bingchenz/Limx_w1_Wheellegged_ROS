#ifndef _MROS_MSG_controller_msgs_DebugInfo_h
#define _MROS_MSG_controller_msgs_DebugInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/controller_msgs/ConsideredPlane.h"

namespace mros
{
namespace controller_msgs
{

  class DebugInfo : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _pFootholds_type;
      std::vector<_pFootholds_type> pFootholds;
      typedef double _pSwingTraj_type;
      std::vector<_pSwingTraj_type> pSwingTraj;
      typedef bool _foothold_planner_state_type;
      _foothold_planner_state_type foothold_planner_state;
      typedef int16_t _swing_planner_state_type;
      _swing_planner_state_type swing_planner_state;
      typedef double _foot_planner_time_type;
      _foot_planner_time_type foot_planner_time;
      typedef double _cmd_velocity_type;
      _cmd_velocity_type cmd_velocity;
      typedef double _planned_velocity_type;
      std::vector<_planned_velocity_type> planned_velocity;
      typedef mros::controller_msgs::ConsideredPlane _considered_plane_type;
      std::vector<_considered_plane_type> considered_plane;
      typedef int16_t _selected_plane_id_type;
      std::vector<_selected_plane_id_type> selected_plane_id;
      typedef int8_t _foot_attracted_type;
      std::vector<_foot_attracted_type> foot_attracted;
      typedef double _RHFootholds_type;
      std::vector<_RHFootholds_type> RHFootholds;
      typedef double _CoMtrajectory_type;
      std::vector<_CoMtrajectory_type> CoMtrajectory;
      typedef int64_t _time_type;
      _time_type time;
      typedef double _traj_control_point_type;
      std::vector<_traj_control_point_type> traj_control_point;



    DebugInfo():
      header(),
      pFootholds(12, 0.0),
      pSwingTraj(600, 0.0),
      foothold_planner_state(0),
      swing_planner_state(0),
      foot_planner_time(0),
      cmd_velocity(0),
      planned_velocity(3, 0.0),
      considered_plane(4),
      selected_plane_id(4, 0),
      foot_attracted(4, 0),
      RHFootholds(12, 0.0),
      CoMtrajectory(150, 0.0),
      time(0),
      traj_control_point(24, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->pFootholds.data(), 12 * 8);
      __offset__ += 12 * 8;
      memcpy(__outbuffer__ + __offset__, this->pSwingTraj.data(), 600 * 8);
      __offset__ += 600 * 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_foothold_planner_state__;
      __u_foothold_planner_state__.real__ = this->foothold_planner_state;
      *(__outbuffer__ + __offset__ + 0) = (__u_foothold_planner_state__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &swing_planner_state, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &foot_planner_time, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &cmd_velocity, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->planned_velocity.data(), 3 * 8);
      __offset__ += 3 * 8;
      for( uint32_t i = 0; i < 4; i++) {
        __offset__ += this->considered_plane[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, this->selected_plane_id.data(), 4 * 2);
      __offset__ += 4 * 2;
      memcpy(__outbuffer__ + __offset__, this->foot_attracted.data(), 4 * 1);
      __offset__ += 4 * 1;
      memcpy(__outbuffer__ + __offset__, this->RHFootholds.data(), 12 * 8);
      __offset__ += 12 * 8;
      memcpy(__outbuffer__ + __offset__, this->CoMtrajectory.data(), 150 * 8);
      __offset__ += 150 * 8;
      memcpy(__outbuffer__ + __offset__, &time, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->traj_control_point.data(), 24 * 8);
      __offset__ += 24 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->pFootholds.data(), __inbuffer__ + __offset__, 12 * 8);
      __offset__ += 12 * 8;
      memcpy(this->pSwingTraj.data(), __inbuffer__ + __offset__, 600 * 8);
      __offset__ += 600 * 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_foothold_planner_state__;
      __u_foothold_planner_state__.base__ = 0;
      __u_foothold_planner_state__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->foothold_planner_state = __u_foothold_planner_state__.real__;
      __offset__ += 1;
      memcpy(&swing_planner_state, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&foot_planner_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&cmd_velocity, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->planned_velocity.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      for( uint32_t i = 0; i < 4; i++){
        __offset__ += this->considered_plane[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(this->selected_plane_id.data(), __inbuffer__ + __offset__, 4 * 2);
      __offset__ += 4 * 2;
      memcpy(this->foot_attracted.data(), __inbuffer__ + __offset__, 4 * 1);
      __offset__ += 4 * 1;
      memcpy(this->RHFootholds.data(), __inbuffer__ + __offset__, 12 * 8);
      __offset__ += 12 * 8;
      memcpy(this->CoMtrajectory.data(), __inbuffer__ + __offset__, 150 * 8);
      __offset__ += 150 * 8;
      memcpy(&time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->traj_control_point.data(), __inbuffer__ + __offset__, 24 * 8);
      __offset__ += 24 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 12 * 8;
      __length_ += 600 * 8;
      __length_ += 1;
      __length_ += 2;
      __length_ += 8;
      __length_ += 8;
      __length_ += 3 * 8;
      for( uint32_t i = 0; i < 4; i++) {
        __length_ += this->considered_plane[i].serializedLength();
      }
      __length_ += 4 * 2;
      __length_ += 4 * 1;
      __length_ += 12 * 8;
      __length_ += 150 * 8;
      __length_ += 8;
      __length_ += 24 * 8;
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
        ((DebugInfo*)__msg__)->header.parse(&((DebugInfo*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_pFootholds__ = mros::json::Array(__root__["pFootholds"]);
        ((DebugInfo*)__msg__)->pFootholds.resize(12); 
        for( uint32_t i = 0; i < __array_pFootholds__.Size() && i < 12; i++) {
          ((DebugInfo*)__msg__)->pFootholds[i] = mros::json::Number(__root__["pFootholds"][i]).Value();
        }
        mros::json::Array __array_pSwingTraj__ = mros::json::Array(__root__["pSwingTraj"]);
        ((DebugInfo*)__msg__)->pSwingTraj.resize(600); 
        for( uint32_t i = 0; i < __array_pSwingTraj__.Size() && i < 600; i++) {
          ((DebugInfo*)__msg__)->pSwingTraj[i] = mros::json::Number(__root__["pSwingTraj"][i]).Value();
        }
        ((DebugInfo*)__msg__)->foothold_planner_state = mros::json::Number(__root__["foothold_planner_state"]).Value();
        ((DebugInfo*)__msg__)->swing_planner_state = mros::json::Number(__root__["swing_planner_state"]).Value();
        ((DebugInfo*)__msg__)->foot_planner_time = mros::json::Number(__root__["foot_planner_time"]).Value();
        ((DebugInfo*)__msg__)->cmd_velocity = mros::json::Number(__root__["cmd_velocity"]).Value();
        mros::json::Array __array_planned_velocity__ = mros::json::Array(__root__["planned_velocity"]);
        ((DebugInfo*)__msg__)->planned_velocity.resize(3); 
        for( uint32_t i = 0; i < __array_planned_velocity__.Size() && i < 3; i++) {
          ((DebugInfo*)__msg__)->planned_velocity[i] = mros::json::Number(__root__["planned_velocity"][i]).Value();
        }
        mros::json::Array __array_considered_plane__ = mros::json::Array(__root__["considered_plane"]);
        ((DebugInfo*)__msg__)->considered_plane.resize(4); 
        for( uint32_t i = 0; i < __array_considered_plane__.Size() && i < 4; i++) {
          std::stringstream __stream_considered_plane__;
          mros::json::Writer::Write(__root__["considered_plane"][i], __stream_considered_plane__);
          ((DebugInfo*)__msg__)->considered_plane[i].parse(&((DebugInfo*)__msg__)->considered_plane[i], __stream_considered_plane__.str());
        }
        mros::json::Array __array_selected_plane_id__ = mros::json::Array(__root__["selected_plane_id"]);
        ((DebugInfo*)__msg__)->selected_plane_id.resize(4); 
        for( uint32_t i = 0; i < __array_selected_plane_id__.Size() && i < 4; i++) {
          ((DebugInfo*)__msg__)->selected_plane_id[i] = mros::json::Number(__root__["selected_plane_id"][i]).Value();
        }
        mros::json::Array __array_foot_attracted__ = mros::json::Array(__root__["foot_attracted"]);
        ((DebugInfo*)__msg__)->foot_attracted.resize(4); 
        for( uint32_t i = 0; i < __array_foot_attracted__.Size() && i < 4; i++) {
          ((DebugInfo*)__msg__)->foot_attracted[i] = mros::json::Number(__root__["foot_attracted"][i]).Value();
        }
        mros::json::Array __array_RHFootholds__ = mros::json::Array(__root__["RHFootholds"]);
        ((DebugInfo*)__msg__)->RHFootholds.resize(12); 
        for( uint32_t i = 0; i < __array_RHFootholds__.Size() && i < 12; i++) {
          ((DebugInfo*)__msg__)->RHFootholds[i] = mros::json::Number(__root__["RHFootholds"][i]).Value();
        }
        mros::json::Array __array_CoMtrajectory__ = mros::json::Array(__root__["CoMtrajectory"]);
        ((DebugInfo*)__msg__)->CoMtrajectory.resize(150); 
        for( uint32_t i = 0; i < __array_CoMtrajectory__.Size() && i < 150; i++) {
          ((DebugInfo*)__msg__)->CoMtrajectory[i] = mros::json::Number(__root__["CoMtrajectory"][i]).Value();
        }
        ((DebugInfo*)__msg__)->time = mros::json::Number(__root__["time"]).Value();
        mros::json::Array __array_traj_control_point__ = mros::json::Array(__root__["traj_control_point"]);
        ((DebugInfo*)__msg__)->traj_control_point.resize(24); 
        for( uint32_t i = 0; i < __array_traj_control_point__.Size() && i < 24; i++) {
          ((DebugInfo*)__msg__)->traj_control_point[i] = mros::json::Number(__root__["traj_control_point"][i]).Value();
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
      __echo__ += "\"pFootholds\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_pFootholdsi; ss_pFootholdsi << pFootholds[i] <<"";
          __echo__ += ss_pFootholdsi.str();
        } else {
          std::stringstream ss_pFootholdsi; ss_pFootholdsi << pFootholds[i] <<",";
          __echo__ += ss_pFootholdsi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"pSwingTraj\":[";
      for( uint32_t i = 0; i < 600; i++) {
        if( i == (600 - 1)) {
          std::stringstream ss_pSwingTraji; ss_pSwingTraji << pSwingTraj[i] <<"";
          __echo__ += ss_pSwingTraji.str();
        } else {
          std::stringstream ss_pSwingTraji; ss_pSwingTraji << pSwingTraj[i] <<",";
          __echo__ += ss_pSwingTraji.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_foothold_planner_state; ss_foothold_planner_state << "\"foothold_planner_state\":" << foothold_planner_state <<",";
      __echo__ += ss_foothold_planner_state.str();
      std::stringstream ss_swing_planner_state; ss_swing_planner_state << "\"swing_planner_state\":" << swing_planner_state <<",";
      __echo__ += ss_swing_planner_state.str();
      std::stringstream ss_foot_planner_time; ss_foot_planner_time << "\"foot_planner_time\":" << foot_planner_time <<",";
      __echo__ += ss_foot_planner_time.str();
      std::stringstream ss_cmd_velocity; ss_cmd_velocity << "\"cmd_velocity\":" << cmd_velocity <<",";
      __echo__ += ss_cmd_velocity.str();
      __echo__ += "\"planned_velocity\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_planned_velocityi; ss_planned_velocityi << planned_velocity[i] <<"";
          __echo__ += ss_planned_velocityi.str();
        } else {
          std::stringstream ss_planned_velocityi; ss_planned_velocityi << planned_velocity[i] <<",";
          __echo__ += ss_planned_velocityi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"considered_plane\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          __echo__ += this->considered_plane[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->considered_plane[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"selected_plane_id\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_selected_plane_idi; ss_selected_plane_idi << selected_plane_id[i] <<"";
          __echo__ += ss_selected_plane_idi.str();
        } else {
          std::stringstream ss_selected_plane_idi; ss_selected_plane_idi << selected_plane_id[i] <<",";
          __echo__ += ss_selected_plane_idi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"foot_attracted\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_foot_attractedi; ss_foot_attractedi <<(int16_t)foot_attracted[i] <<"";
          __echo__ += ss_foot_attractedi.str();
        } else {
          std::stringstream ss_foot_attractedi; ss_foot_attractedi <<(int16_t)foot_attracted[i] <<",";
          __echo__ += ss_foot_attractedi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"RHFootholds\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_RHFootholdsi; ss_RHFootholdsi << RHFootholds[i] <<"";
          __echo__ += ss_RHFootholdsi.str();
        } else {
          std::stringstream ss_RHFootholdsi; ss_RHFootholdsi << RHFootholds[i] <<",";
          __echo__ += ss_RHFootholdsi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"CoMtrajectory\":[";
      for( uint32_t i = 0; i < 150; i++) {
        if( i == (150 - 1)) {
          std::stringstream ss_CoMtrajectoryi; ss_CoMtrajectoryi << CoMtrajectory[i] <<"";
          __echo__ += ss_CoMtrajectoryi.str();
        } else {
          std::stringstream ss_CoMtrajectoryi; ss_CoMtrajectoryi << CoMtrajectory[i] <<",";
          __echo__ += ss_CoMtrajectoryi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_time; ss_time << "\"time\":" << time <<",";
      __echo__ += ss_time.str();
      __echo__ += "\"traj_control_point\":[";
      for( uint32_t i = 0; i < 24; i++) {
        if( i == (24 - 1)) {
          std::stringstream ss_traj_control_pointi; ss_traj_control_pointi << traj_control_point[i] <<"";
          __echo__ += ss_traj_control_pointi.str();
        } else {
          std::stringstream ss_traj_control_pointi; ss_traj_control_pointi << traj_control_point[i] <<",";
          __echo__ += ss_traj_control_pointi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/DebugInfo"; }
    static std::string getTypeStatic(){ return "controller_msgs/DebugInfo"; }
    virtual const std::string getMD5() const { return "8a111f1b147a54d2d0e7c6cab25c948b"; }
    static std::string getMD5Static(){ return "8a111f1b147a54d2d0e7c6cab25c948b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[12] pFootholds\nfloat64[600] pSwingTraj\nbool foothold_planner_state\nint16 swing_planner_state\nfloat64 foot_planner_time\nfloat64 cmd_velocity\nfloat64[3] planned_velocity\ncontroller_msgs/ConsideredPlane[4] considered_plane\nint16[4] selected_plane_id\nint8[4] foot_attracted\nfloat64[12] RHFootholds\nfloat64[150] CoMtrajectory\nint64 time\nfloat64[24] traj_control_point\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/ConsideredPlane\nstd_msgs/Header header\nint16 num\nint16[] id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[12] pFootholds\nfloat64[600] pSwingTraj\nbool foothold_planner_state\nint16 swing_planner_state\nfloat64 foot_planner_time\nfloat64 cmd_velocity\nfloat64[3] planned_velocity\ncontroller_msgs/ConsideredPlane[4] considered_plane\nint16[4] selected_plane_id\nint8[4] foot_attracted\nfloat64[12] RHFootholds\nfloat64[150] CoMtrajectory\nint64 time\nfloat64[24] traj_control_point\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/ConsideredPlane\nstd_msgs/Header header\nint16 num\nint16[] id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::DebugInfo> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::DebugInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::DebugInfo> DebugInfoPtr;
typedef std::shared_ptr<mros::controller_msgs::DebugInfo const> DebugInfoConstPtr;

}
}
#endif
