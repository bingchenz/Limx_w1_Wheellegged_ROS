#ifndef _MROS_MSG_controller_msgs_RobotStates_h
#define _MROS_MSG_controller_msgs_RobotStates_h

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

  class RobotStates : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _qState_type;
      std::vector<_qState_type> qState;
      typedef double _qdState_type;
      std::vector<_qdState_type> qdState;
      typedef double _currentState_type;
      std::vector<_currentState_type> currentState;
      typedef double _dc_voltage_type;
      std::vector<_dc_voltage_type> dc_voltage;



    RobotStates():
      header(),
      qState(0),
      qdState(0),
      currentState(0),
      dc_voltage(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __qState_length__ = this->qState.size();
      memcpy(__outbuffer__ + __offset__, &__qState_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qState.data(), __qState_length__ * 8);
      __offset__ += __qState_length__ * 8;
      uint32_t __qdState_length__ = this->qdState.size();
      memcpy(__outbuffer__ + __offset__, &__qdState_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qdState.data(), __qdState_length__ * 8);
      __offset__ += __qdState_length__ * 8;
      uint32_t __currentState_length__ = this->currentState.size();
      memcpy(__outbuffer__ + __offset__, &__currentState_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->currentState.data(), __currentState_length__ * 8);
      __offset__ += __currentState_length__ * 8;
      uint32_t __dc_voltage_length__ = this->dc_voltage.size();
      memcpy(__outbuffer__ + __offset__, &__dc_voltage_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->dc_voltage.data(), __dc_voltage_length__ * 8);
      __offset__ += __dc_voltage_length__ * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __qState_length__ = 0; 
      memcpy(&__qState_length__, __inbuffer__ + __offset__, 4);
      this->qState.resize(__qState_length__); 
      __offset__ += 4;
      memcpy(this->qState.data(), __inbuffer__ + __offset__, __qState_length__ * 8);
      __offset__ += __qState_length__ * 8;
      uint32_t __qdState_length__ = 0; 
      memcpy(&__qdState_length__, __inbuffer__ + __offset__, 4);
      this->qdState.resize(__qdState_length__); 
      __offset__ += 4;
      memcpy(this->qdState.data(), __inbuffer__ + __offset__, __qdState_length__ * 8);
      __offset__ += __qdState_length__ * 8;
      uint32_t __currentState_length__ = 0; 
      memcpy(&__currentState_length__, __inbuffer__ + __offset__, 4);
      this->currentState.resize(__currentState_length__); 
      __offset__ += 4;
      memcpy(this->currentState.data(), __inbuffer__ + __offset__, __currentState_length__ * 8);
      __offset__ += __currentState_length__ * 8;
      uint32_t __dc_voltage_length__ = 0; 
      memcpy(&__dc_voltage_length__, __inbuffer__ + __offset__, 4);
      this->dc_voltage.resize(__dc_voltage_length__); 
      __offset__ += 4;
      memcpy(this->dc_voltage.data(), __inbuffer__ + __offset__, __dc_voltage_length__ * 8);
      __offset__ += __dc_voltage_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __qState_length__ = this->qState.size();
      __length_ += 4;
      __length_ += __qState_length__ * 8;
      uint32_t __qdState_length__ = this->qdState.size();
      __length_ += 4;
      __length_ += __qdState_length__ * 8;
      uint32_t __currentState_length__ = this->currentState.size();
      __length_ += 4;
      __length_ += __currentState_length__ * 8;
      uint32_t __dc_voltage_length__ = this->dc_voltage.size();
      __length_ += 4;
      __length_ += __dc_voltage_length__ * 8;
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
        ((RobotStates*)__msg__)->header.parse(&((RobotStates*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_qState__ = mros::json::Array(__root__["qState"]);
        ((RobotStates*)__msg__)->qState.resize(__array_qState__.Size()); 
        for( uint32_t i = 0; i < __array_qState__.Size(); i++) {
          ((RobotStates*)__msg__)->qState[i] = mros::json::Number(__root__["qState"][i]).Value();
        }
        mros::json::Array __array_qdState__ = mros::json::Array(__root__["qdState"]);
        ((RobotStates*)__msg__)->qdState.resize(__array_qdState__.Size()); 
        for( uint32_t i = 0; i < __array_qdState__.Size(); i++) {
          ((RobotStates*)__msg__)->qdState[i] = mros::json::Number(__root__["qdState"][i]).Value();
        }
        mros::json::Array __array_currentState__ = mros::json::Array(__root__["currentState"]);
        ((RobotStates*)__msg__)->currentState.resize(__array_currentState__.Size()); 
        for( uint32_t i = 0; i < __array_currentState__.Size(); i++) {
          ((RobotStates*)__msg__)->currentState[i] = mros::json::Number(__root__["currentState"][i]).Value();
        }
        mros::json::Array __array_dc_voltage__ = mros::json::Array(__root__["dc_voltage"]);
        ((RobotStates*)__msg__)->dc_voltage.resize(__array_dc_voltage__.Size()); 
        for( uint32_t i = 0; i < __array_dc_voltage__.Size(); i++) {
          ((RobotStates*)__msg__)->dc_voltage[i] = mros::json::Number(__root__["dc_voltage"][i]).Value();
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
      uint32_t __qState_length__ = this->qState.size();
      __echo__ += "\"qState\":[";
      for( uint32_t i = 0; i < __qState_length__; i++) {
        if( i == (__qState_length__ - 1)) {
          std::stringstream ss_qStatei; ss_qStatei << qState[i] <<"";
          __echo__ += ss_qStatei.str();
        } else {
          std::stringstream ss_qStatei; ss_qStatei << qState[i] <<",";
          __echo__ += ss_qStatei.str();
        }
      }
      __echo__ += "],";
      uint32_t __qdState_length__ = this->qdState.size();
      __echo__ += "\"qdState\":[";
      for( uint32_t i = 0; i < __qdState_length__; i++) {
        if( i == (__qdState_length__ - 1)) {
          std::stringstream ss_qdStatei; ss_qdStatei << qdState[i] <<"";
          __echo__ += ss_qdStatei.str();
        } else {
          std::stringstream ss_qdStatei; ss_qdStatei << qdState[i] <<",";
          __echo__ += ss_qdStatei.str();
        }
      }
      __echo__ += "],";
      uint32_t __currentState_length__ = this->currentState.size();
      __echo__ += "\"currentState\":[";
      for( uint32_t i = 0; i < __currentState_length__; i++) {
        if( i == (__currentState_length__ - 1)) {
          std::stringstream ss_currentStatei; ss_currentStatei << currentState[i] <<"";
          __echo__ += ss_currentStatei.str();
        } else {
          std::stringstream ss_currentStatei; ss_currentStatei << currentState[i] <<",";
          __echo__ += ss_currentStatei.str();
        }
      }
      __echo__ += "],";
      uint32_t __dc_voltage_length__ = this->dc_voltage.size();
      __echo__ += "\"dc_voltage\":[";
      for( uint32_t i = 0; i < __dc_voltage_length__; i++) {
        if( i == (__dc_voltage_length__ - 1)) {
          std::stringstream ss_dc_voltagei; ss_dc_voltagei << dc_voltage[i] <<"";
          __echo__ += ss_dc_voltagei.str();
        } else {
          std::stringstream ss_dc_voltagei; ss_dc_voltagei << dc_voltage[i] <<",";
          __echo__ += ss_dc_voltagei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RobotStates"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotStates"; }
    virtual const std::string getMD5() const { return "748c76d013bb313462f43a126f028859"; }
    static std::string getMD5Static(){ return "748c76d013bb313462f43a126f028859"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[] qState\nfloat64[] qdState\nfloat64[] currentState\nfloat64[] dc_voltage\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[] qState\nfloat64[] qdState\nfloat64[] currentState\nfloat64[] dc_voltage\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RobotStates> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotStates const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotStates> RobotStatesPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotStates const> RobotStatesConstPtr;

}
}
#endif
