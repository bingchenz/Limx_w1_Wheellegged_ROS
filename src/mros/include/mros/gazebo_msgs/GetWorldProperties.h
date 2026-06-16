#ifndef _MROS_SRV_gazebo_msgs_GetWorldProperties_h
#define _MROS_SRV_gazebo_msgs_GetWorldProperties_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace gazebo_msgs
{

static const char GETWORLDPROPERTIES[] = "gazebo_msgs/GetWorldProperties";

  class GetWorldPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    GetWorldPropertiesRequest()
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
    virtual const std::string getType() const { return GETWORLDPROPERTIES; }
    static std::string getTypeStatic(){ return GETWORLDPROPERTIES; }
    virtual const std::string getMD5() const { return "36bb0f2eccf4d8be971410c22818ba3f"; }
    static std::string getMD5Static(){ return "36bb0f2eccf4d8be971410c22818ba3f"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesRequest> GetWorldPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesRequest const> GetWorldPropertiesRequestConstPtr;

  class GetWorldPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef double _sim_time_type;
      _sim_time_type sim_time;
      typedef std::string _model_names_type;
      std::vector<_model_names_type> model_names;
      typedef bool _rendering_enabled_type;
      _rendering_enabled_type rendering_enabled;
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    GetWorldPropertiesResponse():
      sim_time(0),
      model_names(0),
      rendering_enabled(0),
      success(0),
      status_message("")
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
      memcpy(__outbuffer__ + __offset__, &sim_time, 8);
      __offset__ += 8;
      uint32_t __model_names_length__ = this->model_names.size();
      memcpy(__outbuffer__ + __offset__, &__model_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __model_names_length__; i++) {
        uint32_t __length_model_namesi__ = this->model_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_model_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->model_names[i].c_str(), __length_model_namesi__);
        __offset__ += __length_model_namesi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_rendering_enabled__;
      __u_rendering_enabled__.real__ = this->rendering_enabled;
      *(__outbuffer__ + __offset__ + 0) = (__u_rendering_enabled__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      memcpy(__outbuffer__ + __offset__, &__length_status_message__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->status_message.c_str(), __length_status_message__);
      __offset__ += __length_status_message__;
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
      memcpy(&sim_time, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __model_names_length__ = 0; 
      memcpy(&__model_names_length__, __inbuffer__ + __offset__, 4);
      this->model_names.resize(__model_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __model_names_length__; i++) {
        uint32_t __length_model_namesi__ = 0;
        memcpy(&__length_model_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->model_names[i].assign((const char*)&__inbuffer__[__offset__], __length_model_namesi__);
        __offset__ += __length_model_namesi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_rendering_enabled__;
      __u_rendering_enabled__.base__ = 0;
      __u_rendering_enabled__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->rendering_enabled = __u_rendering_enabled__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
      __offset__ += 1;
      uint32_t __length_status_message__ = 0;
      memcpy(&__length_status_message__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->status_message.assign((const char*)&__inbuffer__[__offset__], __length_status_message__);
      __offset__ += __length_status_message__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 8;
      uint32_t __model_names_length__ = this->model_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __model_names_length__; i++) {
        uint32_t __length_model_namesi__ = this->model_names[i].size();
        __length_ += 4;
        __length_ += __length_model_namesi__;
      }
      __length_ += 1;
      __length_ += 1;
      uint32_t __length_status_message__ = this->status_message.size();
      __length_ += 4;
      __length_ += __length_status_message__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetWorldPropertiesResponse*)__msg__)->sim_time = mros::json::Number(__root__["sim_time"]).Value();
        mros::json::Array __array_model_names__ = mros::json::Array(__root__["model_names"]);
        ((GetWorldPropertiesResponse*)__msg__)->model_names.resize(__array_model_names__.Size()); 
        for( uint32_t i = 0; i < __array_model_names__.Size(); i++) {
          ((GetWorldPropertiesResponse*)__msg__)->model_names[i] = mros::json::String(__root__["model_names"][i]).Value();
        }
        ((GetWorldPropertiesResponse*)__msg__)->rendering_enabled = mros::json::Number(__root__["rendering_enabled"]).Value();
        ((GetWorldPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((GetWorldPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_sim_time; ss_sim_time << "\"sim_time\":" << sim_time <<",";
      __echo__ += ss_sim_time.str();
      uint32_t __model_names_length__ = this->model_names.size();
      __echo__ += "\"model_names\":[";
      for( uint32_t i = 0; i < __model_names_length__; i++) {
        if( i == (__model_names_length__ - 1)) {
          __echo__ += matchString2(model_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(model_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_rendering_enabled; ss_rendering_enabled << "\"rendering_enabled\":" << rendering_enabled <<",";
      __echo__ += ss_rendering_enabled.str();
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETWORLDPROPERTIES; }
    static std::string getTypeStatic(){ return GETWORLDPROPERTIES; }
    virtual const std::string getMD5() const { return "36bb0f2eccf4d8be971410c22818ba3f"; }
    static std::string getMD5Static(){ return "36bb0f2eccf4d8be971410c22818ba3f"; }
    virtual const std::string getDefinition() const { return "float64 sim_time\nstring[] model_names\nbool rendering_enabled\nbool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "float64 sim_time\nstring[] model_names\nbool rendering_enabled\nbool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesResponse> GetWorldPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetWorldPropertiesResponse const> GetWorldPropertiesResponseConstPtr;

  class GetWorldProperties {
    public:
    typedef GetWorldPropertiesRequest Request;
    typedef GetWorldPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
