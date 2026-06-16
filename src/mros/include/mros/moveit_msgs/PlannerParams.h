#ifndef _MROS_MSG_moveit_msgs_PlannerParams_h
#define _MROS_MSG_moveit_msgs_PlannerParams_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

  class PlannerParams : public mros::Msg
  {
    public:
      typedef std::string _keys_type;
      std::vector<_keys_type> keys;
      typedef std::string _values_type;
      std::vector<_values_type> values;
      typedef std::string _descriptions_type;
      std::vector<_descriptions_type> descriptions;



    PlannerParams():
      keys(0),
      values(0),
      descriptions(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __keys_length__ = this->keys.size();
      memcpy(__outbuffer__ + __offset__, &__keys_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __keys_length__; i++) {
        uint32_t __length_keysi__ = this->keys[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_keysi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->keys[i].c_str(), __length_keysi__);
        __offset__ += __length_keysi__;
      }
      uint32_t __values_length__ = this->values.size();
      memcpy(__outbuffer__ + __offset__, &__values_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        uint32_t __length_valuesi__ = this->values[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_valuesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->values[i].c_str(), __length_valuesi__);
        __offset__ += __length_valuesi__;
      }
      uint32_t __descriptions_length__ = this->descriptions.size();
      memcpy(__outbuffer__ + __offset__, &__descriptions_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __descriptions_length__; i++) {
        uint32_t __length_descriptionsi__ = this->descriptions[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_descriptionsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->descriptions[i].c_str(), __length_descriptionsi__);
        __offset__ += __length_descriptionsi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __keys_length__ = 0; 
      memcpy(&__keys_length__, __inbuffer__ + __offset__, 4);
      this->keys.resize(__keys_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __keys_length__; i++) {
        uint32_t __length_keysi__ = 0;
        memcpy(&__length_keysi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->keys[i].assign((const char*)&__inbuffer__[__offset__], __length_keysi__);
        __offset__ += __length_keysi__;
      }
      uint32_t __values_length__ = 0; 
      memcpy(&__values_length__, __inbuffer__ + __offset__, 4);
      this->values.resize(__values_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        uint32_t __length_valuesi__ = 0;
        memcpy(&__length_valuesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->values[i].assign((const char*)&__inbuffer__[__offset__], __length_valuesi__);
        __offset__ += __length_valuesi__;
      }
      uint32_t __descriptions_length__ = 0; 
      memcpy(&__descriptions_length__, __inbuffer__ + __offset__, 4);
      this->descriptions.resize(__descriptions_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __descriptions_length__; i++) {
        uint32_t __length_descriptionsi__ = 0;
        memcpy(&__length_descriptionsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->descriptions[i].assign((const char*)&__inbuffer__[__offset__], __length_descriptionsi__);
        __offset__ += __length_descriptionsi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __keys_length__ = this->keys.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __keys_length__; i++) {
        uint32_t __length_keysi__ = this->keys[i].size();
        __length_ += 4;
        __length_ += __length_keysi__;
      }
      uint32_t __values_length__ = this->values.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __values_length__; i++) {
        uint32_t __length_valuesi__ = this->values[i].size();
        __length_ += 4;
        __length_ += __length_valuesi__;
      }
      uint32_t __descriptions_length__ = this->descriptions.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __descriptions_length__; i++) {
        uint32_t __length_descriptionsi__ = this->descriptions[i].size();
        __length_ += 4;
        __length_ += __length_descriptionsi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_keys__ = mros::json::Array(__root__["keys"]);
        ((PlannerParams*)__msg__)->keys.resize(__array_keys__.Size()); 
        for( uint32_t i = 0; i < __array_keys__.Size(); i++) {
          ((PlannerParams*)__msg__)->keys[i] = mros::json::String(__root__["keys"][i]).Value();
        }
        mros::json::Array __array_values__ = mros::json::Array(__root__["values"]);
        ((PlannerParams*)__msg__)->values.resize(__array_values__.Size()); 
        for( uint32_t i = 0; i < __array_values__.Size(); i++) {
          ((PlannerParams*)__msg__)->values[i] = mros::json::String(__root__["values"][i]).Value();
        }
        mros::json::Array __array_descriptions__ = mros::json::Array(__root__["descriptions"]);
        ((PlannerParams*)__msg__)->descriptions.resize(__array_descriptions__.Size()); 
        for( uint32_t i = 0; i < __array_descriptions__.Size(); i++) {
          ((PlannerParams*)__msg__)->descriptions[i] = mros::json::String(__root__["descriptions"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __keys_length__ = this->keys.size();
      __echo__ += "\"keys\":[";
      for( uint32_t i = 0; i < __keys_length__; i++) {
        if( i == (__keys_length__ - 1)) {
          __echo__ += matchString2(keys[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(keys[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __values_length__ = this->values.size();
      __echo__ += "\"values\":[";
      for( uint32_t i = 0; i < __values_length__; i++) {
        if( i == (__values_length__ - 1)) {
          __echo__ += matchString2(values[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(values[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __descriptions_length__ = this->descriptions.size();
      __echo__ += "\"descriptions\":[";
      for( uint32_t i = 0; i < __descriptions_length__; i++) {
        if( i == (__descriptions_length__ - 1)) {
          __echo__ += matchString2(descriptions[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(descriptions[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlannerParams"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlannerParams"; }
    virtual const std::string getMD5() const { return "cebdf4927996b9026bcf59a160d64145"; }
    static std::string getMD5Static(){ return "cebdf4927996b9026bcf59a160d64145"; }
    virtual const std::string getDefinition() const { return "string[] keys\nstring[] values\nstring[] descriptions\n"; }
    static std::string getDefinitionStatic(){ return "string[] keys\nstring[] values\nstring[] descriptions\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlannerParams> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlannerParams const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlannerParams> PlannerParamsPtr;
typedef std::shared_ptr<mros::moveit_msgs::PlannerParams const> PlannerParamsConstPtr;

}
}
#endif
