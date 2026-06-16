#ifndef _MROS_MSG_controller_msgs_PerceptionLocation_h
#define _MROS_MSG_controller_msgs_PerceptionLocation_h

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

  class PerceptionLocation : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _pos_type;
      std::vector<_pos_type> pos;
      typedef double _quat_type;
      std::vector<_quat_type> quat;



    PerceptionLocation():
      header(),
      pos(3, 0.0),
      quat(4, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->quat.data(), 4 * 8);
      __offset__ += 4 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->quat.data(), __inbuffer__ + __offset__, 4 * 8);
      __offset__ += 4 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 8;
      __length_ += 4 * 8;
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
        ((PerceptionLocation*)__msg__)->header.parse(&((PerceptionLocation*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((PerceptionLocation*)__msg__)->pos.resize(3); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 3; i++) {
          ((PerceptionLocation*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        mros::json::Array __array_quat__ = mros::json::Array(__root__["quat"]);
        ((PerceptionLocation*)__msg__)->quat.resize(4); 
        for( uint32_t i = 0; i < __array_quat__.Size() && i < 4; i++) {
          ((PerceptionLocation*)__msg__)->quat[i] = mros::json::Number(__root__["quat"][i]).Value();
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
      __echo__ += "\"quat\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_quati; ss_quati << quat[i] <<"";
          __echo__ += ss_quati.str();
        } else {
          std::stringstream ss_quati; ss_quati << quat[i] <<",";
          __echo__ += ss_quati.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/PerceptionLocation"; }
    static std::string getTypeStatic(){ return "controller_msgs/PerceptionLocation"; }
    virtual const std::string getMD5() const { return "acf4b6103598281c478ef929f8951d1b"; }
    static std::string getMD5Static(){ return "acf4b6103598281c478ef929f8951d1b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[3] pos\nfloat64[4] quat\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[3] pos\nfloat64[4] quat\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::PerceptionLocation> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::PerceptionLocation const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::PerceptionLocation> PerceptionLocationPtr;
typedef std::shared_ptr<mros::controller_msgs::PerceptionLocation const> PerceptionLocationConstPtr;

}
}
#endif
