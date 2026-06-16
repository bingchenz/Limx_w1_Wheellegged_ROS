#ifndef _MROS_MSG_moveit_msgs_AllowedCollisionMatrix_h
#define _MROS_MSG_moveit_msgs_AllowedCollisionMatrix_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/AllowedCollisionEntry.h"

namespace mros
{
namespace moveit_msgs
{

  class AllowedCollisionMatrix : public mros::Msg
  {
    public:
      typedef std::string _entry_names_type;
      std::vector<_entry_names_type> entry_names;
      typedef mros::moveit_msgs::AllowedCollisionEntry _entry_values_type;
      std::vector<_entry_values_type> entry_values;
      typedef std::string _default_entry_names_type;
      std::vector<_default_entry_names_type> default_entry_names;
      typedef bool _default_entry_values_type;
      std::vector<_default_entry_values_type> default_entry_values;



    AllowedCollisionMatrix():
      entry_names(0),
      entry_values(0),
      default_entry_names(0),
      default_entry_values(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __entry_names_length__ = this->entry_names.size();
      memcpy(__outbuffer__ + __offset__, &__entry_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __entry_names_length__; i++) {
        uint32_t __length_entry_namesi__ = this->entry_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_entry_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->entry_names[i].c_str(), __length_entry_namesi__);
        __offset__ += __length_entry_namesi__;
      }
      uint32_t __entry_values_length__ = this->entry_values.size();
      memcpy(__outbuffer__ + __offset__, &__entry_values_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __entry_values_length__; i++) {
        __offset__ += this->entry_values[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __default_entry_names_length__ = this->default_entry_names.size();
      memcpy(__outbuffer__ + __offset__, &__default_entry_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __default_entry_names_length__; i++) {
        uint32_t __length_default_entry_namesi__ = this->default_entry_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_default_entry_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->default_entry_names[i].c_str(), __length_default_entry_namesi__);
        __offset__ += __length_default_entry_namesi__;
      }
      uint32_t __default_entry_values_length__ = this->default_entry_values.size();
      memcpy(__outbuffer__ + __offset__, &__default_entry_values_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __default_entry_values_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_default_entry_valuesi__;
        __u_default_entry_valuesi__.real__ = this->default_entry_values[i];
        *(__outbuffer__ + __offset__ + 0) = (__u_default_entry_valuesi__.base__ >> (8 * 0)) & 0xFF;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __entry_names_length__ = 0; 
      memcpy(&__entry_names_length__, __inbuffer__ + __offset__, 4);
      this->entry_names.resize(__entry_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __entry_names_length__; i++) {
        uint32_t __length_entry_namesi__ = 0;
        memcpy(&__length_entry_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->entry_names[i].assign((const char*)&__inbuffer__[__offset__], __length_entry_namesi__);
        __offset__ += __length_entry_namesi__;
      }
      uint32_t __entry_values_length__ = 0; 
      memcpy(&__entry_values_length__, __inbuffer__ + __offset__, 4);
      this->entry_values.resize(__entry_values_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __entry_values_length__; i++) {
        __offset__ += this->entry_values[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __default_entry_names_length__ = 0; 
      memcpy(&__default_entry_names_length__, __inbuffer__ + __offset__, 4);
      this->default_entry_names.resize(__default_entry_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __default_entry_names_length__; i++) {
        uint32_t __length_default_entry_namesi__ = 0;
        memcpy(&__length_default_entry_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->default_entry_names[i].assign((const char*)&__inbuffer__[__offset__], __length_default_entry_namesi__);
        __offset__ += __length_default_entry_namesi__;
      }
      uint32_t __default_entry_values_length__ = 0; 
      memcpy(&__default_entry_values_length__, __inbuffer__ + __offset__, 4);
      this->default_entry_values.resize(__default_entry_values_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __default_entry_values_length__; i++) {
        union {
          bool real__;
          uint8_t base__;
        } __u_default_entry_valuesi__;
        __u_default_entry_valuesi__.base__ = 0;
        __u_default_entry_valuesi__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
        this->default_entry_values[i] = __u_default_entry_valuesi__.real__;
        __offset__ += 1;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __entry_names_length__ = this->entry_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __entry_names_length__; i++) {
        uint32_t __length_entry_namesi__ = this->entry_names[i].size();
        __length_ += 4;
        __length_ += __length_entry_namesi__;
      }
      uint32_t __entry_values_length__ = this->entry_values.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __entry_values_length__; i++) {
        __length_ += this->entry_values[i].serializedLength();
      }
      uint32_t __default_entry_names_length__ = this->default_entry_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __default_entry_names_length__; i++) {
        uint32_t __length_default_entry_namesi__ = this->default_entry_names[i].size();
        __length_ += 4;
        __length_ += __length_default_entry_namesi__;
      }
      uint32_t __default_entry_values_length__ = this->default_entry_values.size();
      __length_ += 4;
      __length_ += __default_entry_values_length__ * 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_entry_names__ = mros::json::Array(__root__["entry_names"]);
        ((AllowedCollisionMatrix*)__msg__)->entry_names.resize(__array_entry_names__.Size()); 
        for( uint32_t i = 0; i < __array_entry_names__.Size(); i++) {
          ((AllowedCollisionMatrix*)__msg__)->entry_names[i] = mros::json::String(__root__["entry_names"][i]).Value();
        }
        mros::json::Array __array_entry_values__ = mros::json::Array(__root__["entry_values"]);
        ((AllowedCollisionMatrix*)__msg__)->entry_values.resize(__array_entry_values__.Size()); 
        for( uint32_t i = 0; i < __array_entry_values__.Size(); i++) {
          std::stringstream __stream_entry_values__;
          mros::json::Writer::Write(__root__["entry_values"][i], __stream_entry_values__);
          ((AllowedCollisionMatrix*)__msg__)->entry_values[i].parse(&((AllowedCollisionMatrix*)__msg__)->entry_values[i], __stream_entry_values__.str());
        }
        mros::json::Array __array_default_entry_names__ = mros::json::Array(__root__["default_entry_names"]);
        ((AllowedCollisionMatrix*)__msg__)->default_entry_names.resize(__array_default_entry_names__.Size()); 
        for( uint32_t i = 0; i < __array_default_entry_names__.Size(); i++) {
          ((AllowedCollisionMatrix*)__msg__)->default_entry_names[i] = mros::json::String(__root__["default_entry_names"][i]).Value();
        }
        mros::json::Array __array_default_entry_values__ = mros::json::Array(__root__["default_entry_values"]);
        ((AllowedCollisionMatrix*)__msg__)->default_entry_values.resize(__array_default_entry_values__.Size()); 
        for( uint32_t i = 0; i < __array_default_entry_values__.Size(); i++) {
          ((AllowedCollisionMatrix*)__msg__)->default_entry_values[i] = mros::json::Number(__root__["default_entry_values"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __entry_names_length__ = this->entry_names.size();
      __echo__ += "\"entry_names\":[";
      for( uint32_t i = 0; i < __entry_names_length__; i++) {
        if( i == (__entry_names_length__ - 1)) {
          __echo__ += matchString2(entry_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(entry_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __entry_values_length__ = this->entry_values.size();
      __echo__ += "\"entry_values\":[";
      for( uint32_t i = 0; i < __entry_values_length__; i++) {
        if( i == (__entry_values_length__ - 1)) {
          __echo__ += this->entry_values[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->entry_values[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __default_entry_names_length__ = this->default_entry_names.size();
      __echo__ += "\"default_entry_names\":[";
      for( uint32_t i = 0; i < __default_entry_names_length__; i++) {
        if( i == (__default_entry_names_length__ - 1)) {
          __echo__ += matchString2(default_entry_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(default_entry_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __default_entry_values_length__ = this->default_entry_values.size();
      __echo__ += "\"default_entry_values\":[";
      for( uint32_t i = 0; i < __default_entry_values_length__; i++) {
        if( i == (__default_entry_values_length__ - 1)) {
          std::stringstream ss_default_entry_valuesi; ss_default_entry_valuesi << default_entry_values[i] <<"";
          __echo__ += ss_default_entry_valuesi.str();
        } else {
          std::stringstream ss_default_entry_valuesi; ss_default_entry_valuesi << default_entry_values[i] <<",";
          __echo__ += ss_default_entry_valuesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/AllowedCollisionMatrix"; }
    static std::string getTypeStatic(){ return "moveit_msgs/AllowedCollisionMatrix"; }
    virtual const std::string getMD5() const { return "aedce13587eef0d79165a075659c1879"; }
    static std::string getMD5Static(){ return "aedce13587eef0d79165a075659c1879"; }
    virtual const std::string getDefinition() const { return "string[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n"; }
    static std::string getDefinitionStatic(){ return "string[] entry_names\nmoveit_msgs/AllowedCollisionEntry[] entry_values\nstring[] default_entry_names\nbool[] default_entry_values\n================================================================================\nMSG: moveit_msgs/AllowedCollisionEntry\nbool[] enabled\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionMatrix> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionMatrix const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionMatrix> AllowedCollisionMatrixPtr;
typedef std::shared_ptr<mros::moveit_msgs::AllowedCollisionMatrix const> AllowedCollisionMatrixConstPtr;

}
}
#endif
