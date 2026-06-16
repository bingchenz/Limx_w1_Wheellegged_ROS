#ifndef _MROS_SRV_gazebo_msgs_SetModelConfiguration_h
#define _MROS_SRV_gazebo_msgs_SetModelConfiguration_h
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

static const char SETMODELCONFIGURATION[] = "gazebo_msgs/SetModelConfiguration";

  class SetModelConfigurationRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef std::string _urdf_param_name_type;
      _urdf_param_name_type urdf_param_name;
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef double _joint_positions_type;
      std::vector<_joint_positions_type> joint_positions;



    SetModelConfigurationRequest():
      model_name(""),
      urdf_param_name(""),
      joint_names(0),
      joint_positions(0)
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
      uint32_t __length_model_name__ = this->model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_name.c_str(), __length_model_name__);
      __offset__ += __length_model_name__;
      uint32_t __length_urdf_param_name__ = this->urdf_param_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_urdf_param_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->urdf_param_name.c_str(), __length_urdf_param_name__);
      __offset__ += __length_urdf_param_name__;
      uint32_t __joint_names_length__ = this->joint_names.size();
      memcpy(__outbuffer__ + __offset__, &__joint_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_joint_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->joint_names[i].c_str(), __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __joint_positions_length__ = this->joint_positions.size();
      memcpy(__outbuffer__ + __offset__, &__joint_positions_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->joint_positions.data(), __joint_positions_length__ * 8);
      __offset__ += __joint_positions_length__ * 8;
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
      uint32_t __length_model_name__ = 0;
      memcpy(&__length_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_name.assign((const char*)&__inbuffer__[__offset__], __length_model_name__);
      __offset__ += __length_model_name__;
      uint32_t __length_urdf_param_name__ = 0;
      memcpy(&__length_urdf_param_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->urdf_param_name.assign((const char*)&__inbuffer__[__offset__], __length_urdf_param_name__);
      __offset__ += __length_urdf_param_name__;
      uint32_t __joint_names_length__ = 0; 
      memcpy(&__joint_names_length__, __inbuffer__ + __offset__, 4);
      this->joint_names.resize(__joint_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = 0;
        memcpy(&__length_joint_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->joint_names[i].assign((const char*)&__inbuffer__[__offset__], __length_joint_namesi__);
        __offset__ += __length_joint_namesi__;
      }
      uint32_t __joint_positions_length__ = 0; 
      memcpy(&__joint_positions_length__, __inbuffer__ + __offset__, 4);
      this->joint_positions.resize(__joint_positions_length__); 
      __offset__ += 4;
      memcpy(this->joint_positions.data(), __inbuffer__ + __offset__, __joint_positions_length__ * 8);
      __offset__ += __joint_positions_length__ * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      uint32_t __length_urdf_param_name__ = this->urdf_param_name.size();
      __length_ += 4;
      __length_ += __length_urdf_param_name__;
      uint32_t __joint_names_length__ = this->joint_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        __length_ += 4;
        __length_ += __length_joint_namesi__;
      }
      uint32_t __joint_positions_length__ = this->joint_positions.size();
      __length_ += 4;
      __length_ += __joint_positions_length__ * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetModelConfigurationRequest*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        ((SetModelConfigurationRequest*)__msg__)->urdf_param_name = mros::json::String(__root__["urdf_param_name"]).Value();
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((SetModelConfigurationRequest*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((SetModelConfigurationRequest*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_joint_positions__ = mros::json::Array(__root__["joint_positions"]);
        ((SetModelConfigurationRequest*)__msg__)->joint_positions.resize(__array_joint_positions__.Size()); 
        for( uint32_t i = 0; i < __array_joint_positions__.Size(); i++) {
          ((SetModelConfigurationRequest*)__msg__)->joint_positions[i] = mros::json::Number(__root__["joint_positions"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"model_name\":";
      __echo__ += matchString2(model_name);
      __echo__ += ",";
      __echo__ += "\"urdf_param_name\":";
      __echo__ += matchString2(urdf_param_name);
      __echo__ += ",";
      uint32_t __joint_names_length__ = this->joint_names.size();
      __echo__ += "\"joint_names\":[";
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        if( i == (__joint_names_length__ - 1)) {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(joint_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __joint_positions_length__ = this->joint_positions.size();
      __echo__ += "\"joint_positions\":[";
      for( uint32_t i = 0; i < __joint_positions_length__; i++) {
        if( i == (__joint_positions_length__ - 1)) {
          std::stringstream ss_joint_positionsi; ss_joint_positionsi << joint_positions[i] <<"";
          __echo__ += ss_joint_positionsi.str();
        } else {
          std::stringstream ss_joint_positionsi; ss_joint_positionsi << joint_positions[i] <<",";
          __echo__ += ss_joint_positionsi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETMODELCONFIGURATION; }
    static std::string getTypeStatic(){ return SETMODELCONFIGURATION; }
    virtual const std::string getMD5() const { return "10e3139d3b669c40afc057d38956fff7"; }
    static std::string getMD5Static(){ return "10e3139d3b669c40afc057d38956fff7"; }
    virtual const std::string getDefinition() const { return "string model_name\nstring urdf_param_name\nstring[] joint_names\nfloat64[] joint_positions\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\nstring urdf_param_name\nstring[] joint_names\nfloat64[] joint_positions\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationRequest> SetModelConfigurationRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationRequest const> SetModelConfigurationRequestConstPtr;

  class SetModelConfigurationResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    SetModelConfigurationResponse():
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
        ((SetModelConfigurationResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((SetModelConfigurationResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETMODELCONFIGURATION; }
    static std::string getTypeStatic(){ return SETMODELCONFIGURATION; }
    virtual const std::string getMD5() const { return "10e3139d3b669c40afc057d38956fff7"; }
    static std::string getMD5Static(){ return "10e3139d3b669c40afc057d38956fff7"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationResponse> SetModelConfigurationResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::SetModelConfigurationResponse const> SetModelConfigurationResponseConstPtr;

  class SetModelConfiguration {
    public:
    typedef SetModelConfigurationRequest Request;
    typedef SetModelConfigurationResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
