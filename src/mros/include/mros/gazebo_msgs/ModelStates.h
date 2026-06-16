#ifndef _MROS_MSG_gazebo_msgs_ModelStates_h
#define _MROS_MSG_gazebo_msgs_ModelStates_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Twist.h"

namespace mros
{
namespace gazebo_msgs
{

  class ModelStates : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      std::vector<_name_type> name;
      typedef mros::geometry_msgs::Pose _pose_type;
      std::vector<_pose_type> pose;
      typedef mros::geometry_msgs::Twist _twist_type;
      std::vector<_twist_type> twist;



    ModelStates():
      name(0),
      pose(0),
      twist(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __name_length__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__name_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_namei__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->name[i].c_str(), __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __pose_length__ = this->pose.size();
      memcpy(__outbuffer__ + __offset__, &__pose_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_length__; i++) {
        __offset__ += this->pose[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __twist_length__ = this->twist.size();
      memcpy(__outbuffer__ + __offset__, &__twist_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __offset__ += this->twist[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __name_length__ = 0; 
      memcpy(&__name_length__, __inbuffer__ + __offset__, 4);
      this->name.resize(__name_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = 0;
        memcpy(&__length_namei__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->name[i].assign((const char*)&__inbuffer__[__offset__], __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __pose_length__ = 0; 
      memcpy(&__pose_length__, __inbuffer__ + __offset__, 4);
      this->pose.resize(__pose_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __pose_length__; i++) {
        __offset__ += this->pose[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __twist_length__ = 0; 
      memcpy(&__twist_length__, __inbuffer__ + __offset__, 4);
      this->twist.resize(__twist_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __offset__ += this->twist[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __name_length__ = this->name.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        __length_ += 4;
        __length_ += __length_namei__;
      }
      uint32_t __pose_length__ = this->pose.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __pose_length__; i++) {
        __length_ += this->pose[i].serializedLength();
      }
      uint32_t __twist_length__ = this->twist.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __length_ += this->twist[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_name__ = mros::json::Array(__root__["name"]);
        ((ModelStates*)__msg__)->name.resize(__array_name__.Size()); 
        for( uint32_t i = 0; i < __array_name__.Size(); i++) {
          ((ModelStates*)__msg__)->name[i] = mros::json::String(__root__["name"][i]).Value();
        }
        mros::json::Array __array_pose__ = mros::json::Array(__root__["pose"]);
        ((ModelStates*)__msg__)->pose.resize(__array_pose__.Size()); 
        for( uint32_t i = 0; i < __array_pose__.Size(); i++) {
          std::stringstream __stream_pose__;
          mros::json::Writer::Write(__root__["pose"][i], __stream_pose__);
          ((ModelStates*)__msg__)->pose[i].parse(&((ModelStates*)__msg__)->pose[i], __stream_pose__.str());
        }
        mros::json::Array __array_twist__ = mros::json::Array(__root__["twist"]);
        ((ModelStates*)__msg__)->twist.resize(__array_twist__.Size()); 
        for( uint32_t i = 0; i < __array_twist__.Size(); i++) {
          std::stringstream __stream_twist__;
          mros::json::Writer::Write(__root__["twist"][i], __stream_twist__);
          ((ModelStates*)__msg__)->twist[i].parse(&((ModelStates*)__msg__)->twist[i], __stream_twist__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __name_length__ = this->name.size();
      __echo__ += "\"name\":[";
      for( uint32_t i = 0; i < __name_length__; i++) {
        if( i == (__name_length__ - 1)) {
          __echo__ += matchString2(name[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(name[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __pose_length__ = this->pose.size();
      __echo__ += "\"pose\":[";
      for( uint32_t i = 0; i < __pose_length__; i++) {
        if( i == (__pose_length__ - 1)) {
          __echo__ += this->pose[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->pose[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __twist_length__ = this->twist.size();
      __echo__ += "\"twist\":[";
      for( uint32_t i = 0; i < __twist_length__; i++) {
        if( i == (__twist_length__ - 1)) {
          __echo__ += this->twist[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->twist[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "gazebo_msgs/ModelStates"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ModelStates"; }
    virtual const std::string getMD5() const { return "48c080191eb15c41858319b4d8a609c2"; }
    static std::string getMD5Static(){ return "48c080191eb15c41858319b4d8a609c2"; }
    virtual const std::string getDefinition() const { return "string[] name\ngeometry_msgs/Pose[] pose\ngeometry_msgs/Twist[] twist\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string[] name\ngeometry_msgs/Pose[] pose\ngeometry_msgs/Twist[] twist\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::gazebo_msgs::ModelStates> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ModelStates const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ModelStates> ModelStatesPtr;
typedef std::shared_ptr<mros::gazebo_msgs::ModelStates const> ModelStatesConstPtr;

}
}
#endif
