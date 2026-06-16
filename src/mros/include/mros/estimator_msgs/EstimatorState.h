#ifndef _MROS_MSG_estimator_msgs_EstimatorState_h
#define _MROS_MSG_estimator_msgs_EstimatorState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Quaternion.h"

namespace mros
{
namespace estimator_msgs
{

  class EstimatorState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Quaternion _orientation_type;
      _orientation_type orientation;
      typedef double _euler_type;
      std::vector<_euler_type> euler;
      typedef double _xeuler_type;
      std::vector<_xeuler_type> xeuler;
      typedef double _vel_type;
      std::vector<_vel_type> vel;
      typedef double _pos_type;
      std::vector<_pos_type> pos;
      typedef double _gb_type;
      std::vector<_gb_type> gb;
      typedef double _ab_type;
      std::vector<_ab_type> ab;
      typedef double _gyr_type;
      std::vector<_gyr_type> gyr;
      typedef double _acc_type;
      std::vector<_acc_type> acc;
      typedef double _mag_type;
      std::vector<_mag_type> mag;
      typedef double _roll_acc_type;
      _roll_acc_type roll_acc;
      typedef double _pitch_acc_type;
      _pitch_acc_type pitch_acc;
      typedef double _yaw_mag_type;
      _yaw_mag_type yaw_mag;
      typedef double _yaw_mag_raw_type;
      _yaw_mag_raw_type yaw_mag_raw;
      typedef double _yaw_mag_offset_type;
      _yaw_mag_offset_type yaw_mag_offset;
      typedef double _mag_test_ratio_type;
      _mag_test_ratio_type mag_test_ratio;
      typedef double _mag_norm_type;
      _mag_norm_type mag_norm;
      typedef uint8_t _mag_test_flag_type;
      _mag_test_flag_type mag_test_flag;



