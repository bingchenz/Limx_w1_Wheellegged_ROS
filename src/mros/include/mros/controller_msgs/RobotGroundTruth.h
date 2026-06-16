#ifndef _MROS_MSG_controller_msgs_RobotGroundTruth_h
#define _MROS_MSG_controller_msgs_RobotGroundTruth_h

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

  class RobotGroundTruth : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _true_pos_type;
      std::vector<_true_pos_type> true_pos;
      typedef double _true_vel_type;
      std::vector<_true_vel_type> true_vel;



    RobotGroundTruth():
      header(),
      true_pos(3, 0.0),
      true_vel(3, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->true_pos.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->true_vel.data(), 3 * 8);
      __offset__ += 3 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->true_pos.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->true_vel.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 8;
      __length_ += 3 * 8;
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
        ((RobotGroundTruth*)__msg__)->header.parse(&((RobotGroundTruth*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_true_pos__ = mros::json::Array(__root__["true_pos"]);
        ((RobotGroundTruth*)__msg__)->true_pos.resize(3); 
        for( uint32_t i = 0; i < __array_true_pos__.Size() && i < 3; i++) {
          ((RobotGroundTruth*)__msg__)->true_pos[i] = mros::json::Number(__root__["true_pos"][i]).Value();
        }
        mros::json::Array __array_true_vel__ = mros::json::Array(__root__["true_vel"]);
        ((RobotGroundTruth*)__msg__)->true_vel.resize(3); 
        for( uint32_t i = 0; i < __array_true_vel__.Size() && i < 3; i++) {
          ((RobotGroundTruth*)__msg__)->true_vel[i] = mros::json::Number(__root__["true_vel"][i]).Value();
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
      __echo__ += "\"true_pos\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_true_posi; ss_true_posi << true_pos[i] <<"";
          __echo__ += ss_true_posi.str();
        } else {
          std::stringstream ss_true_posi; ss_true_posi << true_pos[i] <<",";
          __echo__ += ss_true_posi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"true_vel\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_true_veli; ss_true_veli << true_vel[i] <<"";
          __echo__ += ss_true_veli.str();
        } else {
          std::stringstream ss_true_veli; ss_true_veli << true_vel[i] <<",";
          __echo__ += ss_true_veli.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RobotGroundTruth"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotGroundTruth"; }
    virtual const std::string getMD5() const { return "138bf58a114f10bd2a66b719b24f38e2"; }
    static std::string getMD5Static(){ return "138bf58a114f10bd2a66b719b24f38e2"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[3] true_pos\nfloat64[3] true_vel\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[3] true_pos\nfloat64[3] true_vel\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RobotGroundTruth> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotGroundTruth const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotGroundTruth> RobotGroundTruthPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotGroundTruth const> RobotGroundTruthConstPtr;

}
}
#endif
