#ifndef _MROS_MSG_controller_msgs_TestMsg_h
#define _MROS_MSG_controller_msgs_TestMsg_h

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

  class TestMsg : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _tau_1_type;
      std::vector<_tau_1_type> tau_1;
      typedef float _tau_2_type;
      std::vector<_tau_2_type> tau_2;
      typedef float _tau_3_type;
      std::vector<_tau_3_type> tau_3;
      typedef float _tau_4_type;
      std::vector<_tau_4_type> tau_4;
      typedef float _tau_5_type;
      std::vector<_tau_5_type> tau_5;



    TestMsg():
      header(),
      tau_1(16, 0.0),
      tau_2(16, 0.0),
      tau_3(16, 0.0),
      tau_4(16, 0.0),
      tau_5(16, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->tau_1.data(), 16 * 4);
      __offset__ += 16 * 4;
      memcpy(__outbuffer__ + __offset__, this->tau_2.data(), 16 * 4);
      __offset__ += 16 * 4;
      memcpy(__outbuffer__ + __offset__, this->tau_3.data(), 16 * 4);
      __offset__ += 16 * 4;
      memcpy(__outbuffer__ + __offset__, this->tau_4.data(), 16 * 4);
      __offset__ += 16 * 4;
      memcpy(__outbuffer__ + __offset__, this->tau_5.data(), 16 * 4);
      __offset__ += 16 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->tau_1.data(), __inbuffer__ + __offset__, 16 * 4);
      __offset__ += 16 * 4;
      memcpy(this->tau_2.data(), __inbuffer__ + __offset__, 16 * 4);
      __offset__ += 16 * 4;
      memcpy(this->tau_3.data(), __inbuffer__ + __offset__, 16 * 4);
      __offset__ += 16 * 4;
      memcpy(this->tau_4.data(), __inbuffer__ + __offset__, 16 * 4);
      __offset__ += 16 * 4;
      memcpy(this->tau_5.data(), __inbuffer__ + __offset__, 16 * 4);
      __offset__ += 16 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 16 * 4;
      __length_ += 16 * 4;
      __length_ += 16 * 4;
      __length_ += 16 * 4;
      __length_ += 16 * 4;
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
        ((TestMsg*)__msg__)->header.parse(&((TestMsg*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_tau_1__ = mros::json::Array(__root__["tau_1"]);
        ((TestMsg*)__msg__)->tau_1.resize(16); 
        for( uint32_t i = 0; i < __array_tau_1__.Size() && i < 16; i++) {
          ((TestMsg*)__msg__)->tau_1[i] = mros::json::Number(__root__["tau_1"][i]).Value();
        }
        mros::json::Array __array_tau_2__ = mros::json::Array(__root__["tau_2"]);
        ((TestMsg*)__msg__)->tau_2.resize(16); 
        for( uint32_t i = 0; i < __array_tau_2__.Size() && i < 16; i++) {
          ((TestMsg*)__msg__)->tau_2[i] = mros::json::Number(__root__["tau_2"][i]).Value();
        }
        mros::json::Array __array_tau_3__ = mros::json::Array(__root__["tau_3"]);
        ((TestMsg*)__msg__)->tau_3.resize(16); 
        for( uint32_t i = 0; i < __array_tau_3__.Size() && i < 16; i++) {
          ((TestMsg*)__msg__)->tau_3[i] = mros::json::Number(__root__["tau_3"][i]).Value();
        }
        mros::json::Array __array_tau_4__ = mros::json::Array(__root__["tau_4"]);
        ((TestMsg*)__msg__)->tau_4.resize(16); 
        for( uint32_t i = 0; i < __array_tau_4__.Size() && i < 16; i++) {
          ((TestMsg*)__msg__)->tau_4[i] = mros::json::Number(__root__["tau_4"][i]).Value();
        }
        mros::json::Array __array_tau_5__ = mros::json::Array(__root__["tau_5"]);
        ((TestMsg*)__msg__)->tau_5.resize(16); 
        for( uint32_t i = 0; i < __array_tau_5__.Size() && i < 16; i++) {
          ((TestMsg*)__msg__)->tau_5[i] = mros::json::Number(__root__["tau_5"][i]).Value();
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
      __echo__ += "\"tau_1\":[";
      for( uint32_t i = 0; i < 16; i++) {
        if( i == (16 - 1)) {
          std::stringstream ss_tau_1i; ss_tau_1i << tau_1[i] <<"";
          __echo__ += ss_tau_1i.str();
        } else {
          std::stringstream ss_tau_1i; ss_tau_1i << tau_1[i] <<",";
          __echo__ += ss_tau_1i.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tau_2\":[";
      for( uint32_t i = 0; i < 16; i++) {
        if( i == (16 - 1)) {
          std::stringstream ss_tau_2i; ss_tau_2i << tau_2[i] <<"";
          __echo__ += ss_tau_2i.str();
        } else {
          std::stringstream ss_tau_2i; ss_tau_2i << tau_2[i] <<",";
          __echo__ += ss_tau_2i.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tau_3\":[";
      for( uint32_t i = 0; i < 16; i++) {
        if( i == (16 - 1)) {
          std::stringstream ss_tau_3i; ss_tau_3i << tau_3[i] <<"";
          __echo__ += ss_tau_3i.str();
        } else {
          std::stringstream ss_tau_3i; ss_tau_3i << tau_3[i] <<",";
          __echo__ += ss_tau_3i.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tau_4\":[";
      for( uint32_t i = 0; i < 16; i++) {
        if( i == (16 - 1)) {
          std::stringstream ss_tau_4i; ss_tau_4i << tau_4[i] <<"";
          __echo__ += ss_tau_4i.str();
        } else {
          std::stringstream ss_tau_4i; ss_tau_4i << tau_4[i] <<",";
          __echo__ += ss_tau_4i.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"tau_5\":[";
      for( uint32_t i = 0; i < 16; i++) {
        if( i == (16 - 1)) {
          std::stringstream ss_tau_5i; ss_tau_5i << tau_5[i] <<"";
          __echo__ += ss_tau_5i.str();
        } else {
          std::stringstream ss_tau_5i; ss_tau_5i << tau_5[i] <<",";
          __echo__ += ss_tau_5i.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/TestMsg"; }
    static std::string getTypeStatic(){ return "controller_msgs/TestMsg"; }
    virtual const std::string getMD5() const { return "c61352d4fc03955082286e4c165ea73a"; }
    static std::string getMD5Static(){ return "c61352d4fc03955082286e4c165ea73a"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[16] tau_1\nfloat32[16] tau_2\nfloat32[16] tau_3\nfloat32[16] tau_4\nfloat32[16] tau_5\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[16] tau_1\nfloat32[16] tau_2\nfloat32[16] tau_3\nfloat32[16] tau_4\nfloat32[16] tau_5\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::TestMsg> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::TestMsg const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::TestMsg> TestMsgPtr;
typedef std::shared_ptr<mros::controller_msgs::TestMsg const> TestMsgConstPtr;

}
}
#endif