    EstimatorState():
      header(),
      orientation(),
      euler(3, 0.0),
      xeuler(3, 0.0),
      vel(3, 0.0),
      pos(3, 0.0),
      gb(3, 0.0),
      ab(3, 0.0),
      gyr(3, 0.0),
      acc(3, 0.0),
      mag(3, 0.0),
      roll_acc(0),
      pitch_acc(0),
      yaw_mag(0),
      yaw_mag_raw(0),
      yaw_mag_offset(0),
      mag_test_ratio(0),
      mag_norm(0),
      mag_test_flag(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->euler.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->xeuler.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->vel.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->gb.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->ab.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->gyr.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->acc.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->mag.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, &roll_acc, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &pitch_acc, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &yaw_mag, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &yaw_mag_raw, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &yaw_mag_offset, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &mag_test_ratio, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &mag_norm, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &mag_test_flag, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->euler.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->xeuler.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->vel.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->gb.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->ab.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->gyr.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->acc.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->mag.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(&roll_acc, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&pitch_acc, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&yaw_mag, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&yaw_mag_raw, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&yaw_mag_offset, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&mag_test_ratio, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&mag_norm, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&mag_test_flag, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->orientation.serializedLength();
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 3 * 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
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
        ((EstimatorState*)__msg__)->header.parse(&((EstimatorState*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_orientation__;
        mros::json::Writer::Write(__root__["orientation"], __stream_orientation__);
        ((EstimatorState*)__msg__)->orientation.parse(&((EstimatorState*)__msg__)->orientation, __stream_orientation__.str());
        mros::json::Array __array_euler__ = mros::json::Array(__root__["euler"]);
        ((EstimatorState*)__msg__)->euler.resize(3); 
        for( uint32_t i = 0; i < __array_euler__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->euler[i] = mros::json::Number(__root__["euler"][i]).Value();
        }
        mros::json::Array __array_xeuler__ = mros::json::Array(__root__["xeuler"]);
        ((EstimatorState*)__msg__)->xeuler.resize(3); 
        for( uint32_t i = 0; i < __array_xeuler__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->xeuler[i] = mros::json::Number(__root__["xeuler"][i]).Value();
        }
        mros::json::Array __array_vel__ = mros::json::Array(__root__["vel"]);
        ((EstimatorState*)__msg__)->vel.resize(3); 
        for( uint32_t i = 0; i < __array_vel__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->vel[i] = mros::json::Number(__root__["vel"][i]).Value();
        }
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((EstimatorState*)__msg__)->pos.resize(3); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        mros::json::Array __array_gb__ = mros::json::Array(__root__["gb"]);
        ((EstimatorState*)__msg__)->gb.resize(3); 
        for( uint32_t i = 0; i < __array_gb__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->gb[i] = mros::json::Number(__root__["gb"][i]).Value();
        }
        mros::json::Array __array_ab__ = mros::json::Array(__root__["ab"]);
        ((EstimatorState*)__msg__)->ab.resize(3); 
        for( uint32_t i = 0; i < __array_ab__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->ab[i] = mros::json::Number(__root__["ab"][i]).Value();
        }
        mros::json::Array __array_gyr__ = mros::json::Array(__root__["gyr"]);
        ((EstimatorState*)__msg__)->gyr.resize(3); 
        for( uint32_t i = 0; i < __array_gyr__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->gyr[i] = mros::json::Number(__root__["gyr"][i]).Value();
        }
        mros::json::Array __array_acc__ = mros::json::Array(__root__["acc"]);
        ((EstimatorState*)__msg__)->acc.resize(3); 
        for( uint32_t i = 0; i < __array_acc__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->acc[i] = mros::json::Number(__root__["acc"][i]).Value();
        }
        mros::json::Array __array_mag__ = mros::json::Array(__root__["mag"]);
        ((EstimatorState*)__msg__)->mag.resize(3); 
        for( uint32_t i = 0; i < __array_mag__.Size() && i < 3; i++) {
          ((EstimatorState*)__msg__)->mag[i] = mros::json::Number(__root__["mag"][i]).Value();
        }
        ((EstimatorState*)__msg__)->roll_acc = mros::json::Number(__root__["roll_acc"]).Value();
        ((EstimatorState*)__msg__)->pitch_acc = mros::json::Number(__root__["pitch_acc"]).Value();
        ((EstimatorState*)__msg__)->yaw_mag = mros::json::Number(__root__["yaw_mag"]).Value();
        ((EstimatorState*)__msg__)->yaw_mag_raw = mros::json::Number(__root__["yaw_mag_raw"]).Value();
        ((EstimatorState*)__msg__)->yaw_mag_offset = mros::json::Number(__root__["yaw_mag_offset"]).Value();
        ((EstimatorState*)__msg__)->mag_test_ratio = mros::json::Number(__root__["mag_test_ratio"]).Value();
        ((EstimatorState*)__msg__)->mag_norm = mros::json::Number(__root__["mag_norm"]).Value();
        ((EstimatorState*)__msg__)->mag_test_flag = mros::json::Number(__root__["mag_test_flag"]).Value();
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
      __echo__ += "\"orientation\":";
      __echo__ += this->orientation.echo();
      __echo__ += ",";
      __echo__ += "\"euler\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_euleri; ss_euleri << euler[i] <<"";
          __echo__ += ss_euleri.str();
        } else {
          std::stringstream ss_euleri; ss_euleri << euler[i] <<",";
          __echo__ += ss_euleri.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"xeuler\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_xeuleri; ss_xeuleri << xeuler[i] <<"";
          __echo__ += ss_xeuleri.str();
        } else {
          std::stringstream ss_xeuleri; ss_xeuleri << xeuler[i] <<",";
          __echo__ += ss_xeuleri.str();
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
      __echo__ += "\"gb\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_gbi; ss_gbi << gb[i] <<"";
          __echo__ += ss_gbi.str();
        } else {
          std::stringstream ss_gbi; ss_gbi << gb[i] <<",";
          __echo__ += ss_gbi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"ab\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_abi; ss_abi << ab[i] <<"";
          __echo__ += ss_abi.str();
        } else {
          std::stringstream ss_abi; ss_abi << ab[i] <<",";
          __echo__ += ss_abi.str();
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
      __echo__ += "\"mag\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_magi; ss_magi << mag[i] <<"";
          __echo__ += ss_magi.str();
        } else {
          std::stringstream ss_magi; ss_magi << mag[i] <<",";
          __echo__ += ss_magi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_roll_acc; ss_roll_acc << "\"roll_acc\":" << roll_acc <<",";
      __echo__ += ss_roll_acc.str();
      std::stringstream ss_pitch_acc; ss_pitch_acc << "\"pitch_acc\":" << pitch_acc <<",";
      __echo__ += ss_pitch_acc.str();
      std::stringstream ss_yaw_mag; ss_yaw_mag << "\"yaw_mag\":" << yaw_mag <<",";
      __echo__ += ss_yaw_mag.str();
      std::stringstream ss_yaw_mag_raw; ss_yaw_mag_raw << "\"yaw_mag_raw\":" << yaw_mag_raw <<",";
      __echo__ += ss_yaw_mag_raw.str();
      std::stringstream ss_yaw_mag_offset; ss_yaw_mag_offset << "\"yaw_mag_offset\":" << yaw_mag_offset <<",";
      __echo__ += ss_yaw_mag_offset.str();
      std::stringstream ss_mag_test_ratio; ss_mag_test_ratio << "\"mag_test_ratio\":" << mag_test_ratio <<",";
      __echo__ += ss_mag_test_ratio.str();
      std::stringstream ss_mag_norm; ss_mag_norm << "\"mag_norm\":" << mag_norm <<",";
      __echo__ += ss_mag_norm.str();
      std::stringstream ss_mag_test_flag; ss_mag_test_flag << "\"mag_test_flag\":" << (uint16_t)mag_test_flag <<"";
      __echo__ += ss_mag_test_flag.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "estimator_msgs/EstimatorState"; }
    static std::string getTypeStatic(){ return "estimator_msgs/EstimatorState"; }
    virtual const std::string getMD5() const { return "6b0f12aef25657cf50a55ef3e2ebb1af"; }
    static std::string getMD5Static(){ return "6b0f12aef25657cf50a55ef3e2ebb1af"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nfloat64[3] euler\nfloat64[3] xeuler\nfloat64[3] vel\nfloat64[3] pos\nfloat64[3] gb\nfloat64[3] ab\nfloat64[3] gyr\nfloat64[3] acc\nfloat64[3] mag\nfloat64 roll_acc\nfloat64 pitch_acc\nfloat64 yaw_mag\nfloat64 yaw_mag_raw\nfloat64 yaw_mag_offset\nfloat64 mag_test_ratio\nfloat64 mag_norm\nuint8 mag_test_flag\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Quaternion orientation\nfloat64[3] euler\nfloat64[3] xeuler\nfloat64[3] vel\nfloat64[3] pos\nfloat64[3] gb\nfloat64[3] ab\nfloat64[3] gyr\nfloat64[3] acc\nfloat64[3] mag\nfloat64 roll_acc\nfloat64 pitch_acc\nfloat64 yaw_mag\nfloat64 yaw_mag_raw\nfloat64 yaw_mag_offset\nfloat64 mag_test_ratio\nfloat64 mag_norm\nuint8 mag_test_flag\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::estimator_msgs::EstimatorState> Ptr;
    typedef std::shared_ptr<mros::estimator_msgs::EstimatorState const> ConstPtr;
  };


typedef std::shared_ptr<mros::estimator_msgs::EstimatorState> EstimatorStatePtr;
typedef std::shared_ptr<mros::estimator_msgs::EstimatorState const> EstimatorStateConstPtr;

}
}
#endif
