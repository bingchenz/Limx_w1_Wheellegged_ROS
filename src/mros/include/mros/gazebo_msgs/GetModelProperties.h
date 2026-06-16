#ifndef _MROS_SRV_gazebo_msgs_GetModelProperties_h
#define _MROS_SRV_gazebo_msgs_GetModelProperties_h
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

static const char GETMODELPROPERTIES[] = "gazebo_msgs/GetModelProperties";

  class GetModelPropertiesRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;



    GetModelPropertiesRequest():
      model_name("")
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetModelPropertiesRequest*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"model_name\":";
      __echo__ += matchString2(model_name);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMODELPROPERTIES; }
    static std::string getTypeStatic(){ return GETMODELPROPERTIES; }
    virtual const std::string getMD5() const { return "5717f7bd34ed990fa80e28b3015027a3"; }
    static std::string getMD5Static(){ return "5717f7bd34ed990fa80e28b3015027a3"; }
    virtual const std::string getDefinition() const { return "string model_name\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesRequest> GetModelPropertiesRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesRequest const> GetModelPropertiesRequestConstPtr;

  class GetModelPropertiesResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _parent_model_name_type;
      _parent_model_name_type parent_model_name;
      typedef std::string _canonical_body_name_type;
      _canonical_body_name_type canonical_body_name;
      typedef std::string _body_names_type;
      std::vector<_body_names_type> body_names;
      typedef std::string _geom_names_type;
      std::vector<_geom_names_type> geom_names;
      typedef std::string _joint_names_type;
      std::vector<_joint_names_type> joint_names;
      typedef std::string _child_model_names_type;
      std::vector<_child_model_names_type> child_model_names;
      typedef bool _is_static_type;
      _is_static_type is_static;
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    GetModelPropertiesResponse():
      parent_model_name(""),
      canonical_body_name(""),
      body_names(0),
      geom_names(0),
      joint_names(0),
      child_model_names(0),
      is_static(0),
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
      uint32_t __length_parent_model_name__ = this->parent_model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_parent_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->parent_model_name.c_str(), __length_parent_model_name__);
      __offset__ += __length_parent_model_name__;
      uint32_t __length_canonical_body_name__ = this->canonical_body_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_canonical_body_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->canonical_body_name.c_str(), __length_canonical_body_name__);
      __offset__ += __length_canonical_body_name__;
      uint32_t __body_names_length__ = this->body_names.size();
      memcpy(__outbuffer__ + __offset__, &__body_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __body_names_length__; i++) {
        uint32_t __length_body_namesi__ = this->body_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_body_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->body_names[i].c_str(), __length_body_namesi__);
        __offset__ += __length_body_namesi__;
      }
      uint32_t __geom_names_length__ = this->geom_names.size();
      memcpy(__outbuffer__ + __offset__, &__geom_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __geom_names_length__; i++) {
        uint32_t __length_geom_namesi__ = this->geom_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_geom_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->geom_names[i].c_str(), __length_geom_namesi__);
        __offset__ += __length_geom_namesi__;
      }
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
      uint32_t __child_model_names_length__ = this->child_model_names.size();
      memcpy(__outbuffer__ + __offset__, &__child_model_names_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __child_model_names_length__; i++) {
        uint32_t __length_child_model_namesi__ = this->child_model_names[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_child_model_namesi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->child_model_names[i].c_str(), __length_child_model_namesi__);
        __offset__ += __length_child_model_namesi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_is_static__;
      __u_is_static__.real__ = this->is_static;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_static__.base__ >> (8 * 0)) & 0xFF;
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
      uint32_t __length_parent_model_name__ = 0;
      memcpy(&__length_parent_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->parent_model_name.assign((const char*)&__inbuffer__[__offset__], __length_parent_model_name__);
      __offset__ += __length_parent_model_name__;
      uint32_t __length_canonical_body_name__ = 0;
      memcpy(&__length_canonical_body_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->canonical_body_name.assign((const char*)&__inbuffer__[__offset__], __length_canonical_body_name__);
      __offset__ += __length_canonical_body_name__;
      uint32_t __body_names_length__ = 0; 
      memcpy(&__body_names_length__, __inbuffer__ + __offset__, 4);
      this->body_names.resize(__body_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __body_names_length__; i++) {
        uint32_t __length_body_namesi__ = 0;
        memcpy(&__length_body_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->body_names[i].assign((const char*)&__inbuffer__[__offset__], __length_body_namesi__);
        __offset__ += __length_body_namesi__;
      }
      uint32_t __geom_names_length__ = 0; 
      memcpy(&__geom_names_length__, __inbuffer__ + __offset__, 4);
      this->geom_names.resize(__geom_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __geom_names_length__; i++) {
        uint32_t __length_geom_namesi__ = 0;
        memcpy(&__length_geom_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->geom_names[i].assign((const char*)&__inbuffer__[__offset__], __length_geom_namesi__);
        __offset__ += __length_geom_namesi__;
      }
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
      uint32_t __child_model_names_length__ = 0; 
      memcpy(&__child_model_names_length__, __inbuffer__ + __offset__, 4);
      this->child_model_names.resize(__child_model_names_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __child_model_names_length__; i++) {
        uint32_t __length_child_model_namesi__ = 0;
        memcpy(&__length_child_model_namesi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->child_model_names[i].assign((const char*)&__inbuffer__[__offset__], __length_child_model_namesi__);
        __offset__ += __length_child_model_namesi__;
      }
      union {
        bool real__;
        uint8_t base__;
      } __u_is_static__;
      __u_is_static__.base__ = 0;
      __u_is_static__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_static = __u_is_static__.real__;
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
      uint32_t __length_parent_model_name__ = this->parent_model_name.size();
      __length_ += 4;
      __length_ += __length_parent_model_name__;
      uint32_t __length_canonical_body_name__ = this->canonical_body_name.size();
      __length_ += 4;
      __length_ += __length_canonical_body_name__;
      uint32_t __body_names_length__ = this->body_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __body_names_length__; i++) {
        uint32_t __length_body_namesi__ = this->body_names[i].size();
        __length_ += 4;
        __length_ += __length_body_namesi__;
      }
      uint32_t __geom_names_length__ = this->geom_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __geom_names_length__; i++) {
        uint32_t __length_geom_namesi__ = this->geom_names[i].size();
        __length_ += 4;
        __length_ += __length_geom_namesi__;
      }
      uint32_t __joint_names_length__ = this->joint_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __joint_names_length__; i++) {
        uint32_t __length_joint_namesi__ = this->joint_names[i].size();
        __length_ += 4;
        __length_ += __length_joint_namesi__;
      }
      uint32_t __child_model_names_length__ = this->child_model_names.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __child_model_names_length__; i++) {
        uint32_t __length_child_model_namesi__ = this->child_model_names[i].size();
        __length_ += 4;
        __length_ += __length_child_model_namesi__;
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
        ((GetModelPropertiesResponse*)__msg__)->parent_model_name = mros::json::String(__root__["parent_model_name"]).Value();
        ((GetModelPropertiesResponse*)__msg__)->canonical_body_name = mros::json::String(__root__["canonical_body_name"]).Value();
        mros::json::Array __array_body_names__ = mros::json::Array(__root__["body_names"]);
        ((GetModelPropertiesResponse*)__msg__)->body_names.resize(__array_body_names__.Size()); 
        for( uint32_t i = 0; i < __array_body_names__.Size(); i++) {
          ((GetModelPropertiesResponse*)__msg__)->body_names[i] = mros::json::String(__root__["body_names"][i]).Value();
        }
        mros::json::Array __array_geom_names__ = mros::json::Array(__root__["geom_names"]);
        ((GetModelPropertiesResponse*)__msg__)->geom_names.resize(__array_geom_names__.Size()); 
        for( uint32_t i = 0; i < __array_geom_names__.Size(); i++) {
          ((GetModelPropertiesResponse*)__msg__)->geom_names[i] = mros::json::String(__root__["geom_names"][i]).Value();
        }
        mros::json::Array __array_joint_names__ = mros::json::Array(__root__["joint_names"]);
        ((GetModelPropertiesResponse*)__msg__)->joint_names.resize(__array_joint_names__.Size()); 
        for( uint32_t i = 0; i < __array_joint_names__.Size(); i++) {
          ((GetModelPropertiesResponse*)__msg__)->joint_names[i] = mros::json::String(__root__["joint_names"][i]).Value();
        }
        mros::json::Array __array_child_model_names__ = mros::json::Array(__root__["child_model_names"]);
        ((GetModelPropertiesResponse*)__msg__)->child_model_names.resize(__array_child_model_names__.Size()); 
        for( uint32_t i = 0; i < __array_child_model_names__.Size(); i++) {
          ((GetModelPropertiesResponse*)__msg__)->child_model_names[i] = mros::json::String(__root__["child_model_names"][i]).Value();
        }
        ((GetModelPropertiesResponse*)__msg__)->is_static = mros::json::Number(__root__["is_static"]).Value();
        ((GetModelPropertiesResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((GetModelPropertiesResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"parent_model_name\":";
      __echo__ += matchString2(parent_model_name);
      __echo__ += ",";
      __echo__ += "\"canonical_body_name\":";
      __echo__ += matchString2(canonical_body_name);
      __echo__ += ",";
      uint32_t __body_names_length__ = this->body_names.size();
      __echo__ += "\"body_names\":[";
      for( uint32_t i = 0; i < __body_names_length__; i++) {
        if( i == (__body_names_length__ - 1)) {
          __echo__ += matchString2(body_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(body_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __geom_names_length__ = this->geom_names.size();
      __echo__ += "\"geom_names\":[";
      for( uint32_t i = 0; i < __geom_names_length__; i++) {
        if( i == (__geom_names_length__ - 1)) {
          __echo__ += matchString2(geom_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(geom_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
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
      uint32_t __child_model_names_length__ = this->child_model_names.size();
      __echo__ += "\"child_model_names\":[";
      for( uint32_t i = 0; i < __child_model_names_length__; i++) {
        if( i == (__child_model_names_length__ - 1)) {
          __echo__ += matchString2(child_model_names[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(child_model_names[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_is_static; ss_is_static << "\"is_static\":" << is_static <<",";
      __echo__ += ss_is_static.str();
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMODELPROPERTIES; }
    static std::string getTypeStatic(){ return GETMODELPROPERTIES; }
    virtual const std::string getMD5() const { return "5717f7bd34ed990fa80e28b3015027a3"; }
    static std::string getMD5Static(){ return "5717f7bd34ed990fa80e28b3015027a3"; }
    virtual const std::string getDefinition() const { return "string parent_model_name\nstring canonical_body_name\nstring[] body_names\nstring[] geom_names\nstring[] joint_names\nstring[] child_model_names\nbool is_static\nbool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "string parent_model_name\nstring canonical_body_name\nstring[] body_names\nstring[] geom_names\nstring[] joint_names\nstring[] child_model_names\nbool is_static\nbool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesResponse> GetModelPropertiesResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetModelPropertiesResponse const> GetModelPropertiesResponseConstPtr;

  class GetModelProperties {
    public:
    typedef GetModelPropertiesRequest Request;
    typedef GetModelPropertiesResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
