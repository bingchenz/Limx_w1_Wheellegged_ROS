#ifndef _MROS_MSG_controller_msgs_RobotCmds_h
#define _MROS_MSG_controller_msgs_RobotCmds_h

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

  class RobotCmds : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _qCmd_type;
      std::vector<_qCmd_type> qCmd;
      typedef float _qdCmd_type;
      std::vector<_qdCmd_type> qdCmd;
      typedef float _kpCmd_type;
      std::vector<_kpCmd_type> kpCmd;
      typedef float _kdCmd_type;
      std::vector<_kdCmd_type> kdCmd;
      typedef float _currentCmd_type;
      std::vector<_currentCmd_type> currentCmd;
      typedef uint8_t _mode_type;
      std::vector<_mode_type> mode;



    RobotCmds():
      header(),
      qCmd(0),
      qdCmd(0),
      kpCmd(0),
      kdCmd(0),
      currentCmd(0),
      mode(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __qCmd_length__ = this->qCmd.size();
      memcpy(__outbuffer__ + __offset__, &__qCmd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qCmd.data(), __qCmd_length__ * 4);
      __offset__ += __qCmd_length__ * 4;
      uint32_t __qdCmd_length__ = this->qdCmd.size();
      memcpy(__outbuffer__ + __offset__, &__qdCmd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->qdCmd.data(), __qdCmd_length__ * 4);
      __offset__ += __qdCmd_length__ * 4;
      uint32_t __kpCmd_length__ = this->kpCmd.size();
      memcpy(__outbuffer__ + __offset__, &__kpCmd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->kpCmd.data(), __kpCmd_length__ * 4);
      __offset__ += __kpCmd_length__ * 4;
      uint32_t __kdCmd_length__ = this->kdCmd.size();
      memcpy(__outbuffer__ + __offset__, &__kdCmd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->kdCmd.data(), __kdCmd_length__ * 4);
      __offset__ += __kdCmd_length__ * 4;
      uint32_t __currentCmd_length__ = this->currentCmd.size();
      memcpy(__outbuffer__ + __offset__, &__currentCmd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->currentCmd.data(), __currentCmd_length__ * 4);
      __offset__ += __currentCmd_length__ * 4;
      uint32_t __mode_length__ = this->mode.size();
      memcpy(__outbuffer__ + __offset__, &__mode_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->mode.data(), __mode_length__ * 1);
      __offset__ += __mode_length__ * 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __qCmd_length__ = 0; 
      memcpy(&__qCmd_length__, __inbuffer__ + __offset__, 4);
      this->qCmd.resize(__qCmd_length__); 
      __offset__ += 4;
      memcpy(this->qCmd.data(), __inbuffer__ + __offset__, __qCmd_length__ * 4);
      __offset__ += __qCmd_length__ * 4;
      uint32_t __qdCmd_length__ = 0; 
      memcpy(&__qdCmd_length__, __inbuffer__ + __offset__, 4);
      this->qdCmd.resize(__qdCmd_length__); 
      __offset__ += 4;
      memcpy(this->qdCmd.data(), __inbuffer__ + __offset__, __qdCmd_length__ * 4);
      __offset__ += __qdCmd_length__ * 4;
      uint32_t __kpCmd_length__ = 0; 
      memcpy(&__kpCmd_length__, __inbuffer__ + __offset__, 4);
      this->kpCmd.resize(__kpCmd_length__); 
      __offset__ += 4;
      memcpy(this->kpCmd.data(), __inbuffer__ + __offset__, __kpCmd_length__ * 4);
      __offset__ += __kpCmd_length__ * 4;
      uint32_t __kdCmd_length__ = 0; 
      memcpy(&__kdCmd_length__, __inbuffer__ + __offset__, 4);
      this->kdCmd.resize(__kdCmd_length__); 
      __offset__ += 4;
      memcpy(this->kdCmd.data(), __inbuffer__ + __offset__, __kdCmd_length__ * 4);
      __offset__ += __kdCmd_length__ * 4;
      uint32_t __currentCmd_length__ = 0; 
      memcpy(&__currentCmd_length__, __inbuffer__ + __offset__, 4);
      this->currentCmd.resize(__currentCmd_length__); 
      __offset__ += 4;
      memcpy(this->currentCmd.data(), __inbuffer__ + __offset__, __currentCmd_length__ * 4);
      __offset__ += __currentCmd_length__ * 4;
      uint32_t __mode_length__ = 0; 
      memcpy(&__mode_length__, __inbuffer__ + __offset__, 4);
      this->mode.resize(__mode_length__); 
      __offset__ += 4;
      memcpy(this->mode.data(), __inbuffer__ + __offset__, __mode_length__ * 1);
      __offset__ += __mode_length__ * 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __qCmd_length__ = this->qCmd.size();
      __length_ += 4;
      __length_ += __qCmd_length__ * 4;
      uint32_t __qdCmd_length__ = this->qdCmd.size();
      __length_ += 4;
      __length_ += __qdCmd_length__ * 4;
      uint32_t __kpCmd_length__ = this->kpCmd.size();
      __length_ += 4;
      __length_ += __kpCmd_length__ * 4;
      uint32_t __kdCmd_length__ = this->kdCmd.size();
      __length_ += 4;
      __length_ += __kdCmd_length__ * 4;
      uint32_t __currentCmd_length__ = this->currentCmd.size();
      __length_ += 4;
      __length_ += __currentCmd_length__ * 4;
      uint32_t __mode_length__ = this->mode.size();
      __length_ += 4;
      __length_ += __mode_length__ * 1;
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
        ((RobotCmds*)__msg__)->header.parse(&((RobotCmds*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_qCmd__ = mros::json::Array(__root__["qCmd"]);
        ((RobotCmds*)__msg__)->qCmd.resize(__array_qCmd__.Size()); 
        for( uint32_t i = 0; i < __array_qCmd__.Size(); i++) {
          ((RobotCmds*)__msg__)->qCmd[i] = mros::json::Number(__root__["qCmd"][i]).Value();
        }
        mros::json::Array __array_qdCmd__ = mros::json::Array(__root__["qdCmd"]);
        ((RobotCmds*)__msg__)->qdCmd.resize(__array_qdCmd__.Size()); 
        for( uint32_t i = 0; i < __array_qdCmd__.Size(); i++) {
          ((RobotCmds*)__msg__)->qdCmd[i] = mros::json::Number(__root__["qdCmd"][i]).Value();
        }
        mros::json::Array __array_kpCmd__ = mros::json::Array(__root__["kpCmd"]);
        ((RobotCmds*)__msg__)->kpCmd.resize(__array_kpCmd__.Size()); 
        for( uint32_t i = 0; i < __array_kpCmd__.Size(); i++) {
          ((RobotCmds*)__msg__)->kpCmd[i] = mros::json::Number(__root__["kpCmd"][i]).Value();
        }
        mros::json::Array __array_kdCmd__ = mros::json::Array(__root__["kdCmd"]);
        ((RobotCmds*)__msg__)->kdCmd.resize(__array_kdCmd__.Size()); 
        for( uint32_t i = 0; i < __array_kdCmd__.Size(); i++) {
          ((RobotCmds*)__msg__)->kdCmd[i] = mros::json::Number(__root__["kdCmd"][i]).Value();
        }
        mros::json::Array __array_currentCmd__ = mros::json::Array(__root__["currentCmd"]);
        ((RobotCmds*)__msg__)->currentCmd.resize(__array_currentCmd__.Size()); 
        for( uint32_t i = 0; i < __array_currentCmd__.Size(); i++) {
          ((RobotCmds*)__msg__)->currentCmd[i] = mros::json::Number(__root__["currentCmd"][i]).Value();
        }
        mros::json::Array __array_mode__ = mros::json::Array(__root__["mode"]);
        ((RobotCmds*)__msg__)->mode.resize(__array_mode__.Size()); 
        for( uint32_t i = 0; i < __array_mode__.Size(); i++) {
          ((RobotCmds*)__msg__)->mode[i] = mros::json::Number(__root__["mode"][i]).Value();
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
      uint32_t __qCmd_length__ = this->qCmd.size();
      __echo__ += "\"qCmd\":[";
      for( uint32_t i = 0; i < __qCmd_length__; i++) {
        if( i == (__qCmd_length__ - 1)) {
          std::stringstream ss_qCmdi; ss_qCmdi << qCmd[i] <<"";
          __echo__ += ss_qCmdi.str();
        } else {
          std::stringstream ss_qCmdi; ss_qCmdi << qCmd[i] <<",";
          __echo__ += ss_qCmdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __qdCmd_length__ = this->qdCmd.size();
      __echo__ += "\"qdCmd\":[";
      for( uint32_t i = 0; i < __qdCmd_length__; i++) {
        if( i == (__qdCmd_length__ - 1)) {
          std::stringstream ss_qdCmdi; ss_qdCmdi << qdCmd[i] <<"";
          __echo__ += ss_qdCmdi.str();
        } else {
          std::stringstream ss_qdCmdi; ss_qdCmdi << qdCmd[i] <<",";
          __echo__ += ss_qdCmdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __kpCmd_length__ = this->kpCmd.size();
      __echo__ += "\"kpCmd\":[";
      for( uint32_t i = 0; i < __kpCmd_length__; i++) {
        if( i == (__kpCmd_length__ - 1)) {
          std::stringstream ss_kpCmdi; ss_kpCmdi << kpCmd[i] <<"";
          __echo__ += ss_kpCmdi.str();
        } else {
          std::stringstream ss_kpCmdi; ss_kpCmdi << kpCmd[i] <<",";
          __echo__ += ss_kpCmdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __kdCmd_length__ = this->kdCmd.size();
      __echo__ += "\"kdCmd\":[";
      for( uint32_t i = 0; i < __kdCmd_length__; i++) {
        if( i == (__kdCmd_length__ - 1)) {
          std::stringstream ss_kdCmdi; ss_kdCmdi << kdCmd[i] <<"";
          __echo__ += ss_kdCmdi.str();
        } else {
          std::stringstream ss_kdCmdi; ss_kdCmdi << kdCmd[i] <<",";
          __echo__ += ss_kdCmdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __currentCmd_length__ = this->currentCmd.size();
      __echo__ += "\"currentCmd\":[";
      for( uint32_t i = 0; i < __currentCmd_length__; i++) {
        if( i == (__currentCmd_length__ - 1)) {
          std::stringstream ss_currentCmdi; ss_currentCmdi << currentCmd[i] <<"";
          __echo__ += ss_currentCmdi.str();
        } else {
          std::stringstream ss_currentCmdi; ss_currentCmdi << currentCmd[i] <<",";
          __echo__ += ss_currentCmdi.str();
        }
      }
      __echo__ += "],";
      uint32_t __mode_length__ = this->mode.size();
      __echo__ += "\"mode\":[";
      for( uint32_t i = 0; i < __mode_length__; i++) {
        if( i == (__mode_length__ - 1)) {
          std::stringstream ss_modei; ss_modei << (uint16_t)mode[i] <<"";
          __echo__ += ss_modei.str();
        } else {
          std::stringstream ss_modei; ss_modei << (uint16_t)mode[i] <<",";
          __echo__ += ss_modei.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/RobotCmds"; }
    static std::string getTypeStatic(){ return "controller_msgs/RobotCmds"; }
    virtual const std::string getMD5() const { return "585795f6d10d80fb27e1f8f9bf1ada3b"; }
    static std::string getMD5Static(){ return "585795f6d10d80fb27e1f8f9bf1ada3b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat32[] qCmd\nfloat32[] qdCmd\nfloat32[] kpCmd\nfloat32[] kdCmd\nfloat32[] currentCmd\nuint8[] mode\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat32[] qCmd\nfloat32[] qdCmd\nfloat32[] kpCmd\nfloat32[] kdCmd\nfloat32[] currentCmd\nuint8[] mode\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::RobotCmds> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::RobotCmds const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::RobotCmds> RobotCmdsPtr;
typedef std::shared_ptr<mros::controller_msgs::RobotCmds const> RobotCmdsConstPtr;

}
}
#endif
