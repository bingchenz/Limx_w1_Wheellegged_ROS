#ifndef _MROS_MSG_fast_livo_Pose6D_h
#define _MROS_MSG_fast_livo_Pose6D_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace fast_livo
{

  class Pose6D : public mros::Msg
  {
    public:
      typedef double _offset_time_type;
      _offset_time_type offset_time;
      typedef double _acc_type;
      std::vector<_acc_type> acc;
      typedef double _gyr_type;
      std::vector<_gyr_type> gyr;
      typedef double _vel_type;
      std::vector<_vel_type> vel;
      typedef double _pos_type;
      std::vector<_pos_type> pos;
      typedef double _rot_type;
      std::vector<_rot_type> rot;



    Pose6D():
      offset_time(0),
      acc(3, 0.0),
      gyr(3, 0.0),
      vel(3, 0.0),
      pos(3, 0.0),
      rot(9, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &offset_time, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, this->acc.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->gyr.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->vel.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->rot.data(), 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&offset_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(this->acc.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->gyr.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->vel.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->rot.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 9 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Pose6D*)__msg__)->offset_time = mros::json::Number(__root__["offset_time"]).Value();
        mros::json::Array __array_acc__ = mros::json::Array(__root__["acc"]);
        ((Pose6D*)__msg__)->acc.resize(3); 
        for( uint32_t i = 0; i < __array_acc__.Size() && i < 3; i++) {
          ((Pose6D*)__msg__)->acc[i] = mros::json::Number(__root__["acc"][i]).Value();
        }
        mros::json::Array __array_gyr__ = mros::json::Array(__root__["gyr"]);
        ((Pose6D*)__msg__)->gyr.resize(3); 
        for( uint32_t i = 0; i < __array_gyr__.Size() && i < 3; i++) {
          ((Pose6D*)__msg__)->gyr[i] = mros::json::Number(__root__["gyr"][i]).Value();
        }
        mros::json::Array __array_vel__ = mros::json::Array(__root__["vel"]);
        ((Pose6D*)__msg__)->vel.resize(3); 
        for( uint32_t i = 0; i < __array_vel__.Size() && i < 3; i++) {
          ((Pose6D*)__msg__)->vel[i] = mros::json::Number(__root__["vel"][i]).Value();
        }
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((Pose6D*)__msg__)->pos.resize(3); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 3; i++) {
          ((Pose6D*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        mros::json::Array __array_rot__ = mros::json::Array(__root__["rot"]);
        ((Pose6D*)__msg__)->rot.resize(9); 
        for( uint32_t i = 0; i < __array_rot__.Size() && i < 9; i++) {
          ((Pose6D*)__msg__)->rot[i] = mros::json::Number(__root__["rot"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_offset_time; ss_offset_time << "\"offset_time\":" << offset_time <<",";
      __echo__ += ss_offset_time.str();
      __echo__ += "\"acc\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_acci; ss_acci << acc[i] <<"";
          __echo__ += ss_acci.str();
        } else {
          std::stringstream ss_acci; ss_acci << acc[i] <<",";
          __echo__ += ss_acci.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"gyr\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_gyri; ss_gyri << gyr[i] <<"";
          __echo__ += ss_gyri.str();
        } else {
          std::stringstream ss_gyri; ss_gyri << gyr[i] <<",";
          __echo__ += ss_gyri.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vel\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_veli; ss_veli << vel[i] <<"";
          __echo__ += ss_veli.str();
        } else {
          std::stringstream ss_veli; ss_veli << vel[i] <<",";
          __echo__ += ss_veli.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"pos\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_posi; ss_posi << pos[i] <<"";
          __echo__ += ss_posi.str();
        } else {
          std::stringstream ss_posi; ss_posi << pos[i] <<",";
          __echo__ += ss_posi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"rot\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_roti; ss_roti << rot[i] <<"";
          __echo__ += ss_roti.str();
        } else {
          std::stringstream ss_roti; ss_roti << rot[i] <<",";
          __echo__ += ss_roti.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "fast_livo/Pose6D"; }
    static std::string getTypeStatic(){ return "fast_livo/Pose6D"; }
    virtual const std::string getMD5() const { return "ab486e9c24704038320abf9ff59003d2"; }
    static std::string getMD5Static(){ return "ab486e9c24704038320abf9ff59003d2"; }
    virtual const std::string getDefinition() const { return "float64 offset_time\nfloat64[3] acc\nfloat64[3] gyr\nfloat64[3] vel\nfloat64[3] pos\nfloat64[9] rot\n"; }
    static std::string getDefinitionStatic(){ return "float64 offset_time\nfloat64[3] acc\nfloat64[3] gyr\nfloat64[3] vel\nfloat64[3] pos\nfloat64[9] rot\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::fast_livo::Pose6D> Ptr;
    typedef std::shared_ptr<mros::fast_livo::Pose6D const> ConstPtr;
  };


typedef std::shared_ptr<mros::fast_livo::Pose6D> Pose6DPtr;
typedef std::shared_ptr<mros::fast_livo::Pose6D const> Pose6DConstPtr;

}
}
#endif
