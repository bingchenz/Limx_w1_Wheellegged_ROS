#ifndef _MROS_MSG_smach_msgs_SmachContainerStructure_h
#define _MROS_MSG_smach_msgs_SmachContainerStructure_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace smach_msgs
{

  class SmachContainerStructure : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _path_type;
      _path_type path;
      typedef std::string _children_type;
      std::vector<_children_type> children;
      typedef std::string _internal_outcomes_type;
      std::vector<_internal_outcomes_type> internal_outcomes;
      typedef std::string _outcomes_from_type;
      std::vector<_outcomes_from_type> outcomes_from;
      typedef std::string _outcomes_to_type;
      std::vector<_outcomes_to_type> outcomes_to;
      typedef std::string _container_outcomes_type;
      std::vector<_container_outcomes_type> container_outcomes;



    SmachContainerStructure():
      header(),
      path(""),
      children(0),
      internal_outcomes(0),
      outcomes_from(0),
      outcomes_to(0),
      container_outcomes(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_path__ = this->path.size();
      memcpy(__outbuffer__ + __offset__, &__length_path__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->path.c_str(), __length_path__);
      __offset__ += __length_path__;
      uint32_t __children_length__ = this->children.size();
      memcpy(__outbuffer__ + __offset__, &__children_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __children_length__; i++) {
        uint32_t __length_childreni__ = this->children[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_childreni__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->children[i].c_str(), __length_childreni__);
        __offset__ += __length_childreni__;
      }
      uint32_t __internal_outcomes_length__ = this->internal_outcomes.size();
      memcpy(__outbuffer__ + __offset__, &__internal_outcomes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __internal_outcomes_length__; i++) {
        uint32_t __length_internal_outcomesi__ = this->internal_outcomes[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_internal_outcomesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->internal_outcomes[i].c_str(), __length_internal_outcomesi__);
        __offset__ += __length_internal_outcomesi__;
      }
      uint32_t __outcomes_from_length__ = this->outcomes_from.size();
      memcpy(__outbuffer__ + __offset__, &__outcomes_from_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __outcomes_from_length__; i++) {
        uint32_t __length_outcomes_fromi__ = this->outcomes_from[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_outcomes_fromi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->outcomes_from[i].c_str(), __length_outcomes_fromi__);
        __offset__ += __length_outcomes_fromi__;
      }
      uint32_t __outcomes_to_length__ = this->outcomes_to.size();
      memcpy(__outbuffer__ + __offset__, &__outcomes_to_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __outcomes_to_length__; i++) {
        uint32_t __length_outcomes_toi__ = this->outcomes_to[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_outcomes_toi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->outcomes_to[i].c_str(), __length_outcomes_toi__);
        __offset__ += __length_outcomes_toi__;
      }
      uint32_t __container_outcomes_length__ = this->container_outcomes.size();
      memcpy(__outbuffer__ + __offset__, &__container_outcomes_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __container_outcomes_length__; i++) {
        uint32_t __length_container_outcomesi__ = this->container_outcomes[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_container_outcomesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->container_outcomes[i].c_str(), __length_container_outcomesi__);
        __offset__ += __length_container_outcomesi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_path__ = 0;
      memcpy(&__length_path__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->path.assign((const char*)&__inbuffer__[__offset__], __length_path__);
      __offset__ += __length_path__;
      uint32_t __children_length__ = 0; 
      memcpy(&__children_length__, __inbuffer__ + __offset__, 4);
      this->children.resize(__children_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __children_length__; i++) {
        uint32_t __length_childreni__ = 0;
        memcpy(&__length_childreni__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->children[i].assign((const char*)&__inbuffer__[__offset__], __length_childreni__);
        __offset__ += __length_childreni__;
      }
      uint32_t __internal_outcomes_length__ = 0; 
      memcpy(&__internal_outcomes_length__, __inbuffer__ + __offset__, 4);
      this->internal_outcomes.resize(__internal_outcomes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __internal_outcomes_length__; i++) {
        uint32_t __length_internal_outcomesi__ = 0;
        memcpy(&__length_internal_outcomesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->internal_outcomes[i].assign((const char*)&__inbuffer__[__offset__], __length_internal_outcomesi__);
        __offset__ += __length_internal_outcomesi__;
      }
      uint32_t __outcomes_from_length__ = 0; 
      memcpy(&__outcomes_from_length__, __inbuffer__ + __offset__, 4);
      this->outcomes_from.resize(__outcomes_from_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __outcomes_from_length__; i++) {
        uint32_t __length_outcomes_fromi__ = 0;
        memcpy(&__length_outcomes_fromi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->outcomes_from[i].assign((const char*)&__inbuffer__[__offset__], __length_outcomes_fromi__);
        __offset__ += __length_outcomes_fromi__;
      }
      uint32_t __outcomes_to_length__ = 0; 
      memcpy(&__outcomes_to_length__, __inbuffer__ + __offset__, 4);
      this->outcomes_to.resize(__outcomes_to_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __outcomes_to_length__; i++) {
        uint32_t __length_outcomes_toi__ = 0;
        memcpy(&__length_outcomes_toi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->outcomes_to[i].assign((const char*)&__inbuffer__[__offset__], __length_outcomes_toi__);
        __offset__ += __length_outcomes_toi__;
      }
      uint32_t __container_outcomes_length__ = 0; 
      memcpy(&__container_outcomes_length__, __inbuffer__ + __offset__, 4);
      this->container_outcomes.resize(__container_outcomes_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __container_outcomes_length__; i++) {
        uint32_t __length_container_outcomesi__ = 0;
        memcpy(&__length_container_outcomesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->container_outcomes[i].assign((const char*)&__inbuffer__[__offset__], __length_container_outcomesi__);
        __offset__ += __length_container_outcomesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_path__ = this->path.size();
      __length_ += 4;
      __length_ += __length_path__;
      uint32_t __children_length__ = this->children.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __children_length__; i++) {
        uint32_t __length_childreni__ = this->children[i].size();
        __length_ += 4;
        __length_ += __length_childreni__;
      }
      uint32_t __internal_outcomes_length__ = this->internal_outcomes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __internal_outcomes_length__; i++) {
        uint32_t __length_internal_outcomesi__ = this->internal_outcomes[i].size();
        __length_ += 4;
        __length_ += __length_internal_outcomesi__;
      }
      uint32_t __outcomes_from_length__ = this->outcomes_from.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __outcomes_from_length__; i++) {
        uint32_t __length_outcomes_fromi__ = this->outcomes_from[i].size();
        __length_ += 4;
        __length_ += __length_outcomes_fromi__;
      }
      uint32_t __outcomes_to_length__ = this->outcomes_to.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __outcomes_to_length__; i++) {
        uint32_t __length_outcomes_toi__ = this->outcomes_to[i].size();
        __length_ += 4;
        __length_ += __length_outcomes_toi__;
      }
      uint32_t __container_outcomes_length__ = this->container_outcomes.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __container_outcomes_length__; i++) {
        uint32_t __length_container_outcomesi__ = this->container_outcomes[i].size();
        __length_ += 4;
        __length_ += __length_container_outcomesi__;
      }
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
        ((SmachContainerStructure*)__msg__)->header.parse(&((SmachContainerStructure*)__msg__)->header, __stream_header__.str());
        ((SmachContainerStructure*)__msg__)->path = mros::json::String(__root__["path"]).Value();
        mros::json::Array __array_children__ = mros::json::Array(__root__["children"]);
        ((SmachContainerStructure*)__msg__)->children.resize(__array_children__.Size()); 
        for( uint32_t i = 0; i < __array_children__.Size(); i++) {
          ((SmachContainerStructure*)__msg__)->children[i] = mros::json::String(__root__["children"][i]).Value();
        }
        mros::json::Array __array_internal_outcomes__ = mros::json::Array(__root__["internal_outcomes"]);
        ((SmachContainerStructure*)__msg__)->internal_outcomes.resize(__array_internal_outcomes__.Size()); 
        for( uint32_t i = 0; i < __array_internal_outcomes__.Size(); i++) {
          ((SmachContainerStructure*)__msg__)->internal_outcomes[i] = mros::json::String(__root__["internal_outcomes"][i]).Value();
        }
        mros::json::Array __array_outcomes_from__ = mros::json::Array(__root__["outcomes_from"]);
        ((SmachContainerStructure*)__msg__)->outcomes_from.resize(__array_outcomes_from__.Size()); 
        for( uint32_t i = 0; i < __array_outcomes_from__.Size(); i++) {
          ((SmachContainerStructure*)__msg__)->outcomes_from[i] = mros::json::String(__root__["outcomes_from"][i]).Value();
        }
        mros::json::Array __array_outcomes_to__ = mros::json::Array(__root__["outcomes_to"]);
        ((SmachContainerStructure*)__msg__)->outcomes_to.resize(__array_outcomes_to__.Size()); 
        for( uint32_t i = 0; i < __array_outcomes_to__.Size(); i++) {
          ((SmachContainerStructure*)__msg__)->outcomes_to[i] = mros::json::String(__root__["outcomes_to"][i]).Value();
        }
        mros::json::Array __array_container_outcomes__ = mros::json::Array(__root__["container_outcomes"]);
        ((SmachContainerStructure*)__msg__)->container_outcomes.resize(__array_container_outcomes__.Size()); 
        for( uint32_t i = 0; i < __array_container_outcomes__.Size(); i++) {
          ((SmachContainerStructure*)__msg__)->container_outcomes[i] = mros::json::String(__root__["container_outcomes"][i]).Value();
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
      __echo__ += "\"path\":";
      __echo__ += matchString2(path);
      __echo__ += ",";
      uint32_t __children_length__ = this->children.size();
      __echo__ += "\"children\":[";
      for( uint32_t i = 0; i < __children_length__; i++) {
        if( i == (__children_length__ - 1)) {
          __echo__ += matchString2(children[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(children[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __internal_outcomes_length__ = this->internal_outcomes.size();
      __echo__ += "\"internal_outcomes\":[";
      for( uint32_t i = 0; i < __internal_outcomes_length__; i++) {
        if( i == (__internal_outcomes_length__ - 1)) {
          __echo__ += matchString2(internal_outcomes[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(internal_outcomes[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __outcomes_from_length__ = this->outcomes_from.size();
      __echo__ += "\"outcomes_from\":[";
      for( uint32_t i = 0; i < __outcomes_from_length__; i++) {
        if( i == (__outcomes_from_length__ - 1)) {
          __echo__ += matchString2(outcomes_from[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(outcomes_from[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __outcomes_to_length__ = this->outcomes_to.size();
      __echo__ += "\"outcomes_to\":[";
      for( uint32_t i = 0; i < __outcomes_to_length__; i++) {
        if( i == (__outcomes_to_length__ - 1)) {
          __echo__ += matchString2(outcomes_to[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(outcomes_to[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __container_outcomes_length__ = this->container_outcomes.size();
      __echo__ += "\"container_outcomes\":[";
      for( uint32_t i = 0; i < __container_outcomes_length__; i++) {
        if( i == (__container_outcomes_length__ - 1)) {
          __echo__ += matchString2(container_outcomes[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(container_outcomes[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "smach_msgs/SmachContainerStructure"; }
    static std::string getTypeStatic(){ return "smach_msgs/SmachContainerStructure"; }
    virtual const std::string getMD5() const { return "3d3d1e0d0f99779ee9e58101a5dcf7ea"; }
    static std::string getMD5Static(){ return "3d3d1e0d0f99779ee9e58101a5dcf7ea"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring path\nstring[] children\nstring[] internal_outcomes\nstring[] outcomes_from\nstring[] outcomes_to\nstring[] container_outcomes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring path\nstring[] children\nstring[] internal_outcomes\nstring[] outcomes_from\nstring[] outcomes_to\nstring[] container_outcomes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerStructure> Ptr;
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerStructure const> ConstPtr;
  };


typedef std::shared_ptr<mros::smach_msgs::SmachContainerStructure> SmachContainerStructurePtr;
typedef std::shared_ptr<mros::smach_msgs::SmachContainerStructure const> SmachContainerStructureConstPtr;

}
}
#endif
