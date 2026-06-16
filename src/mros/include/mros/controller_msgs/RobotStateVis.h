#ifndef _MROS_MSG_controller_msgs_RobotStateVis_h
#define _MROS_MSG_controller_msgs_RobotStateVis_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace controller_msgs
{

  class RobotStateVis : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _base_pos_type;
      std::vector<_base_pos_type> base_pos;
      typedef float _base_quat_type;
      std::vector<_base_quat_type> base_quat;
      typedef float _base_vel_type;
      std::vector<_base_vel_type> base_vel;
      typedef float _base_omega_type;
      std::vector<_base_omega_type> base_omega;
      typedef float _joint_pos_type;
      std::vector<_joint_pos_type> joint_pos;
      typedef uint32_t _nj_type;
      _nj_type nj;
      typedef double _contact_phase_type;
      std::vector<_contact_phase_type> contact_phase;



    RobotStateVis():
      header(),
      base_pos(3, 0.0),
      base_quat(4, 0.0),
      base_vel(3, 0.0),
      base_omega(3, 0.0),
      joint_pos(0),
      nj(0),
      contact_phase(2, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->base_pos.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->base_quat.data(), 4 * 4);
      __offset__ += 4 * 4;
      memcpy(__outbuffer__ + __offset__, this->base_vel.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->base_omega.data(), 3 * 4);
      __offset__ += 3 * 4;
      uint32_t __joint_pos_length__ = this->joint_pos.size();
      memcpy(__outbuffer__ + __offset__, &__joint_pos_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->joint_pos.data(), __joint_pos_length__ * 4);
      __offset__ += __joint_pos_length__ * 4;
      memcpy(__outbuffer__ + __offset__, &nj, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->contact_phase.data(), 2 * 8);
      __offset__ += 2 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->base_pos.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->base_quat.data(), __inbuffer__ + __offset__, 4 * 4);
      __offset__ += 4 * 4;
      memcpy(this->base_vel.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->base_omega.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      uint32_t __joint_pos_length__ = 0; 
      memcpy(&__joint_pos_length__, __inbuffer__ + __offset__, 4);
      this->joint_pos.resize(__joint_pos_length__); 
      __offset__ += 4;
      memcpy(this->joint_pos.data(), __inbuffer__ + __offset__, __joint_pos_length__ * 4);
      __offset__ += __joint_pos_length__ * 4;
      memcpy(&nj, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(this->contact_phase.data(), __inbuffer__ + __offset__, 2 * 8);
      __offset__ += 2 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 4;
      __length_ += 4 * 4;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      uint32_t __joint_pos_length__ = this->joint_pos.size();
      __length_ += 4;
      __length_ += __joint_pos_length__ * 4;
      __length_ += 4;
      __length_ += 2 * 8;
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
        ((RobotStateVis*)__msg__)->header.parse(&((RobotStateVis*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_base_pos__ = mros::json::Array(__root__["base_pos"]);
        ((RobotStateVis*)__msg__)->base_pos.resize(3); 
        for( uint32_t i = 0; i < __array_base_pos__.Size() && i < 3; i++) {
          ((RobotStateVis*)__msg__)->base_pos[i] = mros::json::Number(__root__["base_pos"][i]).Value();
        }
        mros::json::Array __array_base_quat__ = mros::json::Array(__root__["base_quat"]);
        ((RobotStateVis*)__msg__)->base_quat.resize(4); 
        for( uint32_t i = 0; i < __array_base_quat__.Size() && i < 4; i++) {
          ((RobotStateVis*)__msg__)->base_quat[i] = mros::json::Number(__root__["base_quat"][i]).Value();
        }
        mros::json::Array __array_base_vel__ = mros::json::Array(__root__["base_vel"]);
        ((RobotStateVis*)__msg__)->base_vel.resize(3); 
        for( uint32_t i = 0; i < __array_base_vel__.Size() && i < 3; i++) {
          ((RobotStateVis*)__msg__)->base_vel[i] = mros::json::Number(__root__["base_vel"][i]).Value();
        }
        mros::json::Array __array_base_omega__ = mros::json::Array(__root__["base_omega"]);
        ((RobotStateVis*)__msg__)->base_omega.resize(3); 
        for( uint32_t i = 0; i < __array_base_omega__.Size() && i < 3; i++) {
          ((RobotStateVis*)__msg__)->base_omega[i] = mros::json::Number(__root__["base_omega"][i]).Value();
        }
        mros::json::Array __array_joint_pos__ = mros::json::Array(__root__["joint_pos"]);
        ((RobotStateVis*)__msg__)->joint_pos.resize(__array_joint_pos__.Size()); 
        for( uint32_t i = 0; i < __array_joint_pos__.Size(); i++) {
          ((RobotStateVis*)__msg__)->joint_pos[i] = mros::json::Number(__root__["joint_pos"][i]).Value();
        }
        ((RobotStateVis*)__msg__)->nj = mros::json::Number(__root__["nj"]).Value();
        mros::json::Array __array_contact_phase__ = mros::json::Array(__root__["contact_phase"]);
        ((RobotStateVis*)__msg__)->contact_phase.resize(2); 
        for( uint32_t i = 0; i < __array_contact_phase__.Size() && i < 2; i++) {
          ((RobotStateVis*)__msg__)->contact_phase[i] = mros::json::Number(__root__["contact_phase"][i]).Value();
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
      __echo__ += "\"base_pos\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_base_posi; ss_base_posi << base_pos[i] <<"";
          __echo__ += ss_base_posi.str();
        } else {
          std::stringstream ss_base_posi; ss_base_posi << base_pos[i] <<",";
          __echo__ += ss_base_posi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"base_quat\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_base_quati; ss_base_quati << base_quat[i] <<"";
          __echo__ += ss_base_quati.str();
        } else {
          std::stringstream ss_base_quati; ss_base_quati << base_quat[i] <<",";
          __echo__ += ss_base_quati.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"base_vel\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_base_veli; ss_base_veli << base_vel[i] <<"";
          __echo__ += ss_base_veli.str();
        } else {
          std::stringstream ss_base_veli; ss_base_veli << base_vel[i] <<",";
          __echo__ += ss_base_veli.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"base_omega\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_base_omegai; ss_base_omegai << base_omega[i] <<"";
          __echo__ += ss_base_omegai.str();
        } else {
          std::stringstream ss_base_omegai; ss_base_omegai << base_omega[i] <<",";
          __echo__ += ss_base_omegai.str();
        }
      }
      __echo__ += "],";
      uint32_t __joint_pos_length__ = this->joint_pos.size();
      __echo__ += "\"joint_pos\":[";
      for( uint32_t i = 0; i < __joint_pos_length__; i++) {
        if( i == (__joint_pos_length__ - 1)) {
          std::stringstream ss_joint_posi; ss_joint_posi << joint_pos[i] <<"";
          __echo__ += ss_joint_posi.str();
        } else {
          std::stringstream ss_joint_posi; ss_joint_posi << joint_pos[i] <<",";
          __echo__ += ss_joint_posi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_nj; ss_nj << "\"nj\":" << nj <<",";
      __echo__ += ss_nj.str();
      __echo__ += "\"contact_phase\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_contact_phasei; ss_contact_phasei << contact_phase[i] <<"";
          __echo__ += ss_contact_phasei.str();
        } else {
          std::stringstream ss_contact_phasei; ss_contact_phasei << contact_phase[i] <<",";
          __echo__ += ss_contact_phasei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RobotStateVis"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotStateVis"; }
    virtual const std::string getMD5() const { return "47e20195e0d4c3d0a953852d4d78eb49"; }
    static std::string getMD5Static(){ return "47e20195e0d4c3d0a953852d4d78eb49"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[3] base_pos\nfloat32[4] base_quat\nfloat32[3] base_vel\nfloat32[3] base_omega\nfloat32[] joint_pos\nuint32 nj\nfloat64[2] contact_phase\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[3] base_pos\nfloat32[4] base_quat\nfloat32[3] base_vel\nfloat32[3] base_omega\nfloat32[] joint_pos\nuint32 nj\nfloat64[2] contact_phase\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RobotStateVis> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotStateVis const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotStateVis> RobotStateVisPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotStateVis const> RobotStateVisConstPtr;

}
}
#endif
