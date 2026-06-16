#ifndef _MROS_MSG_controller_msgs_SwingTrackingData_h
#define _MROS_MSG_controller_msgs_SwingTrackingData_h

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

  class SwingTrackingData : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _Header_type;
      _Header_type Header;
      typedef float _pos_des_type;
      std::vector<_pos_des_type> pos_des;
      typedef float _vel_des_type;
      std::vector<_vel_des_type> vel_des;
      typedef float _pos_cur_type;
      std::vector<_pos_cur_type> pos_cur;
      typedef float _vel_cur_type;
      std::vector<_vel_cur_type> vel_cur;



    SwingTrackingData():
      Header(),
      pos_des(12, 0.0),
      vel_des(12, 0.0),
      pos_cur(12, 0.0),
      vel_cur(12, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->Header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->pos_des.data(), 12 * 4);
      __offset__ += 12 * 4;
      memcpy(__outbuffer__ + __offset__, this->vel_des.data(), 12 * 4);
      __offset__ += 12 * 4;
      memcpy(__outbuffer__ + __offset__, this->pos_cur.data(), 12 * 4);
      __offset__ += 12 * 4;
      memcpy(__outbuffer__ + __offset__, this->vel_cur.data(), 12 * 4);
      __offset__ += 12 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->Header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->pos_des.data(), __inbuffer__ + __offset__, 12 * 4);
      __offset__ += 12 * 4;
      memcpy(this->vel_des.data(), __inbuffer__ + __offset__, 12 * 4);
      __offset__ += 12 * 4;
      memcpy(this->pos_cur.data(), __inbuffer__ + __offset__, 12 * 4);
      __offset__ += 12 * 4;
      memcpy(this->vel_cur.data(), __inbuffer__ + __offset__, 12 * 4);
      __offset__ += 12 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->Header.serializedLength();
      __length_ += 12 * 4;
      __length_ += 12 * 4;
      __length_ += 12 * 4;
      __length_ += 12 * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_Header__;
        mros::json::Writer::Write(__root__["Header"], __stream_Header__);
        ((SwingTrackingData*)__msg__)->Header.parse(&((SwingTrackingData*)__msg__)->Header, __stream_Header__.str());
        mros::json::Array __array_pos_des__ = mros::json::Array(__root__["pos_des"]);
        ((SwingTrackingData*)__msg__)->pos_des.resize(12); 
        for( uint32_t i = 0; i < __array_pos_des__.Size() && i < 12; i++) {
          ((SwingTrackingData*)__msg__)->pos_des[i] = mros::json::Number(__root__["pos_des"][i]).Value();
        }
        mros::json::Array __array_vel_des__ = mros::json::Array(__root__["vel_des"]);
        ((SwingTrackingData*)__msg__)->vel_des.resize(12); 
        for( uint32_t i = 0; i < __array_vel_des__.Size() && i < 12; i++) {
          ((SwingTrackingData*)__msg__)->vel_des[i] = mros::json::Number(__root__["vel_des"][i]).Value();
        }
        mros::json::Array __array_pos_cur__ = mros::json::Array(__root__["pos_cur"]);
        ((SwingTrackingData*)__msg__)->pos_cur.resize(12); 
        for( uint32_t i = 0; i < __array_pos_cur__.Size() && i < 12; i++) {
          ((SwingTrackingData*)__msg__)->pos_cur[i] = mros::json::Number(__root__["pos_cur"][i]).Value();
        }
        mros::json::Array __array_vel_cur__ = mros::json::Array(__root__["vel_cur"]);
        ((SwingTrackingData*)__msg__)->vel_cur.resize(12); 
        for( uint32_t i = 0; i < __array_vel_cur__.Size() && i < 12; i++) {
          ((SwingTrackingData*)__msg__)->vel_cur[i] = mros::json::Number(__root__["vel_cur"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"Header\":";
      __echo__ += this->Header.echo();
      __echo__ += ",";
      __echo__ += "\"pos_des\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_pos_desi; ss_pos_desi << pos_des[i] <<"";
          __echo__ += ss_pos_desi.str();
        } else {
          std::stringstream ss_pos_desi; ss_pos_desi << pos_des[i] <<",";
          __echo__ += ss_pos_desi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vel_des\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_vel_desi; ss_vel_desi << vel_des[i] <<"";
          __echo__ += ss_vel_desi.str();
        } else {
          std::stringstream ss_vel_desi; ss_vel_desi << vel_des[i] <<",";
          __echo__ += ss_vel_desi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"pos_cur\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_pos_curi; ss_pos_curi << pos_cur[i] <<"";
          __echo__ += ss_pos_curi.str();
        } else {
          std::stringstream ss_pos_curi; ss_pos_curi << pos_cur[i] <<",";
          __echo__ += ss_pos_curi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vel_cur\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_vel_curi; ss_vel_curi << vel_cur[i] <<"";
          __echo__ += ss_vel_curi.str();
        } else {
          std::stringstream ss_vel_curi; ss_vel_curi << vel_cur[i] <<",";
          __echo__ += ss_vel_curi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "controller_msgs/SwingTrackingData"; }
    static std::string getTypeStatic(){ return "controller_msgs/SwingTrackingData"; }
    virtual const std::string getMD5() const { return "82efb3c464e9dbcc6accd6ed17795f13"; }
    static std::string getMD5Static(){ return "82efb3c464e9dbcc6accd6ed17795f13"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header Header\nfloat32[12] pos_des\nfloat32[12] vel_des\nfloat32[12] pos_cur\nfloat32[12] vel_cur\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header Header\nfloat32[12] pos_des\nfloat32[12] vel_des\nfloat32[12] pos_cur\nfloat32[12] vel_cur\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::controller_msgs::SwingTrackingData> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::SwingTrackingData const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::SwingTrackingData> SwingTrackingDataPtr;
typedef std::shared_ptr<mros::controller_msgs::SwingTrackingData const> SwingTrackingDataConstPtr;

}
}
#endif
