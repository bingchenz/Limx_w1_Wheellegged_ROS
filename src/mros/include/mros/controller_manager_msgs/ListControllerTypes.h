#ifndef _MROS_SRV_controller_manager_msgs_ListControllerTypes_h
#define _MROS_SRV_controller_manager_msgs_ListControllerTypes_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace controller_manager_msgs
{

static const char LISTCONTROLLERTYPES[] = "controller_manager_msgs/ListControllerTypes";

  class ListControllerTypesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    ListControllerTypesRequest()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTCONTROLLERTYPES; }
    static std::string getTypeStatic(){ return LISTCONTROLLERTYPES; }
    virtual const std::string getMD5() const { return "c1d4cd11aefa9f97ba4aeb5b33987f4e"; }
    static std::string getMD5Static(){ return "c1d4cd11aefa9f97ba4aeb5b33987f4e"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesRequest> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesRequest> ListControllerTypesRequestPtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesRequest const> ListControllerTypesRequestConstPtr;

  class ListControllerTypesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _types_type;
      std::vector<_types_type> types;
      typedef std::string _base_classes_type;
      std::vector<_base_classes_type> base_classes;



    ListControllerTypesResponse():
      types(0),
      base_classes(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __types_length__ = this->types.size();
      memcpy(__outbuffer__ + __offset__, &__types_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __types_length__; i++) {
        uint32_t __length_typesi__ = this->types[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_typesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->types[i].c_str(), __length_typesi__);
        __offset__ += __length_typesi__;
      }
      uint32_t __base_classes_length__ = this->base_classes.size();
      memcpy(__outbuffer__ + __offset__, &__base_classes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __base_classes_length__; i++) {
        uint32_t __length_base_classesi__ = this->base_classes[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_base_classesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->base_classes[i].c_str(), __length_base_classesi__);
        __offset__ += __length_base_classesi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __types_length__ = 0; 
      memcpy(&__types_length__, __inbuffer__ + __offset__, 4);
      this->types.resize(__types_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __types_length__; i++) {
        uint32_t __length_typesi__ = 0;
        memcpy(&__length_typesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->types[i].assign((const char*)&__inbuffer__[__offset__], __length_typesi__);
        __offset__ += __length_typesi__;
      }
      uint32_t __base_classes_length__ = 0; 
      memcpy(&__base_classes_length__, __inbuffer__ + __offset__, 4);
      this->base_classes.resize(__base_classes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __base_classes_length__; i++) {
        uint32_t __length_base_classesi__ = 0;
        memcpy(&__length_base_classesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->base_classes[i].assign((const char*)&__inbuffer__[__offset__], __length_base_classesi__);
        __offset__ += __length_base_classesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __types_length__ = this->types.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __types_length__; i++) {
        uint32_t __length_typesi__ = this->types[i].size();
        __length_ += 4;
        __length_ += __length_typesi__;
      }
      uint32_t __base_classes_length__ = this->base_classes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __base_classes_length__; i++) {
        uint32_t __length_base_classesi__ = this->base_classes[i].size();
        __length_ += 4;
        __length_ += __length_base_classesi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_types__ = mros::json::Array(__root__["types"]);
        ((ListControllerTypesResponse*)__msg__)->types.resize(__array_types__.Size()); 
        for( uint32_t i = 0; i < __array_types__.Size(); i++) {
          ((ListControllerTypesResponse*)__msg__)->types[i] = mros::json::String(__root__["types"][i]).Value();
        }
        mros::json::Array __array_base_classes__ = mros::json::Array(__root__["base_classes"]);
        ((ListControllerTypesResponse*)__msg__)->base_classes.resize(__array_base_classes__.Size()); 
        for( uint32_t i = 0; i < __array_base_classes__.Size(); i++) {
          ((ListControllerTypesResponse*)__msg__)->base_classes[i] = mros::json::String(__root__["base_classes"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __types_length__ = this->types.size();
      __echo__ += "\"types\":[";
      for( uint32_t i = 0; i < __types_length__; i++) {
        if( i == (__types_length__ - 1)) {
          __echo__ += matchString2(types[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(types[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __base_classes_length__ = this->base_classes.size();
      __echo__ += "\"base_classes\":[";
      for( uint32_t i = 0; i < __base_classes_length__; i++) {
        if( i == (__base_classes_length__ - 1)) {
          __echo__ += matchString2(base_classes[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(base_classes[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTCONTROLLERTYPES; }
    static std::string getTypeStatic(){ return LISTCONTROLLERTYPES; }
    virtual const std::string getMD5() const { return "c1d4cd11aefa9f97ba4aeb5b33987f4e"; }
    static std::string getMD5Static(){ return "c1d4cd11aefa9f97ba4aeb5b33987f4e"; }
    virtual const std::string getDefinition() const { return "string[] types\nstring[] base_classes\n"; }
    static std::string getDefinitionStatic(){ return "string[] types\nstring[] base_classes\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesResponse> Ptr;
    typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesResponse> ListControllerTypesResponsePtr;
typedef std::shared_ptr<mros::controller_manager_msgs::ListControllerTypesResponse const> ListControllerTypesResponseConstPtr;

  class ListControllerTypes {
    public:
    typedef ListControllerTypesRequest Request;
    typedef ListControllerTypesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
