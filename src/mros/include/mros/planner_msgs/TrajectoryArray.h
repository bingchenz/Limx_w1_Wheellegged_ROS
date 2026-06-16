#ifndef _MROS_MSG_planner_msgs_TrajectoryArray_h
#define _MROS_MSG_planner_msgs_TrajectoryArray_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/planner_msgs/Trajectory.h"

namespace mros
{
namespace planner_msgs
{

  class TrajectoryArray : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::planner_msgs::Trajectory _trajectoies_type;
      std::vector<_trajectoies_type> trajectoies;



    TrajectoryArray():
      header(),
      trajectoies(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectoies_length__ = this->trajectoies.size();
      memcpy(__outbuffer__ + __offset__, &__trajectoies_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectoies_length__; i++) {
        __offset__ += this->trajectoies[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __trajectoies_length__ = 0; 
      memcpy(&__trajectoies_length__, __inbuffer__ + __offset__, 4);
      this->trajectoies.resize(__trajectoies_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __trajectoies_length__; i++) {
        __offset__ += this->trajectoies[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __trajectoies_length__ = this->trajectoies.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __trajectoies_length__; i++) {
        __length_ += this->trajectoies[i].serializedLength();
      }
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
        ((TrajectoryArray*)__msg__)->header.parse(&((TrajectoryArray*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_trajectoies__ = mros::json::Array(__root__["trajectoies"]);
        ((TrajectoryArray*)__msg__)->trajectoies.resize(__array_trajectoies__.Size()); 
        for( uint32_t i = 0; i < __array_trajectoies__.Size(); i++) {
          std::stringstream __stream_trajectoies__;
          mros::json::Writer::Write(__root__["trajectoies"][i], __stream_trajectoies__);
          ((TrajectoryArray*)__msg__)->trajectoies[i].parse(&((TrajectoryArray*)__msg__)->trajectoies[i], __stream_trajectoies__.str());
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
      uint32_t __trajectoies_length__ = this->trajectoies.size();
      __echo__ += "\"trajectoies\":[";
      for( uint32_t i = 0; i < __trajectoies_length__; i++) {
        if( i == (__trajectoies_length__ - 1)) {
          __echo__ += this->trajectoies[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->trajectoies[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "planner_msgs/TrajectoryArray"; }
    static std::string getTypeStatic(){ return "planner_msgs/TrajectoryArray"; }
    virtual const std::string getMD5() const { return "14b74bac7f84f5d720659545187aeffd"; }
    static std::string getMD5Static(){ return "14b74bac7f84f5d720659545187aeffd"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nplanner_msgs/Trajectory[] trajectoies\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: planner_msgs/Trajectory\nstd_msgs/Header header\nint32 id\nplanner_msgs/WayPoint[] waypoints\nfloat64 cost\nfloat64 center_cost\nfloat64 transition_cost\nfloat64 lateral_cost\nfloat64 long_cost\nfloat64 closest_obj_dis\nbool is_blocked\nint32 best_rollout_index\n================================================================================\nMSG: planner_msgs/WayPoint\nfloat32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nplanner_msgs/Trajectory[] trajectoies\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: planner_msgs/Trajectory\nstd_msgs/Header header\nint32 id\nplanner_msgs/WayPoint[] waypoints\nfloat64 cost\nfloat64 center_cost\nfloat64 transition_cost\nfloat64 lateral_cost\nfloat64 long_cost\nfloat64 closest_obj_dis\nbool is_blocked\nint32 best_rollout_index\n================================================================================\nMSG: planner_msgs/WayPoint\nfloat32 speed_limit\nfloat32 yaw\ngeometry_msgs/PoseStamped pose\n================================================================================\nMSG: geometry_msgs/PoseStamped\nstd_msgs/Header header\ngeometry_msgs/Pose pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::planner_msgs::TrajectoryArray> Ptr;
    typedef std::shared_ptr<mros::planner_msgs::TrajectoryArray const> ConstPtr;
  };


typedef std::shared_ptr<mros::planner_msgs::TrajectoryArray> TrajectoryArrayPtr;
typedef std::shared_ptr<mros::planner_msgs::TrajectoryArray const> TrajectoryArrayConstPtr;

}
}
#endif
