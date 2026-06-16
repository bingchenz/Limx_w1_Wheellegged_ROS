#ifndef _MROS_MSG_smach_msgs_SmachContainerInitialStatusCmd_h
#define _MROS_MSG_smach_msgs_SmachContainerInitialStatusCmd_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace smach_msgs
{

  class SmachContainerInitialStatusCmd : public mros::Msg
  {
    public:
      typedef std::string _path_type;
      _path_type path;
      typedef std::string _initial_states_type;
      std::vector<_initial_states_type> initial_states;
      typedef std::string _local_data_type;
      _local_data_type local_data;



    SmachContainerInitialStatusCmd():
      path(""),
      initial_states(0),
      local_data("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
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
      uint32_t __length_local_data__ = this->local_data.size();
      memcpy(__outbuffer__ + __offset__, &__length_local_data__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->local_data.c_str(), __length_local_data__);
      __offset__ += __length_local_data__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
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
      uint32_t __length_local_data__ = 0;
      memcpy(&__length_local_data__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->local_data.assign((const char*)&__inbuffer__[__offset__], __length_local_data__);
      __offset__ += __length_local_data__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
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
      uint32_t __length_local_data__ = this->local_data.size();
      __length_ += 4;
      __length_ += __length_local_data__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SmachContainerInitialStatusCmd*)__msg__)->path = mros::json::String(__root__["path"]).Value();
        mros::json::Array __array_initial_states__ = mros::json::Array(__root__["initial_states"]);
        ((SmachContainerInitialStatusCmd*)__msg__)->initial_states.resize(__array_initial_states__.Size()); 
        for( uint32_t i = 0; i < __array_initial_states__.Size(); i++) {
          ((SmachContainerInitialStatusCmd*)__msg__)->initial_states[i] = mros::json::String(__root__["initial_states"][i]).Value();
        }
        ((SmachContainerInitialStatusCmd*)__msg__)->local_data = mros::json::String(__root__["local_data"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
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
      __echo__ += "\"local_data\":";
      __echo__ += matchString2(local_data);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "smach_msgs/SmachContainerInitialStatusCmd"; }
    static std::string getTypeStatic(){ return "smach_msgs/SmachContainerInitialStatusCmd"; }
    virtual const std::string getMD5() const { return "45f8cf31fc29b829db77f23001f788d6"; }
    static std::string getMD5Static(){ return "45f8cf31fc29b829db77f23001f788d6"; }
    virtual const std::string getDefinition() const { return "string path\nstring[] initial_states\nstring local_data\n"; }
    static std::string getDefinitionStatic(){ return "string path\nstring[] initial_states\nstring local_data\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerInitialStatusCmd> Ptr;
    typedef std::shared_ptr<mros::smach_msgs::SmachContainerInitialStatusCmd const> ConstPtr;
  };


typedef std::shared_ptr<mros::smach_msgs::SmachContainerInitialStatusCmd> SmachContainerInitialStatusCmdPtr;
typedef std::shared_ptr<mros::smach_msgs::SmachContainerInitialStatusCmd const> SmachContainerInitialStatusCmdConstPtr;

}
}
#endif
