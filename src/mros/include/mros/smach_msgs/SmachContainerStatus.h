#ifndef _MROS_MSG_smach_msgs_SmachContainerStatus_h
#define _MROS_MSG_smach_msgs_SmachContainerStatus_h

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

  class SmachContainerStatus : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef std::string _path_type;
      _path_type path;
      typedef std::string _initial_states_type;
      std::vector<_initial_states_type> initial_states;
      typedef std::string _active_states_type;
      std::vector<_active_states_type> active_states;
      typedef std::string _local_data_type;
      _local_data_type local_data;
      typedef std::string _info_type;
      _info_type info;



    SmachContainerStatus():
      header(),
      path(""),
      initial_states(0),
      active_states(0),
      local_data(""),
      info("")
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
      uint32_t __initial_states_length__ = this->initial_states.size();
      memcpy(__outbuffer__ + __offset__, &__initial_states_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __initial_states_length__; i++) {
        uint32_t __length_initial_statesi__ = this->initial_states[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_initial_statesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->initial_states[i].c_str(), __length_initial_statesi__);
        __offset__ += __length_initial_statesi__;
      }
      uint32_t __active_states_length__ = this->active_states.size();
      memcpy(__outbuffer__ + __offset__, &__active_states_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __active_states_length__; i++) {
        uint32_t __length_active_statesi__ = this->active_states[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_active_statesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->active_states[i].c_str(), __length_active_statesi__);
        __offset__ += __length_active_statesi__;
      }
      uint32_t __length_local_data__ = this->local_data.size();
      memcpy(__outbuffer__ + __offset__, &__length_local_data__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->local_data.c_str(), __length_local_data__);
      __offset__ += __length_local_data__;
      uint32_t __length_info__ = this->info.size();
      memcpy(__outbuffer__ + __offset__, &__length_info__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->info.c_str(), __length_info__);
      __offset__ += __length_info__;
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
      uint32_t __initial_states_length__ = 0; 
      memcpy(&__initial_states_length__, __inbuffer__ + __offset__, 4);
      this->initial_states.resize(__initial_states_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __initial_states_length__; i++) {
        uint32_t __length_initial_statesi__ = 0;
        memcpy(&__length_initial_statesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->initial_states[i].assign((const char*)&__inbuffer__[__offset__], __length_initial_statesi__);
        __offset__ += __length_initial_statesi__;
      }
      uint32_t __active_states_length__ = 0; 
      memcpy(&__active_states_length__, __inbuffer__ + __offset__, 4);
      this->active_states.resize(__active_states_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __active_states_length__; i++) {
        uint32_t __length_active_statesi__ = 0;
        memcpy(&__length_active_statesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->active_states[i].assign((const char*)&__inbuffer__[__offset__], __length_active_statesi__);
        __offset__ += __length_active_statesi__;
      }
      uint32_t __length_local_data__ = 0;
      memcpy(&__length_local_data__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->local_data.assign((const char*)&__inbuffer__[__offset__], __length_local_data__);
      __offset__ += __length_local_data__;
      uint32_t __length_info__ = 0;
      memcpy(&__length_info__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->info.assign((const char*)&__inbuffer__[__offset__], __length_info__);
      __offset__ += __length_info__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __length_path__ = this->path.size();
      __length_ += 4;
      __length_ += __length_path__;
      uint32_t __initial_states_length__ = this->initial_states.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __initial_states_length__; i++) {
        uint32_t __length_initial_statesi__ = this->initial_states[i].size();
        __length_ += 4;
        __length_ += __length_initial_statesi__;
      }
      uint32_t __active_states_length__ = this->active_states.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __active_states_length__; i++) {
        uint32_t __length_active_statesi__ = this->active_states[i].size();
        __length_ += 4;
        __length_ += __length_active_statesi__;
      }
      uint32_t __length_local_data__ = this->local_data.size();
      __length_ += 4;
      __length_ += __length_local_data__;
      uint32_t __length_info__ = this->info.size();
      __length_ += 4;
      __length_ += __length_info__;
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
        ((SmachContainerStatus*)__msg__)->header.parse(&((SmachContainerStatus*)__msg__)->header, __stream_header__.str());
        ((SmachContainerStatus*)__msg__)->path = mros::json::String(__root__["path"]).Value();
        mros::json::Array __array_initial_states__ = mros::json::Array(__root__["initial_states"]);
        ((SmachContainerStatus*)__msg__)->initial_states.resize(__array_initial_states__.Size()); 
        for( uint32_t i = 0; i < __array_initial_states__.Size(); i++) {
          ((SmachContainerStatus*)__msg__)->initial_states[i] = mros::json::String(__root__["initial_states"][i]).Value();
        }
        mros::json::Array __array_active_states__ = mros::json::Array(__root__["active_states"]);
        ((SmachContainerStatus*)__msg__)->active_states.resize(__array_active_states__.Size()); 
        for( uint32_t i = 0; i < __array_active_states__.Size(); i++) {
          ((SmachContainerStatus*)__msg__)->active_states[i] = mros::json::String(__root__["active_states"][i]).Value();
        }
        ((SmachContainerStatus*)__msg__)->local_data = mros::json::String(__root__["local_data"]).Value();
        ((SmachContainerStatus*)__msg__)->info = mros::json::String(__root__["info"]).Value();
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
      uint32_t __initial_states_length__ = this->initial_states.size();
      __echo__ += "\"initial_states\":[";
      for( uint32_t i = 0; i < __initial_states_length__; i++) {
        if( i == (__initial_states_length__ - 1)) {
          __echo__ += matchString2(initial_states[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(initial_states[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __active_states_length__ = this->active_states.size();
      __echo__ += "\"active_states\":[";
      for( uint32_t i = 0; i < __active_states_length__; i++) {
        if( i == (__active_states_length__ - 1)) {
          __echo__ += matchString2(active_states[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(active_states[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"local_data\":";
      __echo__ += matchString2(local_data);
      __echo__ += ",";
      __echo__ += "\"info\":";
      __echo__ += matchString2(info);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "smach_msgs/SmachContainerStatus"; }
    static std::string getTypeStatic(){ return "smach_msgs/SmachContainerStatus"; }
    virtual const std::string getMD5() const { return "5ba2bb79ac19e3842d562a191f2a675b"; }
    static std::string getMD5Static(){ return "5ba2bb79ac19e3842d562a191f2a675b"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nstring path\nstring[] initial_states\nstring[] active_states\nstring local_data\nstring info\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nstring path\nstring[] initial_states\nstring[] active_states\nstring local_data\nstring info\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerStatus> Ptr;
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerStatus const> ConstPtr;
  };


typedef std::shared_ptr<mros::smach_msgs::SmachContainerStatus> SmachContainerStatusPtr;
typedef std::shared_ptr<mros::smach_msgs::SmachContainerStatus const> SmachContainerStatusConstPtr;

}
}
#endif
