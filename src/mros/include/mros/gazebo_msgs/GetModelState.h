#ifndef _MROS_SRV_gazebo_msgs_GetModelState_h
#define _MROS_SRV_gazebo_msgs_GetModelState_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/geometry_msgs/Twist.h"

namespace mros
{
namespace gazebo_msgs
{

static const char GETMODELSTATE[] = "gazebo_msgs/GetModelState";

  class GetModelStateRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef std::string _relative_entity_name_type;
      _relative_entity_name_type relative_entity_name;



    GetModelStateRequest():
      model_name(""),
      relative_entity_name("")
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
      uint32_t __length_relative_entity_name__ = this->relative_entity_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_relative_entity_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->relative_entity_name.c_str(), __length_relative_entity_name__);
      __offset__ += __length_relative_entity_name__;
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
      uint32_t __length_relative_entity_name__ = 0;
      memcpy(&__length_relative_entity_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->relative_entity_name.assign((const char*)&__inbuffer__[__offset__], __length_relative_entity_name__);
      __offset__ += __length_relative_entity_name__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      uint32_t __length_relative_entity_name__ = this->relative_entity_name.size();
      __length_ += 4;
      __length_ += __length_relative_entity_name__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetModelStateRequest*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        ((GetModelStateRequest*)__msg__)->relative_entity_name = mros::json::String(__root__["relative_entity_name"]).Value();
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
      __echo__ += "\"relative_entity_name\":";
      __echo__ += matchString2(relative_entity_name);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMODELSTATE; }
    static std::string getTypeStatic(){ return GETMODELSTATE; }
    virtual const std::string getMD5() const { return "af0f702011820738976b120226dc9d96"; }
    static std::string getMD5Static(){ return "af0f702011820738976b120226dc9d96"; }
    virtual const std::string getDefinition() const { return "string model_name\nstring relative_entity_name\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\nstring relative_entity_name\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateRequest> GetModelStateRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateRequest const> GetModelStateRequestConstPtr;

  class GetModelStateResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::Twist _twist_type;
      _twist_type twist;
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    GetModelStateResponse():
      pose(),
      twist(),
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
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      __length_ += this->pose.serializedLength();
      __length_ += this->twist.serializedLength();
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
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((GetModelStateResponse*)__msg__)->pose.parse(&((GetModelStateResponse*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_twist__;
        mros::json::Writer::Write(__root__["twist"], __stream_twist__);
        ((GetModelStateResponse*)__msg__)->twist.parse(&((GetModelStateResponse*)__msg__)->twist, __stream_twist__.str());
        ((GetModelStateResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((GetModelStateResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"twist\":";
      __echo__ += this->twist.echo();
      __echo__ += ",";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<",";
      __echo__ += ss_success.str();
      __echo__ += "\"status_message\":";
      __echo__ += matchString2(status_message);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMODELSTATE; }
    static std::string getTypeStatic(){ return GETMODELSTATE; }
    virtual const std::string getMD5() const { return "af0f702011820738976b120226dc9d96"; }
    static std::string getMD5Static(){ return "af0f702011820738976b120226dc9d96"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Pose pose\ngeometry_msgs/Twist twist\nbool success\nstring status_message\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Pose pose\ngeometry_msgs/Twist twist\nbool success\nstring status_message\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateResponse> GetModelStateResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::GetModelStateResponse const> GetModelStateResponseConstPtr;

  class GetModelState {
    public:
    typedef GetModelStateRequest Request;
    typedef GetModelStateResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
