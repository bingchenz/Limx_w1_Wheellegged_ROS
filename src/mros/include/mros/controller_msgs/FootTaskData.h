#ifndef _MROS_MSG_controller_msgs_FootTaskData_h
#define _MROS_MSG_controller_msgs_FootTaskData_h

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

  class FootTaskData : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _pos_type;
      std::vector<_pos_type> pos;
      typedef float _vWorld_type;
      std::vector<_vWorld_type> vWorld;
      typedef float _linAccWorld_type;
      std::vector<_linAccWorld_type> linAccWorld;



    FootTaskData():
      header(),
      pos(6, 0.0),
      vWorld(6, 0.0),
      linAccWorld(6, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->vWorld.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->linAccWorld.data(), 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->vWorld.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->linAccWorld.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 6 * 4;
      __length_ += 6 * 4;
      __length_ += 6 * 4;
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
        ((FootTaskData*)__msg__)->header.parse(&((FootTaskData*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((FootTaskData*)__msg__)->pos.resize(6); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 6; i++) {
          ((FootTaskData*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        mros::json::Array __array_vWorld__ = mros::json::Array(__root__["vWorld"]);
        ((FootTaskData*)__msg__)->vWorld.resize(6); 
        for( uint32_t i = 0; i < __array_vWorld__.Size() && i < 6; i++) {
          ((FootTaskData*)__msg__)->vWorld[i] = mros::json::Number(__root__["vWorld"][i]).Value();
        }
        mros::json::Array __array_linAccWorld__ = mros::json::Array(__root__["linAccWorld"]);
        ((FootTaskData*)__msg__)->linAccWorld.resize(6); 
        for( uint32_t i = 0; i < __array_linAccWorld__.Size() && i < 6; i++) {
          ((FootTaskData*)__msg__)->linAccWorld[i] = mros::json::Number(__root__["linAccWorld"][i]).Value();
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
      __echo__ += "\"pos\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_posi; ss_posi << pos[i] <<"";
          __echo__ += ss_posi.str();
        } else {
          std::stringstream ss_posi; ss_posi << pos[i] <<",";
          __echo__ += ss_posi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"vWorld\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_vWorldi; ss_vWorldi << vWorld[i] <<"";
          __echo__ += ss_vWorldi.str();
        } else {
          std::stringstream ss_vWorldi; ss_vWorldi << vWorld[i] <<",";
          __echo__ += ss_vWorldi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"linAccWorld\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_linAccWorldi; ss_linAccWorldi << linAccWorld[i] <<"";
          __echo__ += ss_linAccWorldi.str();
        } else {
          std::stringstream ss_linAccWorldi; ss_linAccWorldi << linAccWorld[i] <<",";
          __echo__ += ss_linAccWorldi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/FootTaskData"; }
    static std::string getTypeStatic(){ return "controller_msgs/FootTaskData"; }
    virtual const std::string getMD5() const { return "342abbe8e7ca9f5799e728260463db87"; }
    static std::string getMD5Static(){ return "342abbe8e7ca9f5799e728260463db87"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[6] pos\nfloat32[6] vWorld\nfloat32[6] linAccWorld\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[6] pos\nfloat32[6] vWorld\nfloat32[6] linAccWorld\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::FootTaskData> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::FootTaskData const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::FootTaskData> FootTaskDataPtr;
typedef std::shared_ptr<mros::controller_msgs::FootTaskData const> FootTaskDataConstPtr;

}
}
#endif
