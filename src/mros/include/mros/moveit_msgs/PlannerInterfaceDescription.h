#ifndef _MROS_MSG_moveit_msgs_PlannerInterfaceDescription_h
#define _MROS_MSG_moveit_msgs_PlannerInterfaceDescription_h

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

  class PlannerInterfaceDescription : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef std::string _pipeline_id_type;
      _pipeline_id_type pipeline_id;
      typedef std::string _planner_ids_type;
      std::vector<_planner_ids_type> planner_ids;



    PlannerInterfaceDescription():
      name(""),
      pipeline_id(""),
      planner_ids(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_pipeline_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pipeline_id.c_str(), __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __planner_ids_length__ = this->planner_ids.size();
      memcpy(__outbuffer__ + __offset__, &__planner_ids_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __planner_ids_length__; i++) {
        uint32_t __length_planner_idsi__ = this->planner_ids[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_planner_idsi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->planner_ids[i].c_str(), __length_planner_idsi__);
        __offset__ += __length_planner_idsi__;
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      uint32_t __length_pipeline_id__ = 0;
      memcpy(&__length_pipeline_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->pipeline_id.assign((const char*)&__inbuffer__[__offset__], __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __planner_ids_length__ = 0; 
      memcpy(&__planner_ids_length__, __inbuffer__ + __offset__, 4);
      this->planner_ids.resize(__planner_ids_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __planner_ids_length__; i++) {
        uint32_t __length_planner_idsi__ = 0;
        memcpy(&__length_planner_idsi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->planner_ids[i].assign((const char*)&__inbuffer__[__offset__], __length_planner_idsi__);
        __offset__ += __length_planner_idsi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      __length_ += 4;
      __length_ += __length_pipeline_id__;
      uint32_t __planner_ids_length__ = this->planner_ids.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __planner_ids_length__; i++) {
        uint32_t __length_planner_idsi__ = this->planner_ids[i].size();
        __length_ += 4;
        __length_ += __length_planner_idsi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PlannerInterfaceDescription*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        ((PlannerInterfaceDescription*)__msg__)->pipeline_id = mros::json::String(__root__["pipeline_id"]).Value();
        mros::json::Array __array_planner_ids__ = mros::json::Array(__root__["planner_ids"]);
        ((PlannerInterfaceDescription*)__msg__)->planner_ids.resize(__array_planner_ids__.Size()); 
        for( uint32_t i = 0; i < __array_planner_ids__.Size(); i++) {
          ((PlannerInterfaceDescription*)__msg__)->planner_ids[i] = mros::json::String(__root__["planner_ids"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"pipeline_id\":";
      __echo__ += matchString2(pipeline_id);
      __echo__ += ",";
      uint32_t __planner_ids_length__ = this->planner_ids.size();
      __echo__ += "\"planner_ids\":[";
      for( uint32_t i = 0; i < __planner_ids_length__; i++) {
        if( i == (__planner_ids_length__ - 1)) {
          __echo__ += matchString2(planner_ids[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(planner_ids[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlannerInterfaceDescription"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlannerInterfaceDescription"; }
    virtual const std::string getMD5() const { return "3b93afb00ba165a83730c4eb03cd1ab7"; }
    static std::string getMD5Static(){ return "3b93afb00ba165a83730c4eb03cd1ab7"; }
    virtual const std::string getDefinition() const { return "string name\nstring pipeline_id\nstring[] planner_ids\n"; }
    static std::string getDefinitionStatic(){ return "string name\nstring pipeline_id\nstring[] planner_ids\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlannerInterfaceDescription> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlannerInterfaceDescription const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlannerInterfaceDescription> PlannerInterfaceDescriptionPtr;
typedef std::shared_ptr<mros::moveit_msgs::PlannerInterfaceDescription const> PlannerInterfaceDescriptionConstPtr;

}
}
#endif
