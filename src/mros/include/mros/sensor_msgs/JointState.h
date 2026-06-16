#ifndef _MROS_MSG_sensor_msgs_JointState_h
#define _MROS_MSG_sensor_msgs_JointState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class JointState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _name_type;
      std::vector<_name_type> name;
      typedef double _position_type;
      std::vector<_position_type> position;
      typedef double _velocity_type;
      std::vector<_velocity_type> velocity;
      typedef double _effort_type;
      std::vector<_effort_type> effort;



    JointState():
      header(),
      name(0),
      position(0),
      velocity(0),
      effort(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __position_length__ = this->position.size();
      memcpy(__outbuffer__ + __offset__, &__position_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->position.data(), __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __velocity_length__ = this->velocity.size();
      memcpy(__outbuffer__ + __offset__, &__velocity_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->velocity.data(), __velocity_length__ * 8);
      __offset__ += __velocity_length__ * 8;
      uint32_t __effort_length__ = this->effort.size();
      memcpy(__outbuffer__ + __offset__, &__effort_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->effort.data(), __effort_length__ * 8);
      __offset__ += __effort_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __position_length__ = 0; 
      memcpy(&__position_length__, __inbuffer__ + __offset__, 4);
      this->position.resize(__position_length__); 
      __offset__ += 4;
      memcpy(this->position.data(), __inbuffer__ + __offset__, __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __velocity_length__ = 0; 
      memcpy(&__velocity_length__, __inbuffer__ + __offset__, 4);
      this->velocity.resize(__velocity_length__); 
      __offset__ += 4;
      memcpy(this->velocity.data(), __inbuffer__ + __offset__, __velocity_length__ * 8);
      __offset__ += __velocity_length__ * 8;
      uint32_t __effort_length__ = 0; 
      memcpy(&__effort_length__, __inbuffer__ + __offset__, 4);
      this->effort.resize(__effort_length__); 
      __offset__ += 4;
      memcpy(this->effort.data(), __inbuffer__ + __offset__, __effort_length__ * 8);
      __offset__ += __effort_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __name_length__ = this->name.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        __length_ += 4;
        __length_ += __length_namei__;
      }
      uint32_t __position_length__ = this->position.size();
      __length_ += 4;
      __length_ += __position_length__ * 8;
      uint32_t __velocity_length__ = this->velocity.size();
      __length_ += 4;
      __length_ += __velocity_length__ * 8;
      uint32_t __effort_length__ = this->effort.size();
      __length_ += 4;
      __length_ += __effort_length__ * 8;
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
        ((JointState*)__msg__)->header.parse(&((JointState*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_name__ = mros::json::Array(__root__["name"]);
        ((JointState*)__msg__)->name.resize(__array_name__.Size()); 
        for( uint32_t i = 0; i < __array_name__.Size(); i++) {
          ((JointState*)__msg__)->name[i] = mros::json::String(__root__["name"][i]).Value();
        }
        mros::json::Array __array_position__ = mros::json::Array(__root__["position"]);
        ((JointState*)__msg__)->position.resize(__array_position__.Size()); 
        for( uint32_t i = 0; i < __array_position__.Size(); i++) {
          ((JointState*)__msg__)->position[i] = mros::json::Number(__root__["position"][i]).Value();
        }
        mros::json::Array __array_velocity__ = mros::json::Array(__root__["velocity"]);
        ((JointState*)__msg__)->velocity.resize(__array_velocity__.Size()); 
        for( uint32_t i = 0; i < __array_velocity__.Size(); i++) {
          ((JointState*)__msg__)->velocity[i] = mros::json::Number(__root__["velocity"][i]).Value();
        }
        mros::json::Array __array_effort__ = mros::json::Array(__root__["effort"]);
        ((JointState*)__msg__)->effort.resize(__array_effort__.Size()); 
        for( uint32_t i = 0; i < __array_effort__.Size(); i++) {
          ((JointState*)__msg__)->effort[i] = mros::json::Number(__root__["effort"][i]).Value();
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
      uint32_t __position_length__ = this->position.size();
      __echo__ += "\"position\":[";
      for( uint32_t i = 0; i < __position_length__; i++) {
        if( i == (__position_length__ - 1)) {
          std::stringstream ss_positioni; ss_positioni << position[i] <<"";
          __echo__ += ss_positioni.str();
        } else {
          std::stringstream ss_positioni; ss_positioni << position[i] <<",";
          __echo__ += ss_positioni.str();
        }
      }
      __echo__ += "],";
      uint32_t __velocity_length__ = this->velocity.size();
      __echo__ += "\"velocity\":[";
      for( uint32_t i = 0; i < __velocity_length__; i++) {
        if( i == (__velocity_length__ - 1)) {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<"";
          __echo__ += ss_velocityi.str();
        } else {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<",";
          __echo__ += ss_velocityi.str();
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
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/JointState"; }
    static std::string getTypeStatic(){ return "sensor_msgs/JointState"; }
    virtual const std::string getMD5() const { return "3066dcd76a6cfaef579bd0f34173e9fd"; }
    static std::string getMD5Static(){ return "3066dcd76a6cfaef579bd0f34173e9fd"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] effort\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::JointState> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::JointState const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::JointState> JointStatePtr;
typedef std::shared_ptr<mros::sensor_msgs::JointState const> JointStateConstPtr;

}
}
#endif
