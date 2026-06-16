#ifndef _MROS_MSG_control_msgs_JointJog_h
#define _MROS_MSG_control_msgs_JointJog_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace control_msgs
{

  class JointJog : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef double _displacements_type;
      std::vector<_displacements_type> displacements;
      typedef double _velocities_type;
      std::vector<_velocities_type> velocities;
      typedef double _duration_type;
      _duration_type duration;



    JointJog():
      header(),
      joint_names(0),
      displacements(0),
      velocities(0),
      duration(0)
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
      uint32_t __displacements_length__ = this->displacements.size();
      memcpy(__outbuffer__ + __offset__, &__displacements_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->displacements.data(), __displacements_length__ * 8);
      __offset__ += __displacements_length__ * 8;
      uint32_t __velocities_length__ = this->velocities.size();
      memcpy(__outbuffer__ + __offset__, &__velocities_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->velocities.data(), __velocities_length__ * 8);
      __offset__ += __velocities_length__ * 8;
      memcpy(__outbuffer__ + __offset__, &duration, 8);
      __offset__ += 8;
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
      uint32_t __displacements_length__ = 0; 
      memcpy(&__displacements_length__, __inbuffer__ + __offset__, 4);
      this->displacements.resize(__displacements_length__); 
      __offset__ += 4;
      memcpy(this->displacements.data(), __inbuffer__ + __offset__, __displacements_length__ * 8);
      __offset__ += __displacements_length__ * 8;
      uint32_t __velocities_length__ = 0; 
      memcpy(&__velocities_length__, __inbuffer__ + __offset__, 4);
      this->velocities.resize(__velocities_length__); 
      __offset__ += 4;
      memcpy(this->velocities.data(), __inbuffer__ + __offset__, __velocities_length__ * 8);
      __offset__ += __velocities_length__ * 8;
      memcpy(&duration, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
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
      uint32_t __displacements_length__ = this->displacements.size();
      __length_ += 4;
      __length_ += __displacements_length__ * 8;
      uint32_t __velocities_length__ = this->velocities.size();
      __length_ += 4;
      __length_ += __velocities_length__ * 8;
      __length_ += 8;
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
        ((JointJog*)__msg__)->header.parse(&((JointJog*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((JointJog*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((JointJog*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_displacements__ = mros::json::Array(__root__["displacements"]);
        ((JointJog*)__msg__)->displacements.resize(__array_displacements__.Size()); 
        for( uint32_t i = 0; i < __array_displacements__.Size(); i++) {
          ((JointJog*)__msg__)->displacements[i] = mros::json::Number(__root__["displacements"][i]).Value();
        }
        mros::json::Array __array_velocities__ = mros::json::Array(__root__["velocities"]);
        ((JointJog*)__msg__)->velocities.resize(__array_velocities__.Size()); 
        for( uint32_t i = 0; i < __array_velocities__.Size(); i++) {
          ((JointJog*)__msg__)->velocities[i] = mros::json::Number(__root__["velocities"][i]).Value();
        }
        ((JointJog*)__msg__)->duration = mros::json::Number(__root__["duration"]).Value();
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
      uint32_t __displacements_length__ = this->displacements.size();
      __echo__ += "\"displacements\":[";
      for( uint32_t i = 0; i < __displacements_length__; i++) {
        if( i == (__displacements_length__ - 1)) {
          std::stringstream ss_displacementsi; ss_displacementsi << displacements[i] <<"";
          __echo__ += ss_displacementsi.str();
        } else {
          std::stringstream ss_displacementsi; ss_displacementsi << displacements[i] <<",";
          __echo__ += ss_displacementsi.str();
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
      std::stringstream ss_duration; ss_duration << "\"duration\":" << duration <<"";
      __echo__ += ss_duration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "control_msgs/JointJog"; }
    static std::string getTypeStatic(){ return "control_msgs/JointJog"; }
    virtual const std::string getMD5() const { return "1685da700c8c2e1254afc92a5fb89c96"; }
    static std::string getMD5Static(){ return "1685da700c8c2e1254afc92a5fb89c96"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring[] joint_names\nfloat64[] displacements\nfloat64[] velocities\nfloat64 duration\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring[] joint_names\nfloat64[] displacements\nfloat64[] velocities\nfloat64 duration\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::control_msgs::JointJog> Ptr;
    typedef std::shared_ptr<mros::control_msgs::JointJog const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::JointJog> JointJogPtr;
typedef std::shared_ptr<mros::control_msgs::JointJog const> JointJogConstPtr;

}
}
#endif
