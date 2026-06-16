#ifndef _MROS_MSG_trajectory_msgs_MultiDOFJointTrajectoryPoint_h
#define _MROS_MSG_trajectory_msgs_MultiDOFJointTrajectoryPoint_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Transform.h"
#include "mros/geometry_msgs/Twist.h"
#include "mros/os/duration.h"

namespace mros
{
namespace trajectory_msgs
{

  class MultiDOFJointTrajectoryPoint : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Transform _transforms_type;
      std::vector<_transforms_type> transforms;
      typedef mros::geometry_msgs::Twist _velocities_type;
      std::vector<_velocities_type> velocities;
      typedef mros::geometry_msgs::Twist _accelerations_type;
      std::vector<_accelerations_type> accelerations;
      typedef mros::Duration _time_from_start_type;
      _time_from_start_type time_from_start;



    MultiDOFJointTrajectoryPoint():
      transforms(0),
      velocities(0),
      accelerations(0),
      time_from_start()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __transforms_length__ = this->transforms.size();
      memcpy(__outbuffer__ + __offset__, &__transforms_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __velocities_length__ = this->velocities.size();
      memcpy(__outbuffer__ + __offset__, &__velocities_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __velocities_length__; i++) {
        __offset__ += this->velocities[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __accelerations_length__ = this->accelerations.size();
      memcpy(__outbuffer__ + __offset__, &__accelerations_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __accelerations_length__; i++) {
        __offset__ += this->accelerations[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      uint32_t __transforms_length__ = 0; 
      memcpy(&__transforms_length__, __inbuffer__ + __offset__, 4);
      this->transforms.resize(__transforms_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __velocities_length__ = 0; 
      memcpy(&__velocities_length__, __inbuffer__ + __offset__, 4);
      this->velocities.resize(__velocities_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __velocities_length__; i++) {
        __offset__ += this->velocities[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __accelerations_length__ = 0; 
      memcpy(&__accelerations_length__, __inbuffer__ + __offset__, 4);
      this->accelerations.resize(__accelerations_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __accelerations_length__; i++) {
        __offset__ += this->accelerations[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&time_from_start.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time_from_start.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __transforms_length__ = this->transforms.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __length_ += this->transforms[i].serializedLength();
      }
      uint32_t __velocities_length__ = this->velocities.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __velocities_length__; i++) {
        __length_ += this->velocities[i].serializedLength();
      }
      uint32_t __accelerations_length__ = this->accelerations.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __accelerations_length__; i++) {
        __length_ += this->accelerations[i].serializedLength();
      }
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
        mros::json::Array __array_transforms__ = mros::json::Array(__root__["transforms"]);
        ((MultiDOFJointTrajectoryPoint*)__msg__)->transforms.resize(__array_transforms__.Size()); 
        for( uint32_t i = 0; i < __array_transforms__.Size(); i++) {
          std::stringstream __stream_transforms__;
          mros::json::Writer::Write(__root__["transforms"][i], __stream_transforms__);
          ((MultiDOFJointTrajectoryPoint*)__msg__)->transforms[i].parse(&((MultiDOFJointTrajectoryPoint*)__msg__)->transforms[i], __stream_transforms__.str());
        }
        mros::json::Array __array_velocities__ = mros::json::Array(__root__["velocities"]);
        ((MultiDOFJointTrajectoryPoint*)__msg__)->velocities.resize(__array_velocities__.Size()); 
        for( uint32_t i = 0; i < __array_velocities__.Size(); i++) {
          std::stringstream __stream_velocities__;
          mros::json::Writer::Write(__root__["velocities"][i], __stream_velocities__);
          ((MultiDOFJointTrajectoryPoint*)__msg__)->velocities[i].parse(&((MultiDOFJointTrajectoryPoint*)__msg__)->velocities[i], __stream_velocities__.str());
        }
        mros::json::Array __array_accelerations__ = mros::json::Array(__root__["accelerations"]);
        ((MultiDOFJointTrajectoryPoint*)__msg__)->accelerations.resize(__array_accelerations__.Size()); 
        for( uint32_t i = 0; i < __array_accelerations__.Size(); i++) {
          std::stringstream __stream_accelerations__;
          mros::json::Writer::Write(__root__["accelerations"][i], __stream_accelerations__);
          ((MultiDOFJointTrajectoryPoint*)__msg__)->accelerations[i].parse(&((MultiDOFJointTrajectoryPoint*)__msg__)->accelerations[i], __stream_accelerations__.str());
        }
        ((MultiDOFJointTrajectoryPoint*)__msg__)->time_from_start.sec = mros::json::Number(__root__["time_from_start"]["sec"]).Value();
        ((MultiDOFJointTrajectoryPoint*)__msg__)->time_from_start.nsec = mros::json::Number(__root__["time_from_start"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __transforms_length__ = this->transforms.size();
      __echo__ += "\"transforms\":[";
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        if( i == (__transforms_length__ - 1)) {
          __echo__ += this->transforms[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->transforms[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __velocities_length__ = this->velocities.size();
      __echo__ += "\"velocities\":[";
      for( uint32_t i = 0; i < __velocities_length__; i++) {
        if( i == (__velocities_length__ - 1)) {
          __echo__ += this->velocities[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->velocities[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __accelerations_length__ = this->accelerations.size();
      __echo__ += "\"accelerations\":[";
      for( uint32_t i = 0; i < __accelerations_length__; i++) {
        if( i == (__accelerations_length__ - 1)) {
          __echo__ += this->accelerations[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->accelerations[i].echo();
          __echo__ += ",";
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
    virtual const std::string getType() const { return "trajectory_msgs/MultiDOFJointTrajectoryPoint"; }
    static std::string getTypeStatic(){ return "trajectory_msgs/MultiDOFJointTrajectoryPoint"; }
    virtual const std::string getMD5() const { return "3ebe08d1abd5b65862d50e09430db776"; }
    static std::string getMD5Static(){ return "3ebe08d1abd5b65862d50e09430db776"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] velocities\ngeometry_msgs/Twist[] accelerations\nduration time_from_start\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::trajectory_msgs::MultiDOFJointTrajectoryPoint> Ptr;
    typedef std::shared_ptr<mros::trajectory_msgs::MultiDOFJointTrajectoryPoint const> ConstPtr;
  };


typedef std::shared_ptr<mros::trajectory_msgs::MultiDOFJointTrajectoryPoint> MultiDOFJointTrajectoryPointPtr;
typedef std::shared_ptr<mros::trajectory_msgs::MultiDOFJointTrajectoryPoint const> MultiDOFJointTrajectoryPointConstPtr;

}
}
#endif
