#ifndef _MROS_MSG_plotjuggler_msgs_Dictionary_h
#define _MROS_MSG_plotjuggler_msgs_Dictionary_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace plotjuggler_msgs
{

  class Dictionary : public mros::Msg
  {
    public:
      typedef uint32_t _dictionary_uuid_type;
      _dictionary_uuid_type dictionary_uuid;
      typedef std::string _names_type;
      std::vector<_names_type> names;



    Dictionary():
      dictionary_uuid(0),
      names(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &dictionary_uuid, 4);
      __offset__ += 4;
      uint32_t __names_length__ = this->names.size();
      memcpy(__outbuffer__ + __offset__, &__names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __names_length__; i++) {
        uint32_t __length_namesi__ = this->names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->names[i].c_str(), __length_namesi__);
        __offset__ += __length_namesi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&dictionary_uuid, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __names_length__ = 0; 
      memcpy(&__names_length__, __inbuffer__ + __offset__, 4);
      this->names.resize(__names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __names_length__; i++) {
        uint32_t __length_namesi__ = 0;
        memcpy(&__length_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->names[i].assign((const char*)&__inbuffer__[__offset__], __length_namesi__);
        __offset__ += __length_namesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __names_length__ = this->names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __names_length__; i++) {
        uint32_t __length_namesi__ = this->names[i].size();
        __length_ += 4;
        __length_ += __length_namesi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Dictionary*)__msg__)->dictionary_uuid = mros::json::Number(__root__["dictionary_uuid"]).Value();
        mros::json::Array __array_names__ = mros::json::Array(__root__["names"]);
        ((Dictionary*)__msg__)->names.resize(__array_names__.Size()); 
        for( uint32_t i = 0; i < __array_names__.Size(); i++) {
          ((Dictionary*)__msg__)->names[i] = mros::json::String(__root__["names"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_dictionary_uuid; ss_dictionary_uuid << "\"dictionary_uuid\":" << dictionary_uuid <<",";
      __echo__ += ss_dictionary_uuid.str();
      uint32_t __names_length__ = this->names.size();
      __echo__ += "\"names\":[";
      for( uint32_t i = 0; i < __names_length__; i++) {
        if( i == (__names_length__ - 1)) {
          __echo__ += matchString2(names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "plotjuggler_msgs/Dictionary"; }
    static std::string getTypeStatic(){ return "plotjuggler_msgs/Dictionary"; }
    virtual const std::string getMD5() const { return "12d13553d8d6a9826829b71cac454ebe"; }
    static std::string getMD5Static(){ return "12d13553d8d6a9826829b71cac454ebe"; }
    virtual const std::string getDefinition() const { return "uint32 dictionary_uuid\nstring[] names\n"; }
    static std::string getDefinitionStatic(){ return "uint32 dictionary_uuid\nstring[] names\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::plotjuggler_msgs::Dictionary> Ptr;
    typedef std::shared_ptr<mros::plotjuggler_msgs::Dictionary const> ConstPtr;
  };


typedef std::shared_ptr<mros::plotjuggler_msgs::Dictionary> DictionaryPtr;
typedef std::shared_ptr<mros::plotjuggler_msgs::Dictionary const> DictionaryConstPtr;

}
}
#endif
