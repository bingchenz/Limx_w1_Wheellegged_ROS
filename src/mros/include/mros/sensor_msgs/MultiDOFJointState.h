#ifndef _MROS_MSG_sensor_msgs_MultiDOFJointState_h
#define _MROS_MSG_sensor_msgs_MultiDOFJointState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Transform.h"
#include "mros/geometry_msgs/Twist.h"
#include "mros/geometry_msgs/Wrench.h"

namespace mros
{
namespace sensor_msgs
{

  class MultiDOFJointState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef mros::geometry_msgs::Transform _transforms_type;
      std::vector<_transforms_type> transforms;
      typedef mros::geometry_msgs::Twist _twist_type;
      std::vector<_twist_type> twist;
      typedef mros::geometry_msgs::Wrench _wrench_type;
      std::vector<_wrench_type> wrench;



    MultiDOFJointState():
      header(),
      joint_names(0),
      transforms(0),
      twist(0),
      wrench(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_names_length__ = this->joint_names.size();
      memcpy(__outbuffer__ + __offset__, &__joint_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_joint_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->joint_names[i].c_str(), __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __transforms_length__ = this->transforms.size();
      memcpy(__outbuffer__ + __offset__, &__transforms_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __twist_length__ = this->twist.size();
      memcpy(__outbuffer__ + __offset__, &__twist_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __offset__ += this->twist[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __wrench_length__ = this->wrench.size();
      memcpy(__outbuffer__ + __offset__, &__wrench_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __wrench_length__; i++) {
        __offset__ += this->wrench[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __joint_names_length__ = 0; 
      memcpy(&__joint_names_length__, __inbuffer__ + __offset__, 4);
      this->joint_names.resize(__joint_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = 0;
        memcpy(&__length_joint_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->joint_names[i].assign((const char*)&__inbuffer__[__offset__], __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __transforms_length__ = 0; 
      memcpy(&__transforms_length__, __inbuffer__ + __offset__, 4);
      this->transforms.resize(__transforms_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __offset__ += this->transforms[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __twist_length__ = 0; 
      memcpy(&__twist_length__, __inbuffer__ + __offset__, 4);
      this->twist.resize(__twist_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __offset__ += this->twist[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __wrench_length__ = 0; 
      memcpy(&__wrench_length__, __inbuffer__ + __offset__, 4);
      this->wrench.resize(__wrench_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __wrench_length__; i++) {
        __offset__ += this->wrench[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __joint_names_length__ = this->joint_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        __length_ += 4;
        __length_ += __length_joint_namesi__;
      }
      uint32_t __transforms_length__ = this->transforms.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __transforms_length__; i++) {
        __length_ += this->transforms[i].serializedLength();
      }
      uint32_t __twist_length__ = this->twist.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __twist_length__; i++) {
        __length_ += this->twist[i].serializedLength();
      }
      uint32_t __wrench_length__ = this->wrench.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __wrench_length__; i++) {
        __length_ += this->wrench[i].serializedLength();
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
        ((MultiDOFJointState*)__msg__)->header.parse(&((MultiDOFJointState*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((MultiDOFJointState*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((MultiDOFJointState*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_transforms__ = mros::json::Array(__root__["transforms"]);
        ((MultiDOFJointState*)__msg__)->transforms.resize(__array_transforms__.Size()); 
        for( uint32_t i = 0; i < __array_transforms__.Size(); i++) {
          std::stringstream __stream_transforms__;
          mros::json::Writer::Write(__root__["transforms"][i], __stream_transforms__);
          ((MultiDOFJointState*)__msg__)->transforms[i].parse(&((MultiDOFJointState*)__msg__)->transforms[i], __stream_transforms__.str());
        }
        mros::json::Array __array_twist__ = mros::json::Array(__root__["twist"]);
        ((MultiDOFJointState*)__msg__)->twist.resize(__array_twist__.Size()); 
        for( uint32_t i = 0; i < __array_twist__.Size(); i++) {
          std::stringstream __stream_twist__;
          mros::json::Writer::Write(__root__["twist"][i], __stream_twist__);
          ((MultiDOFJointState*)__msg__)->twist[i].parse(&((MultiDOFJointState*)__msg__)->twist[i], __stream_twist__.str());
        }
        mros::json::Array __array_wrench__ = mros::json::Array(__root__["wrench"]);
        ((MultiDOFJointState*)__msg__)->wrench.resize(__array_wrench__.Size()); 
        for( uint32_t i = 0; i < __array_wrench__.Size(); i++) {
          std::stringstream __stream_wrench__;
          mros::json::Writer::Write(__root__["wrench"][i], __stream_wrench__);
          ((MultiDOFJointState*)__msg__)->wrench[i].parse(&((MultiDOFJointState*)__msg__)->wrench[i], __stream_wrench__.str());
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
      uint32_t __joint_names_length__ = this->joint_names.size();
      __echo__ += "\"joint_names\":[";
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        if( i == (__joint_names_length__ - 1)) {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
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
      __echo__ += "],";
      uint32_t __wrench_length__ = this->wrench.size();
      __echo__ += "\"wrench\":[";
      for( uint32_t i = 0; i < __wrench_length__; i++) {
        if( i == (__wrench_length__ - 1)) {
          __echo__ += this->wrench[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->wrench[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/MultiDOFJointState"; }
    static std::string getTypeStatic(){ return "sensor_msgs/MultiDOFJointState"; }
    virtual const std::string getMD5() const { return "690f272f0640d2631c305eeb8301e59d"; }
    static std::string getMD5Static(){ return "690f272f0640d2631c305eeb8301e59d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] joint_names\ngeometry_msgs/Transform[] transforms\ngeometry_msgs/Twist[] twist\ngeometry_msgs/Wrench[] wrench\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Transform\ngeometry_msgs/Vector3 translation\ngeometry_msgs/Quaternion rotation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::MultiDOFJointState> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::MultiDOFJointState const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::MultiDOFJointState> MultiDOFJointStatePtr;
typedef std::shared_ptr<mros::sensor_msgs::MultiDOFJointState const> MultiDOFJointStateConstPtr;

}
}
#endif
