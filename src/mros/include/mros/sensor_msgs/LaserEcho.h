#ifndef _MROS_MSG_sensor_msgs_LaserEcho_h
#define _MROS_MSG_sensor_msgs_LaserEcho_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace sensor_msgs
{

  class LaserEcho : public mros::Msg
  {
    public:
      typedef float _echoes_type;
      std::vector<_echoes_type> echoes;



    LaserEcho():
      echoes(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __echoes_length__ = this->echoes.size();
      memcpy(__outbuffer__ + __offset__, &__echoes_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->echoes.data(), __echoes_length__ * 4);
      __offset__ += __echoes_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __echoes_length__ = 0; 
      memcpy(&__echoes_length__, __inbuffer__ + __offset__, 4);
      this->echoes.resize(__echoes_length__); 
      __offset__ += 4;
      memcpy(this->echoes.data(), __inbuffer__ + __offset__, __echoes_length__ * 4);
      __offset__ += __echoes_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __echoes_length__ = this->echoes.size();
      __length_ += 4;
      __length_ += __echoes_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_echoes__ = mros::json::Array(__root__["echoes"]);
        ((LaserEcho*)__msg__)->echoes.resize(__array_echoes__.Size()); 
        for( uint32_t i = 0; i < __array_echoes__.Size(); i++) {
          ((LaserEcho*)__msg__)->echoes[i] = mros::json::Number(__root__["echoes"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __echoes_length__ = this->echoes.size();
      __echo__ += "\"echoes\":[";
      for( uint32_t i = 0; i < __echoes_length__; i++) {
        if( i == (__echoes_length__ - 1)) {
          std::stringstream ss_echoesi; ss_echoesi << echoes[i] <<"";
          __echo__ += ss_echoesi.str();
        } else {
          std::stringstream ss_echoesi; ss_echoesi << echoes[i] <<",";
          __echo__ += ss_echoesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "sensor_msgs/LaserEcho"; }
    static std::string getTypeStatic(){ return "sensor_msgs/LaserEcho"; }
    virtual const std::string getMD5() const { return "8bc5ae449b200fba4d552b4225586696"; }
    static std::string getMD5Static(){ return "8bc5ae449b200fba4d552b4225586696"; }
    virtual const std::string getDefinition() const { return "float32[] echoes\n"; }
    static std::string getDefinitionStatic(){ return "float32[] echoes\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::sensor_msgs::LaserEcho> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::LaserEcho const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::LaserEcho> LaserEchoPtr;
typedef std::shared_ptr<mros::sensor_msgs::LaserEcho const> LaserEchoConstPtr;

}
}
#endif
