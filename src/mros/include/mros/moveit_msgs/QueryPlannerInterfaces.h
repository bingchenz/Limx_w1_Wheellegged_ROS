#ifndef _MROS_SRV_moveit_msgs_QueryPlannerInterfaces_h
#define _MROS_SRV_moveit_msgs_QueryPlannerInterfaces_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/moveit_msgs/PlannerInterfaceDescription.h"

namespace mros
{
namespace moveit_msgs
{

static const char QUERYPLANNERINTERFACES[] = "moveit_msgs/QueryPlannerInterfaces";

  class QueryPlannerInterfacesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    QueryPlannerInterfacesRequest()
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
    virtual const std::string getType() const { return QUERYPLANNERINTERFACES; }
    static std::string getTypeStatic(){ return QUERYPLANNERINTERFACES; }
    virtual const std::string getMD5() const { return "5876081117e7cad85cc165e937798753"; }
    static std::string getMD5Static(){ return "5876081117e7cad85cc165e937798753"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesRequest> QueryPlannerInterfacesRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesRequest const> QueryPlannerInterfacesRequestConstPtr;

  class QueryPlannerInterfacesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::moveit_msgs::PlannerInterfaceDescription _planner_interfaces_type;
      std::vector<_planner_interfaces_type> planner_interfaces;



    QueryPlannerInterfacesResponse():
      planner_interfaces(0)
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
      uint32_t __planner_interfaces_length__ = this->planner_interfaces.size();
      memcpy(__outbuffer__ + __offset__, &__planner_interfaces_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __planner_interfaces_length__; i++) {
        __offset__ += this->planner_interfaces[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __planner_interfaces_length__ = 0; 
      memcpy(&__planner_interfaces_length__, __inbuffer__ + __offset__, 4);
      this->planner_interfaces.resize(__planner_interfaces_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __planner_interfaces_length__; i++) {
        __offset__ += this->planner_interfaces[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __planner_interfaces_length__ = this->planner_interfaces.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __planner_interfaces_length__; i++) {
        __length_ += this->planner_interfaces[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_planner_interfaces__ = mros::json::Array(__root__["planner_interfaces"]);
        ((QueryPlannerInterfacesResponse*)__msg__)->planner_interfaces.resize(__array_planner_interfaces__.Size()); 
        for( uint32_t i = 0; i < __array_planner_interfaces__.Size(); i++) {
          std::stringstream __stream_planner_interfaces__;
          mros::json::Writer::Write(__root__["planner_interfaces"][i], __stream_planner_interfaces__);
          ((QueryPlannerInterfacesResponse*)__msg__)->planner_interfaces[i].parse(&((QueryPlannerInterfacesResponse*)__msg__)->planner_interfaces[i], __stream_planner_interfaces__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __planner_interfaces_length__ = this->planner_interfaces.size();
      __echo__ += "\"planner_interfaces\":[";
      for( uint32_t i = 0; i < __planner_interfaces_length__; i++) {
        if( i == (__planner_interfaces_length__ - 1)) {
          __echo__ += this->planner_interfaces[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->planner_interfaces[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return QUERYPLANNERINTERFACES; }
    static std::string getTypeStatic(){ return QUERYPLANNERINTERFACES; }
    virtual const std::string getMD5() const { return "5876081117e7cad85cc165e937798753"; }
    static std::string getMD5Static(){ return "5876081117e7cad85cc165e937798753"; }
    virtual const std::string getDefinition() const { return "moveit_msgs/PlannerInterfaceDescription[] planner_interfaces\n================================================================================\nMSG: moveit_msgs/PlannerInterfaceDescription\nstring name\nstring pipeline_id\nstring[] planner_ids\n"; }
    static std::string getDefinitionStatic(){ return "moveit_msgs/PlannerInterfaceDescription[] planner_interfaces\n================================================================================\nMSG: moveit_msgs/PlannerInterfaceDescription\nstring name\nstring pipeline_id\nstring[] planner_ids\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesResponse> QueryPlannerInterfacesResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::QueryPlannerInterfacesResponse const> QueryPlannerInterfacesResponseConstPtr;

  class QueryPlannerInterfaces {
    public:
    typedef QueryPlannerInterfacesRequest Request;
    typedef QueryPlannerInterfacesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
