#ifndef _MROS_MSG_controller_msgs_RobotWrenchUpperBody_h
#define _MROS_MSG_controller_msgs_RobotWrenchUpperBody_h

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

  class RobotWrenchUpperBody : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _leftArm_type;
      std::vector<_leftArm_type> leftArm;
      typedef float _rightArm_type;
      std::vector<_rightArm_type> rightArm;



    RobotWrenchUpperBody():
      header(),
      leftArm(6, 0.0),
      rightArm(6, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->leftArm.data(), 6 * 4);
      __offset__ += 6 * 4;
      memcpy(__outbuffer__ + __offset__, this->rightArm.data(), 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->leftArm.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      memcpy(this->rightArm.data(), __inbuffer__ + __offset__, 6 * 4);
      __offset__ += 6 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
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
        ((RobotWrenchUpperBody*)__msg__)->header.parse(&((RobotWrenchUpperBody*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_leftArm__ = mros::json::Array(__root__["leftArm"]);
        ((RobotWrenchUpperBody*)__msg__)->leftArm.resize(6); 
        for( uint32_t i = 0; i < __array_leftArm__.Size() && i < 6; i++) {
          ((RobotWrenchUpperBody*)__msg__)->leftArm[i] = mros::json::Number(__root__["leftArm"][i]).Value();
        }
        mros::json::Array __array_rightArm__ = mros::json::Array(__root__["rightArm"]);
        ((RobotWrenchUpperBody*)__msg__)->rightArm.resize(6); 
        for( uint32_t i = 0; i < __array_rightArm__.Size() && i < 6; i++) {
          ((RobotWrenchUpperBody*)__msg__)->rightArm[i] = mros::json::Number(__root__["rightArm"][i]).Value();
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
      __echo__ += "\"leftArm\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_leftArmi; ss_leftArmi << leftArm[i] <<"";
          __echo__ += ss_leftArmi.str();
        } else {
          std::stringstream ss_leftArmi; ss_leftArmi << leftArm[i] <<",";
          __echo__ += ss_leftArmi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"rightArm\":[";
      for( uint32_t i = 0; i < 6; i++) {
        if( i == (6 - 1)) {
          std::stringstream ss_rightArmi; ss_rightArmi << rightArm[i] <<"";
          __echo__ += ss_rightArmi.str();
        } else {
          std::stringstream ss_rightArmi; ss_rightArmi << rightArm[i] <<",";
          __echo__ += ss_rightArmi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RobotWrenchUpperBody"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotWrenchUpperBody"; }
    virtual const std::string getMD5() const { return "90bac017ed40aab4455a139178425582"; }
    static std::string getMD5Static(){ return "90bac017ed40aab4455a139178425582"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[6] leftArm\nfloat32[6] rightArm\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[6] leftArm\nfloat32[6] rightArm\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RobotWrenchUpperBody> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotWrenchUpperBody const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotWrenchUpperBody> RobotWrenchUpperBodyPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotWrenchUpperBody const> RobotWrenchUpperBodyConstPtr;

}
}
#endif
