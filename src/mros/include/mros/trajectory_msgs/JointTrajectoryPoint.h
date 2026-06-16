#ifndef _MROS_MSG_trajectory_msgs_JointTrajectoryPoint_h
#define _MROS_MSG_trajectory_msgs_JointTrajectoryPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/duration.h"

namespace mros
{
namespace trajectory_msgs
{

  class JointTrajectoryPoint : public mros::Msg
  {
    public:
      typedef double _positions_type;
      std::vector<_positions_type> positions;
      typedef double _velocities_type;
      std::vector<_velocities_type> velocities;
      typedef double _accelerations_type;
      std::vector<_accelerations_type> accelerations;
      typedef double _effort_type;
      std::vector<_effort_type> effort;
      typedef mros::Duration _time_from_start_type;
      _time_from_start_type time_from_start;



    JointTrajectoryPoint():
      positions(0),
      velocities(0),
      accelerations(0),
      effort(0),
      time_from_start()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __positions_length__ = this->positions.size();
      memcpy(__outbuffer__ + __offset__, &__positions_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->positions.data(), __positions_length__ * 8);
      __offset__ += __positions_length__ * 8;
      uint32_t __velocities_length__ = this->velocities.size();
      memcpy(__outbuffer__ + __offset__, &__velocities_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->velocities.data(), __velocities_length__ * 8);
      __offset__ += __velocities_length__ * 8;
      uint32_t __accelerations_length__ = this->accelerations.size();
      memcpy(__outbuffer__ + __offset__, &__accelerations_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->accelerations.data(), __accelerations_length__ * 8);
      __offset__ += __accelerations_length__ * 8;
      uint32_t __effort_length__ = this->effort.size();
      memcpy(__outbuffer__ + __offset__, &__effort_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->effort.data(), __effort_length__ * 8);
      __offset__ += __effort_length__ * 8;
      memcpy(__outbuffer__ + __offset__, &time_from_start.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time_from_start.nsec, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __positions_length__ = 0; 
      memcpy(&__positions_length__, __inbuffer__ + __offset__, 4);
      this->positions.resize(__positions_length__); 
      __offset__ += 4;
      memcpy(this->positions.data(), __inbuffer__ + __offset__, __positions_length__ * 8);
      __offset__ += __positions_length__ * 8;
      uint32_t __velocities_length__ = 0; 
      memcpy(&__velocities_length__, __inbuffer__ + __offset__, 4);
      this->velocities.resize(__velocities_length__); 
      __offset__ += 4;
      memcpy(this->velocities.data(), __inbuffer__ + __offset__, __velocities_length__ * 8);
      __offset__ += __velocities_length__ * 8;
      uint32_t __accelerations_length__ = 0; 
      memcpy(&__accelerations_length__, __inbuffer__ + __offset__, 4);
      this->accelerations.resize(__accelerations_length__); 
      __offset__ += 4;
      memcpy(this->accelerations.data(), __inbuffer__ + __offset__, __accelerations_length__ * 8);
      __offset__ += __accelerations_length__ * 8;
      uint32_t __effort_length__ = 0; 
      memcpy(&__effort_length__, __inbuffer__ + __offset__, 4);
      this->effort.resize(__effort_length__); 
      __offset__ += 4;
      memcpy(this->effort.data(), __inbuffer__ + __offset__, __effort_length__ * 8);
      __offset__ += __effort_length__ * 8;
      memcpy(&time_from_start.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_from_start.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __positions_length__ = this->positions.size();
      __length_ += 4;
      __length_ += __positions_length__ * 8;
      uint32_t __velocities_length__ = this->velocities.size();
      __length_ += 4;
      __length_ += __velocities_length__ * 8;
      uint32_t __accelerations_length__ = this->accelerations.size();
      __length_ += 4;
      __length_ += __accelerations_length__ * 8;
      uint32_t __effort_length__ = this->effort.size();
      __length_ += 4;
      __length_ += __effort_length__ * 8;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_positions__ = mros::json::Array(__root__["positions"]);
        ((JointTrajectoryPoint*)__msg__)->positions.resize(__array_positions__.Size()); 
        for( uint32_t i = 0; i < __array_positions__.Size(); i++) {
          ((JointTrajectoryPoint*)__msg__)->positions[i] = mros::json::Number(__root__["positions"][i]).Value();
        }
        mros::json::Array __array_velocities__ = mros::json::Array(__root__["velocities"]);
        ((JointTrajectoryPoint*)__msg__)->velocities.resize(__array_velocities__.Size()); 
        for( uint32_t i = 0; i < __array_velocities__.Size(); i++) {
          ((JointTrajectoryPoint*)__msg__)->velocities[i] = mros::json::Number(__root__["velocities"][i]).Value();
        }
        mros::json::Array __array_accelerations__ = mros::json::Array(__root__["accelerations"]);
        ((JointTrajectoryPoint*)__msg__)->accelerations.resize(__array_accelerations__.Size()); 
        for( uint32_t i = 0; i < __array_accelerations__.Size(); i++) {
          ((JointTrajectoryPoint*)__msg__)->accelerations[i] = mros::json::Number(__root__["accelerations"][i]).Value();
        }
        mros::json::Array __array_effort__ = mros::json::Array(__root__["effort"]);
        ((JointTrajectoryPoint*)__msg__)->effort.resize(__array_effort__.Size()); 
        for( uint32_t i = 0; i < __array_effort__.Size(); i++) {
          ((JointTrajectoryPoint*)__msg__)->effort[i] = mros::json::Number(__root__["effort"][i]).Value();
        }
        ((JointTrajectoryPoint*)__msg__)->time_from_start.sec = mros::json::Number(__root__["time_from_start"]["sec"]).Value();
        ((JointTrajectoryPoint*)__msg__)->time_from_start.nsec = mros::json::Number(__root__["time_from_start"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __positions_length__ = this->positions.size();
      __echo__ += "\"positions\":[";
      for( uint32_t i = 0; i < __positions_length__; i++) {
        if( i == (__positions_length__ - 1)) {
          std::stringstream ss_positionsi; ss_positionsi << positions[i] <<"";
          __echo__ += ss_positionsi.str();
        } else {
          std::stringstream ss_positionsi; ss_positionsi << positions[i] <<",";
          __echo__ += ss_positionsi.str();
        }
      }
      __echo__ += "],";
      uint32_t __velocities_length__ = this->velocities.size();
      __echo__ += "\"velocities\":[";
      for( uint32_t i = 0; i < __velocities_length__; i++) {
        if( i == (__velocities_length__ - 1)) {
          std::stringstream ss_velocitiesi; ss_velocitiesi << velocities[i] <<"";
          __echo__ += ss_velocitiesi.str();
        } else {
          std::stringstream ss_velocitiesi; ss_velocitiesi << velocities[i] <<",";
          __echo__ += ss_velocitiesi.str();
        }
      }
      __echo__ += "],";
      uint32_t __accelerations_length__ = this->accelerations.size();
      __echo__ += "\"accelerations\":[";
      for( uint32_t i = 0; i < __accelerations_length__; i++) {
        if( i == (__accelerations_length__ - 1)) {
          std::stringstream ss_accelerationsi; ss_accelerationsi << accelerations[i] <<"";
          __echo__ += ss_accelerationsi.str();
        } else {
          std::stringstream ss_accelerationsi; ss_accelerationsi << accelerations[i] <<",";
          __echo__ += ss_accelerationsi.str();
        }
      }
      __echo__ += "],";
      uint32_t __effort_length__ = this->effort.size();
      __echo__ += "\"effort\":[";
      for( uint32_t i = 0; i < __effort_length__; i++) {
        if( i == (__effort_length__ - 1)) {
          std::stringstream ss_efforti; ss_efforti << effort[i] <<"";
          __echo__ += ss_efforti.str();
        } else {
          std::stringstream ss_efforti; ss_efforti << effort[i] <<",";
          __echo__ += ss_efforti.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_time_from_start;
      ss_time_from_start << "\"time_from_start\":{\"sec\":" << time_from_start.sec;
      ss_time_from_start << ",\"nsec\":" << time_from_start.nsec << "}";
      __echo__ += ss_time_from_start.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "trajectory_msgs/JointTrajectoryPoint"; }
    static std::string getTypeStatic(){ return "trajectory_msgs/JointTrajectoryPoint"; }
    virtual const std::string getMD5() const { return "f3cd1e1c4d320c79d6985c904ae5dcd3"; }
    static std::string getMD5Static(){ return "f3cd1e1c4d320c79d6985c904ae5dcd3"; }
    virtual const std::string getDefinition() const { return "float64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n"; }
    static std::string getDefinitionStatic(){ return "float64[] positions\nfloat64[] velocities\nfloat64[] accelerations\nfloat64[] effort\nduration time_from_start\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectoryPoint> Ptr;
    typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectoryPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectoryPoint> JointTrajectoryPointPtr;
typedef std::shared_ptr<mros::trajectory_msgs::JointTrajectoryPoint const> JointTrajectoryPointConstPtr;

}
}
#endif
