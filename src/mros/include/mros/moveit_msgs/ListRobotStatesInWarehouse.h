#ifndef _MROS_SRV_moveit_msgs_ListRobotStatesInWarehouse_h
#define _MROS_SRV_moveit_msgs_ListRobotStatesInWarehouse_h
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

static const char LISTROBOTSTATESINWAREHOUSE[] = "moveit_msgs/ListRobotStatesInWarehouse";

  class ListRobotStatesInWarehouseRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _regex_type;
      _regex_type regex;
      typedef std::string _robot_type;
      _robot_type robot;



    ListRobotStatesInWarehouseRequest():
      regex(""),
      robot("")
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
      uint32_t __length_regex__ = this->regex.size();
      memcpy(__outbuffer__ + __offset__, &__length_regex__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->regex.c_str(), __length_regex__);
      __offset__ += __length_regex__;
      uint32_t __length_robot__ = this->robot.size();
      memcpy(__outbuffer__ + __offset__, &__length_robot__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->robot.c_str(), __length_robot__);
      __offset__ += __length_robot__;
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
      uint32_t __length_regex__ = 0;
      memcpy(&__length_regex__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->regex.assign((const char*)&__inbuffer__[__offset__], __length_regex__);
      __offset__ += __length_regex__;
      uint32_t __length_robot__ = 0;
      memcpy(&__length_robot__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->robot.assign((const char*)&__inbuffer__[__offset__], __length_robot__);
      __offset__ += __length_robot__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_regex__ = this->regex.size();
      __length_ += 4;
      __length_ += __length_regex__;
      uint32_t __length_robot__ = this->robot.size();
      __length_ += 4;
      __length_ += __length_robot__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ListRobotStatesInWarehouseRequest*)__msg__)->regex = mros::json::String(__root__["regex"]).Value();
        ((ListRobotStatesInWarehouseRequest*)__msg__)->robot = mros::json::String(__root__["robot"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"regex\":";
      __echo__ += matchString2(regex);
      __echo__ += ",";
      __echo__ += "\"robot\":";
      __echo__ += matchString2(robot);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTROBOTSTATESINWAREHOUSE; }
    static std::string getTypeStatic(){ return LISTROBOTSTATESINWAREHOUSE; }
    virtual const std::string getMD5() const { return "dc02fa289e68670e9d392985a0235ee6"; }
    static std::string getMD5Static(){ return "dc02fa289e68670e9d392985a0235ee6"; }
    virtual const std::string getDefinition() const { return "string regex\nstring robot\n"; }
    static std::string getDefinitionStatic(){ return "string regex\nstring robot\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseRequest> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseRequest> ListRobotStatesInWarehouseRequestPtr;
typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseRequest const> ListRobotStatesInWarehouseRequestConstPtr;

  class ListRobotStatesInWarehouseResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _states_type;
      std::vector<_states_type> states;



    ListRobotStatesInWarehouseResponse():
      states(0)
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
      uint32_t __states_length__ = this->states.size();
      memcpy(__outbuffer__ + __offset__, &__states_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        uint32_t __length_statesi__ = this->states[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_statesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->states[i].c_str(), __length_statesi__);
        __offset__ += __length_statesi__;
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
      uint32_t __states_length__ = 0; 
      memcpy(&__states_length__, __inbuffer__ + __offset__, 4);
      this->states.resize(__states_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        uint32_t __length_statesi__ = 0;
        memcpy(&__length_statesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->states[i].assign((const char*)&__inbuffer__[__offset__], __length_statesi__);
        __offset__ += __length_statesi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __states_length__ = this->states.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __states_length__; i++) {
        uint32_t __length_statesi__ = this->states[i].size();
        __length_ += 4;
        __length_ += __length_statesi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_states__ = mros::json::Array(__root__["states"]);
        ((ListRobotStatesInWarehouseResponse*)__msg__)->states.resize(__array_states__.Size()); 
        for( uint32_t i = 0; i < __array_states__.Size(); i++) {
          ((ListRobotStatesInWarehouseResponse*)__msg__)->states[i] = mros::json::String(__root__["states"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __states_length__ = this->states.size();
      __echo__ += "\"states\":[";
      for( uint32_t i = 0; i < __states_length__; i++) {
        if( i == (__states_length__ - 1)) {
          __echo__ += matchString2(states[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(states[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LISTROBOTSTATESINWAREHOUSE; }
    static std::string getTypeStatic(){ return LISTROBOTSTATESINWAREHOUSE; }
    virtual const std::string getMD5() const { return "dc02fa289e68670e9d392985a0235ee6"; }
    static std::string getMD5Static(){ return "dc02fa289e68670e9d392985a0235ee6"; }
    virtual const std::string getDefinition() const { return "string[] states\n"; }
    static std::string getDefinitionStatic(){ return "string[] states\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseResponse> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseResponse> ListRobotStatesInWarehouseResponsePtr;
typedef std::shared_ptr<mros::moveit_msgs::ListRobotStatesInWarehouseResponse const> ListRobotStatesInWarehouseResponseConstPtr;

  class ListRobotStatesInWarehouse {
    public:
    typedef ListRobotStatesInWarehouseRequest Request;
    typedef ListRobotStatesInWarehouseResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
