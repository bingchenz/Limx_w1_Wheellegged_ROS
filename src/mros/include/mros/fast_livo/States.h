#ifndef _MROS_MSG_fast_livo_States_h
#define _MROS_MSG_fast_livo_States_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace fast_livo
{

  class States : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _rot_end_type;
      std::vector<_rot_end_type> rot_end;
      typedef double _pos_end_type;
      std::vector<_pos_end_type> pos_end;
      typedef double _vel_end_type;
      std::vector<_vel_end_type> vel_end;
      typedef double _bias_gyr_type;
      std::vector<_bias_gyr_type> bias_gyr;
      typedef double _bias_acc_type;
      std::vector<_bias_acc_type> bias_acc;
      typedef double _gravity_type;
      std::vector<_gravity_type> gravity;
      typedef double _cov_type;
      std::vector<_cov_type> cov;



    States():
      header(),
      rot_end(0),
      pos_end(0),
      vel_end(0),
      bias_gyr(0),
      bias_acc(0),
      gravity(0),
      cov(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __rot_end_length__ = this->rot_end.size();
      memcpy(__outbuffer__ + __offset__, &__rot_end_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->rot_end.data(), __rot_end_length__ * 8);
      __offset__ += __rot_end_length__ * 8;
      uint32_t __pos_end_length__ = this->pos_end.size();
      memcpy(__outbuffer__ + __offset__, &__pos_end_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pos_end.data(), __pos_end_length__ * 8);
      __offset__ += __pos_end_length__ * 8;
      uint32_t __vel_end_length__ = this->vel_end.size();
      memcpy(__outbuffer__ + __offset__, &__vel_end_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->vel_end.data(), __vel_end_length__ * 8);
      __offset__ += __vel_end_length__ * 8;
      uint32_t __bias_gyr_length__ = this->bias_gyr.size();
      memcpy(__outbuffer__ + __offset__, &__bias_gyr_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->bias_gyr.data(), __bias_gyr_length__ * 8);
      __offset__ += __bias_gyr_length__ * 8;
      uint32_t __bias_acc_length__ = this->bias_acc.size();
      memcpy(__outbuffer__ + __offset__, &__bias_acc_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->bias_acc.data(), __bias_acc_length__ * 8);
      __offset__ += __bias_acc_length__ * 8;
      uint32_t __gravity_length__ = this->gravity.size();
      memcpy(__outbuffer__ + __offset__, &__gravity_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->gravity.data(), __gravity_length__ * 8);
      __offset__ += __gravity_length__ * 8;
      uint32_t __cov_length__ = this->cov.size();
      memcpy(__outbuffer__ + __offset__, &__cov_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cov.data(), __cov_length__ * 8);
      __offset__ += __cov_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __rot_end_length__ = 0; 
      memcpy(&__rot_end_length__, __inbuffer__ + __offset__, 4);
      this->rot_end.resize(__rot_end_length__); 
      __offset__ += 4;
      memcpy(this->rot_end.data(), __inbuffer__ + __offset__, __rot_end_length__ * 8);
      __offset__ += __rot_end_length__ * 8;
      uint32_t __pos_end_length__ = 0; 
      memcpy(&__pos_end_length__, __inbuffer__ + __offset__, 4);
      this->pos_end.resize(__pos_end_length__); 
      __offset__ += 4;
      memcpy(this->pos_end.data(), __inbuffer__ + __offset__, __pos_end_length__ * 8);
      __offset__ += __pos_end_length__ * 8;
      uint32_t __vel_end_length__ = 0; 
      memcpy(&__vel_end_length__, __inbuffer__ + __offset__, 4);
      this->vel_end.resize(__vel_end_length__); 
      __offset__ += 4;
      memcpy(this->vel_end.data(), __inbuffer__ + __offset__, __vel_end_length__ * 8);
      __offset__ += __vel_end_length__ * 8;
      uint32_t __bias_gyr_length__ = 0; 
      memcpy(&__bias_gyr_length__, __inbuffer__ + __offset__, 4);
      this->bias_gyr.resize(__bias_gyr_length__); 
      __offset__ += 4;
      memcpy(this->bias_gyr.data(), __inbuffer__ + __offset__, __bias_gyr_length__ * 8);
      __offset__ += __bias_gyr_length__ * 8;
      uint32_t __bias_acc_length__ = 0; 
      memcpy(&__bias_acc_length__, __inbuffer__ + __offset__, 4);
      this->bias_acc.resize(__bias_acc_length__); 
      __offset__ += 4;
      memcpy(this->bias_acc.data(), __inbuffer__ + __offset__, __bias_acc_length__ * 8);
      __offset__ += __bias_acc_length__ * 8;
      uint32_t __gravity_length__ = 0; 
      memcpy(&__gravity_length__, __inbuffer__ + __offset__, 4);
      this->gravity.resize(__gravity_length__); 
      __offset__ += 4;
      memcpy(this->gravity.data(), __inbuffer__ + __offset__, __gravity_length__ * 8);
      __offset__ += __gravity_length__ * 8;
      uint32_t __cov_length__ = 0; 
      memcpy(&__cov_length__, __inbuffer__ + __offset__, 4);
      this->cov.resize(__cov_length__); 
      __offset__ += 4;
      memcpy(this->cov.data(), __inbuffer__ + __offset__, __cov_length__ * 8);
      __offset__ += __cov_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __rot_end_length__ = this->rot_end.size();
      __length_ += 4;
      __length_ += __rot_end_length__ * 8;
      uint32_t __pos_end_length__ = this->pos_end.size();
      __length_ += 4;
      __length_ += __pos_end_length__ * 8;
      uint32_t __vel_end_length__ = this->vel_end.size();
      __length_ += 4;
      __length_ += __vel_end_length__ * 8;
      uint32_t __bias_gyr_length__ = this->bias_gyr.size();
      __length_ += 4;
      __length_ += __bias_gyr_length__ * 8;
      uint32_t __bias_acc_length__ = this->bias_acc.size();
      __length_ += 4;
      __length_ += __bias_acc_length__ * 8;
      uint32_t __gravity_length__ = this->gravity.size();
      __length_ += 4;
      __length_ += __gravity_length__ * 8;
      uint32_t __cov_length__ = this->cov.size();
      __length_ += 4;
      __length_ += __cov_length__ * 8;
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
        ((States*)__msg__)->header.parse(&((States*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_rot_end__ = mros::json::Array(__root__["rot_end"]);
        ((States*)__msg__)->rot_end.resize(__array_rot_end__.Size()); 
        for( uint32_t i = 0; i < __array_rot_end__.Size(); i++) {
          ((States*)__msg__)->rot_end[i] = mros::json::Number(__root__["rot_end"][i]).Value();
        }
        mros::json::Array __array_pos_end__ = mros::json::Array(__root__["pos_end"]);
        ((States*)__msg__)->pos_end.resize(__array_pos_end__.Size()); 
        for( uint32_t i = 0; i < __array_pos_end__.Size(); i++) {
          ((States*)__msg__)->pos_end[i] = mros::json::Number(__root__["pos_end"][i]).Value();
        }
        mros::json::Array __array_vel_end__ = mros::json::Array(__root__["vel_end"]);
        ((States*)__msg__)->vel_end.resize(__array_vel_end__.Size()); 
        for( uint32_t i = 0; i < __array_vel_end__.Size(); i++) {
          ((States*)__msg__)->vel_end[i] = mros::json::Number(__root__["vel_end"][i]).Value();
        }
        mros::json::Array __array_bias_gyr__ = mros::json::Array(__root__["bias_gyr"]);
        ((States*)__msg__)->bias_gyr.resize(__array_bias_gyr__.Size()); 
        for( uint32_t i = 0; i < __array_bias_gyr__.Size(); i++) {
          ((States*)__msg__)->bias_gyr[i] = mros::json::Number(__root__["bias_gyr"][i]).Value();
        }
        mros::json::Array __array_bias_acc__ = mros::json::Array(__root__["bias_acc"]);
        ((States*)__msg__)->bias_acc.resize(__array_bias_acc__.Size()); 
        for( uint32_t i = 0; i < __array_bias_acc__.Size(); i++) {
          ((States*)__msg__)->bias_acc[i] = mros::json::Number(__root__["bias_acc"][i]).Value();
        }
        mros::json::Array __array_gravity__ = mros::json::Array(__root__["gravity"]);
        ((States*)__msg__)->gravity.resize(__array_gravity__.Size()); 
        for( uint32_t i = 0; i < __array_gravity__.Size(); i++) {
          ((States*)__msg__)->gravity[i] = mros::json::Number(__root__["gravity"][i]).Value();
        }
        mros::json::Array __array_cov__ = mros::json::Array(__root__["cov"]);
        ((States*)__msg__)->cov.resize(__array_cov__.Size()); 
        for( uint32_t i = 0; i < __array_cov__.Size(); i++) {
          ((States*)__msg__)->cov[i] = mros::json::Number(__root__["cov"][i]).Value();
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
      uint32_t __rot_end_length__ = this->rot_end.size();
      __echo__ += "\"rot_end\":[";
      for( uint32_t i = 0; i < __rot_end_length__; i++) {
        if( i == (__rot_end_length__ - 1)) {
          std::stringstream ss_rot_endi; ss_rot_endi << rot_end[i] <<"";
          __echo__ += ss_rot_endi.str();
        } else {
          std::stringstream ss_rot_endi; ss_rot_endi << rot_end[i] <<",";
          __echo__ += ss_rot_endi.str();
        }
      }
      __echo__ += "],";
      uint32_t __pos_end_length__ = this->pos_end.size();
      __echo__ += "\"pos_end\":[";
      for( uint32_t i = 0; i < __pos_end_length__; i++) {
        if( i == (__pos_end_length__ - 1)) {
          std::stringstream ss_pos_endi; ss_pos_endi << pos_end[i] <<"";
          __echo__ += ss_pos_endi.str();
        } else {
          std::stringstream ss_pos_endi; ss_pos_endi << pos_end[i] <<",";
          __echo__ += ss_pos_endi.str();
        }
      }
      __echo__ += "],";
      uint32_t __vel_end_length__ = this->vel_end.size();
      __echo__ += "\"vel_end\":[";
      for( uint32_t i = 0; i < __vel_end_length__; i++) {
        if( i == (__vel_end_length__ - 1)) {
          std::stringstream ss_vel_endi; ss_vel_endi << vel_end[i] <<"";
          __echo__ += ss_vel_endi.str();
        } else {
          std::stringstream ss_vel_endi; ss_vel_endi << vel_end[i] <<",";
          __echo__ += ss_vel_endi.str();
        }
      }
      __echo__ += "],";
      uint32_t __bias_gyr_length__ = this->bias_gyr.size();
      __echo__ += "\"bias_gyr\":[";
      for( uint32_t i = 0; i < __bias_gyr_length__; i++) {
        if( i == (__bias_gyr_length__ - 1)) {
          std::stringstream ss_bias_gyri; ss_bias_gyri << bias_gyr[i] <<"";
          __echo__ += ss_bias_gyri.str();
        } else {
          std::stringstream ss_bias_gyri; ss_bias_gyri << bias_gyr[i] <<",";
          __echo__ += ss_bias_gyri.str();
        }
      }
      __echo__ += "],";
      uint32_t __bias_acc_length__ = this->bias_acc.size();
      __echo__ += "\"bias_acc\":[";
      for( uint32_t i = 0; i < __bias_acc_length__; i++) {
        if( i == (__bias_acc_length__ - 1)) {
          std::stringstream ss_bias_acci; ss_bias_acci << bias_acc[i] <<"";
          __echo__ += ss_bias_acci.str();
        } else {
          std::stringstream ss_bias_acci; ss_bias_acci << bias_acc[i] <<",";
          __echo__ += ss_bias_acci.str();
        }
      }
      __echo__ += "],";
      uint32_t __gravity_length__ = this->gravity.size();
      __echo__ += "\"gravity\":[";
      for( uint32_t i = 0; i < __gravity_length__; i++) {
        if( i == (__gravity_length__ - 1)) {
          std::stringstream ss_gravityi; ss_gravityi << gravity[i] <<"";
          __echo__ += ss_gravityi.str();
        } else {
          std::stringstream ss_gravityi; ss_gravityi << gravity[i] <<",";
          __echo__ += ss_gravityi.str();
        }
      }
      __echo__ += "],";
      uint32_t __cov_length__ = this->cov.size();
      __echo__ += "\"cov\":[";
      for( uint32_t i = 0; i < __cov_length__; i++) {
        if( i == (__cov_length__ - 1)) {
          std::stringstream ss_covi; ss_covi << cov[i] <<"";
          __echo__ += ss_covi.str();
        } else {
          std::stringstream ss_covi; ss_covi << cov[i] <<",";
          __echo__ += ss_covi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "fast_livo/States"; }
    static std::string getTypeStatic(){ return "fast_livo/States"; }
    virtual const std::string getMD5() const { return "4a896a0d8c07506c836e98c3fa512a5e"; }
    static std::string getMD5Static(){ return "4a896a0d8c07506c836e98c3fa512a5e"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[] rot_end\nfloat64[] pos_end\nfloat64[] vel_end\nfloat64[] bias_gyr\nfloat64[] bias_acc\nfloat64[] gravity\nfloat64[] cov\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[] rot_end\nfloat64[] pos_end\nfloat64[] vel_end\nfloat64[] bias_gyr\nfloat64[] bias_acc\nfloat64[] gravity\nfloat64[] cov\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::fast_livo::States> Ptr;
    typedef std::shared_ptr<mros::fast_livo::States const> ConstPtr;
  };


typedef std::shared_ptr<mros::fast_livo::States> StatesPtr;
typedef std::shared_ptr<mros::fast_livo::States const> StatesConstPtr;

}
}
#endif
