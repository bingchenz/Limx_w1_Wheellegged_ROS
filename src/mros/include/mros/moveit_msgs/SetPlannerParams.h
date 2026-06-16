#ifndef _MROS_SRV_moveit_msgs_SetPlannerParams_h
#define _MROS_SRV_moveit_msgs_SetPlannerParams_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/PlannerParams.h"

namespace mros
{
namespace moveit_msgs
{

static const char SETPLANNERPARAMS[] = "moveit_msgs/SetPlannerParams";

  class SetPlannerParamsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _pipeline_id_type;
      _pipeline_id_type pipeline_id;
      typedef std::string _planner_config_type;
      _planner_config_type planner_config;
      typedef std::string _group_type;
      _group_type group;
      typedef mros::moveit_msgs::PlannerParams _params_type;
      _params_type params;
      typedef bool _replace_type;
      _replace_type replace;



    SetPlannerParamsRequest():
      pipeline_id(""),
      planner_config(""),
      group(""),
      params(),
      replace(0)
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
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_pipeline_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pipeline_id.c_str(), __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __length_planner_config__ = this->planner_config.size();
      memcpy(__outbuffer__ + __offset__, &__length_planner_config__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->planner_config.c_str(), __length_planner_config__);
      __offset__ += __length_planner_config__;
      uint32_t __length_group__ = this->group.size();
      memcpy(__outbuffer__ + __offset__, &__length_group__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->group.c_str(), __length_group__);
      __offset__ += __length_group__;
      __offset__ += this->params.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_replace__;
      __u_replace__.real__ = this->replace;
      *(__outbuffer__ + __offset__ + 0) = (__u_replace__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      uint32_t __length_pipeline_id__ = 0;
      memcpy(&__length_pipeline_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->pipeline_id.assign((const char*)&__inbuffer__[__offset__], __length_pipeline_id__);
      __offset__ += __length_pipeline_id__;
      uint32_t __length_planner_config__ = 0;
      memcpy(&__length_planner_config__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->planner_config.assign((const char*)&__inbuffer__[__offset__], __length_planner_config__);
      __offset__ += __length_planner_config__;
      uint32_t __length_group__ = 0;
      memcpy(&__length_group__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->group.assign((const char*)&__inbuffer__[__offset__], __length_group__);
      __offset__ += __length_group__;
      __offset__ += this->params.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_replace__;
      __u_replace__.base__ = 0;
      __u_replace__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->replace = __u_replace__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_pipeline_id__ = this->pipeline_id.size();
      __length_ += 4;
      __length_ += __length_pipeline_id__;
      uint32_t __length_planner_config__ = this->planner_config.size();
      __length_ += 4;
      __length_ += __length_planner_config__;
      uint32_t __length_group__ = this->group.size();
      __length_ += 4;
      __length_ += __length_group__;
      __length_ += this->params.serializedLength();
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetPlannerParamsRequest*)__msg__)->pipeline_id = mros::json::String(__root__["pipeline_id"]).Value();
        ((SetPlannerParamsRequest*)__msg__)->planner_config = mros::json::String(__root__["planner_config"]).Value();
        ((SetPlannerParamsRequest*)__msg__)->group = mros::json::String(__root__["group"]).Value();
        std::stringstream __stream_params__;
        mros::json::Writer::Write(__root__["params"], __stream_params__);
        ((SetPlannerParamsRequest*)__msg__)->params.parse(&((SetPlannerParamsRequest*)__msg__)->params, __stream_params__.str());
        ((SetPlannerParamsRequest*)__msg__)->replace = mros::json::Number(__root__["replace"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"pipeline_id\":";
      __echo__ += matchString2(pipeline_id);
      __echo__ += ",";
      __echo__ += "\"planner_config\":";
      __echo__ += matchString2(planner_config);
      __echo__ += ",";
      __echo__ += "\"group\":";
      __echo__ += matchString2(group);
      __echo__ += ",";
      __echo__ += "\"params\":";
      __echo__ += this->params.echo();
      __echo__ += ",";
      std::stringstream ss_replace; ss_replace << "\"replace\":" << replace <<"";
      __echo__ += ss_replace.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETPLANNERPARAMS; }
    static std::string getTypeStatic(){ return SETPLANNERPARAMS; }
    virtual const std::string getMD5() const { return "14bebee5d4d53a2df94b7f146d3eb2ff"; }
    static std::string getMD5Static(){ return "14bebee5d4d53a2df94b7f146d3eb2ff"; }
    virtual const std::string getDefinition() const { return "string pipeline_id\nstring planner_config\nstring group\nmoveit_msgs/PlannerParams params\nbool replace\n================================================================================\nMSG: moveit_msgs/PlannerParams\nstring[] keys\nstring[] values\nstring[] descriptions\n"; }
    static std::string getDefinitionStatic(){ return "string pipeline_id\nstring planner_config\nstring group\nmoveit_msgs/PlannerParams params\nbool replace\n================================================================================\nMSG: moveit_msgs/PlannerParams\nstring[] keys\nstring[] values\nstring[] descriptions\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsRequest> SetPlannerParamsRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsRequest const> SetPlannerParamsRequestConstPtr;

  class SetPlannerParamsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    SetPlannerParamsResponse()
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
    virtual const std::string getType() const { return SETPLANNERPARAMS; }
    static std::string getTypeStatic(){ return SETPLANNERPARAMS; }
    virtual const std::string getMD5() const { return "14bebee5d4d53a2df94b7f146d3eb2ff"; }
    static std::string getMD5Static(){ return "14bebee5d4d53a2df94b7f146d3eb2ff"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsResponse> SetPlannerParamsResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::SetPlannerParamsResponse const> SetPlannerParamsResponseConstPtr;

  class SetPlannerParams {
    public:
    typedef SetPlannerParamsRequest Request;
    typedef SetPlannerParamsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
