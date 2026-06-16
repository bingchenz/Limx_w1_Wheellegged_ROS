#ifndef _MROS_SRV_moveit_msgs_GetPlannerParams_h
#define _MROS_SRV_moveit_msgs_GetPlannerParams_h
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

static const char GETPLANNERPARAMS[] = "moveit_msgs/GetPlannerParams";

  class GetPlannerParamsRequest : public mros::Msg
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



    GetPlannerParamsRequest():
      pipeline_id(""),
      planner_config(""),
      group("")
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
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetPlannerParamsRequest*)__msg__)->pipeline_id = mros::json::String(__root__["pipeline_id"]).Value();
        ((GetPlannerParamsRequest*)__msg__)->planner_config = mros::json::String(__root__["planner_config"]).Value();
        ((GetPlannerParamsRequest*)__msg__)->group = mros::json::String(__root__["group"]).Value();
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
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETPLANNERPARAMS; }
    static std::string getTypeStatic(){ return GETPLANNERPARAMS; }
    virtual const std::string getMD5() const { return "1b56b530c1107c60f0c9173e631d7bf5"; }
    static std::string getMD5Static(){ return "1b56b530c1107c60f0c9173e631d7bf5"; }
    virtual const std::string getDefinition() const { return "string pipeline_id\nstring planner_config\nstring group\n"; }
    static std::string getDefinitionStatic(){ return "string pipeline_id\nstring planner_config\nstring group\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsRequest> GetPlannerParamsRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsRequest const> GetPlannerParamsRequestConstPtr;

  class GetPlannerParamsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::moveit_msgs::PlannerParams _params_type;
      _params_type params;



    GetPlannerParamsResponse():
      params()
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
      __offset__ += this->params.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->params.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->params.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_params__;
        mros::json::Writer::Write(__root__["params"], __stream_params__);
        ((GetPlannerParamsResponse*)__msg__)->params.parse(&((GetPlannerParamsResponse*)__msg__)->params, __stream_params__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"params\":";
      __echo__ += this->params.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETPLANNERPARAMS; }
    static std::string getTypeStatic(){ return GETPLANNERPARAMS; }
    virtual const std::string getMD5() const { return "1b56b530c1107c60f0c9173e631d7bf5"; }
    static std::string getMD5Static(){ return "1b56b530c1107c60f0c9173e631d7bf5"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/PlannerParams params\n================================================================================\nMSG: moveit_msgs/PlannerParams\nstring[] keys\nstring[] values\nstring[] descriptions\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/PlannerParams params\n================================================================================\nMSG: moveit_msgs/PlannerParams\nstring[] keys\nstring[] values\nstring[] descriptions\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsResponse> GetPlannerParamsResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::GetPlannerParamsResponse const> GetPlannerParamsResponseConstPtr;

  class GetPlannerParams {
    public:
    typedef GetPlannerParamsRequest Request;
    typedef GetPlannerParamsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
