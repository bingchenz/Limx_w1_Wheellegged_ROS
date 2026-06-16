#ifndef _MROS_SRV_control_msgs_QueryTrajectoryState_h
#define _MROS_SRV_control_msgs_QueryTrajectoryState_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/os/time.h"

namespace mros
{
namespace control_msgs
{

static const char QUERYTRAJECTORYSTATE[] = "control_msgs/QueryTrajectoryState";

  class QueryTrajectoryStateRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::Time _time_type;
      _time_type time;



    QueryTrajectoryStateRequest():
      time()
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
      memcpy(__outbuffer__ + __offset__, &time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &time.nsec, 4);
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
      memcpy(&time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((QueryTrajectoryStateRequest*)__msg__)->time.sec = mros::json::Number(__root__["time"]["sec"]).Value();
        ((QueryTrajectoryStateRequest*)__msg__)->time.nsec = mros::json::Number(__root__["time"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_time;
      ss_time << "\"time\":{\"sec\":" << time.sec;
      ss_time << ",\"nsec\":" << time.nsec << "}";
      __echo__ += ss_time.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return QUERYTRAJECTORYSTATE; }
    static std::string getTypeStatic(){ return QUERYTRAJECTORYSTATE; }
    virtual const std::string getMD5() const { return "ec93cdecbd8062d761aa52b7c90cd44b"; }
    static std::string getMD5Static(){ return "ec93cdecbd8062d761aa52b7c90cd44b"; }
    virtual const std::string getDefinition() const { return "time time\n"; }
    static std::string getDefinitionStatic(){ return "time time\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateRequest> Ptr;
    typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateRequest> QueryTrajectoryStateRequestPtr;
typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateRequest const> QueryTrajectoryStateRequestConstPtr;

  class QueryTrajectoryStateResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _name_type;
      std::vector<_name_type> name;
      typedef double _position_type;
      std::vector<_position_type> position;
      typedef double _velocity_type;
      std::vector<_velocity_type> velocity;
      typedef double _acceleration_type;
      std::vector<_acceleration_type> acceleration;



    QueryTrajectoryStateResponse():
      name(0),
      position(0),
      velocity(0),
      acceleration(0)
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
      uint32_t __name_length__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__name_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_namei__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->name[i].c_str(), __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __position_length__ = this->position.size();
      memcpy(__outbuffer__ + __offset__, &__position_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->position.data(), __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __velocity_length__ = this->velocity.size();
      memcpy(__outbuffer__ + __offset__, &__velocity_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->velocity.data(), __velocity_length__ * 8);
      __offset__ += __velocity_length__ * 8;
      uint32_t __acceleration_length__ = this->acceleration.size();
      memcpy(__outbuffer__ + __offset__, &__acceleration_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->acceleration.data(), __acceleration_length__ * 8);
      __offset__ += __acceleration_length__ * 8;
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
      uint32_t __name_length__ = 0; 
      memcpy(&__name_length__, __inbuffer__ + __offset__, 4);
      this->name.resize(__name_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = 0;
        memcpy(&__length_namei__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->name[i].assign((const char*)&__inbuffer__[__offset__], __length_namei__);
        __offset__ += __length_namei__;
      }
      uint32_t __position_length__ = 0; 
      memcpy(&__position_length__, __inbuffer__ + __offset__, 4);
      this->position.resize(__position_length__); 
      __offset__ += 4;
      memcpy(this->position.data(), __inbuffer__ + __offset__, __position_length__ * 8);
      __offset__ += __position_length__ * 8;
      uint32_t __velocity_length__ = 0; 
      memcpy(&__velocity_length__, __inbuffer__ + __offset__, 4);
      this->velocity.resize(__velocity_length__); 
      __offset__ += 4;
      memcpy(this->velocity.data(), __inbuffer__ + __offset__, __velocity_length__ * 8);
      __offset__ += __velocity_length__ * 8;
      uint32_t __acceleration_length__ = 0; 
      memcpy(&__acceleration_length__, __inbuffer__ + __offset__, 4);
      this->acceleration.resize(__acceleration_length__); 
      __offset__ += 4;
      memcpy(this->acceleration.data(), __inbuffer__ + __offset__, __acceleration_length__ * 8);
      __offset__ += __acceleration_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __name_length__ = this->name.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __name_length__; i++) {
        uint32_t __length_namei__ = this->name[i].size();
        __length_ += 4;
        __length_ += __length_namei__;
      }
      uint32_t __position_length__ = this->position.size();
      __length_ += 4;
      __length_ += __position_length__ * 8;
      uint32_t __velocity_length__ = this->velocity.size();
      __length_ += 4;
      __length_ += __velocity_length__ * 8;
      uint32_t __acceleration_length__ = this->acceleration.size();
      __length_ += 4;
      __length_ += __acceleration_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_name__ = mros::json::Array(__root__["name"]);
        ((QueryTrajectoryStateResponse*)__msg__)->name.resize(__array_name__.Size()); 
        for( uint32_t i = 0; i < __array_name__.Size(); i++) {
          ((QueryTrajectoryStateResponse*)__msg__)->name[i] = mros::json::String(__root__["name"][i]).Value();
        }
        mros::json::Array __array_position__ = mros::json::Array(__root__["position"]);
        ((QueryTrajectoryStateResponse*)__msg__)->position.resize(__array_position__.Size()); 
        for( uint32_t i = 0; i < __array_position__.Size(); i++) {
          ((QueryTrajectoryStateResponse*)__msg__)->position[i] = mros::json::Number(__root__["position"][i]).Value();
        }
        mros::json::Array __array_velocity__ = mros::json::Array(__root__["velocity"]);
        ((QueryTrajectoryStateResponse*)__msg__)->velocity.resize(__array_velocity__.Size()); 
        for( uint32_t i = 0; i < __array_velocity__.Size(); i++) {
          ((QueryTrajectoryStateResponse*)__msg__)->velocity[i] = mros::json::Number(__root__["velocity"][i]).Value();
        }
        mros::json::Array __array_acceleration__ = mros::json::Array(__root__["acceleration"]);
        ((QueryTrajectoryStateResponse*)__msg__)->acceleration.resize(__array_acceleration__.Size()); 
        for( uint32_t i = 0; i < __array_acceleration__.Size(); i++) {
          ((QueryTrajectoryStateResponse*)__msg__)->acceleration[i] = mros::json::Number(__root__["acceleration"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __name_length__ = this->name.size();
      __echo__ += "\"name\":[";
      for( uint32_t i = 0; i < __name_length__; i++) {
        if( i == (__name_length__ - 1)) {
          __echo__ += matchString2(name[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(name[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __position_length__ = this->position.size();
      __echo__ += "\"position\":[";
      for( uint32_t i = 0; i < __position_length__; i++) {
        if( i == (__position_length__ - 1)) {
          std::stringstream ss_positioni; ss_positioni << position[i] <<"";
          __echo__ += ss_positioni.str();
        } else {
          std::stringstream ss_positioni; ss_positioni << position[i] <<",";
          __echo__ += ss_positioni.str();
        }
      }
      __echo__ += "],";
      uint32_t __velocity_length__ = this->velocity.size();
      __echo__ += "\"velocity\":[";
      for( uint32_t i = 0; i < __velocity_length__; i++) {
        if( i == (__velocity_length__ - 1)) {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<"";
          __echo__ += ss_velocityi.str();
        } else {
          std::stringstream ss_velocityi; ss_velocityi << velocity[i] <<",";
          __echo__ += ss_velocityi.str();
        }
      }
      __echo__ += "],";
      uint32_t __acceleration_length__ = this->acceleration.size();
      __echo__ += "\"acceleration\":[";
      for( uint32_t i = 0; i < __acceleration_length__; i++) {
        if( i == (__acceleration_length__ - 1)) {
          std::stringstream ss_accelerationi; ss_accelerationi << acceleration[i] <<"";
          __echo__ += ss_accelerationi.str();
        } else {
          std::stringstream ss_accelerationi; ss_accelerationi << acceleration[i] <<",";
          __echo__ += ss_accelerationi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return QUERYTRAJECTORYSTATE; }
    static std::string getTypeStatic(){ return QUERYTRAJECTORYSTATE; }
    virtual const std::string getMD5() const { return "ec93cdecbd8062d761aa52b7c90cd44b"; }
    static std::string getMD5Static(){ return "ec93cdecbd8062d761aa52b7c90cd44b"; }
    virtual const std::string getDefinition() const { return "string[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] acceleration\n"; }
    static std::string getDefinitionStatic(){ return "string[] name\nfloat64[] position\nfloat64[] velocity\nfloat64[] acceleration\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateResponse> Ptr;
    typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateResponse> QueryTrajectoryStateResponsePtr;
typedef std::shared_ptr<mros::control_msgs::QueryTrajectoryStateResponse const> QueryTrajectoryStateResponseConstPtr;

  class QueryTrajectoryState {
    public:
    typedef QueryTrajectoryStateRequest Request;
    typedef QueryTrajectoryStateResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
