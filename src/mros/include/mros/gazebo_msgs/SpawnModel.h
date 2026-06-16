#ifndef _MROS_SRV_gazebo_msgs_SpawnModel_h
#define _MROS_SRV_gazebo_msgs_SpawnModel_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace gazebo_msgs
{

static const char SPAWNMODEL[] = "gazebo_msgs/SpawnModel";

  class SpawnModelRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef std::string _model_xml_type;
      _model_xml_type model_xml;
      typedef std::string _robot_namespace_type;
      _robot_namespace_type robot_namespace;
      typedef mros::geometry_msgs::Pose _initial_pose_type;
      _initial_pose_type initial_pose;
      typedef std::string _reference_frame_type;
      _reference_frame_type reference_frame;



    SpawnModelRequest():
      model_name(""),
      model_xml(""),
      robot_namespace(""),
      initial_pose(),
      reference_frame("")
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
      uint32_t __length_model_xml__ = this->model_xml.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_xml__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_xml.c_str(), __length_model_xml__);
      __offset__ += __length_model_xml__;
      uint32_t __length_robot_namespace__ = this->robot_namespace.size();
      memcpy(__outbuffer__ + __offset__, &__length_robot_namespace__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->robot_namespace.c_str(), __length_robot_namespace__);
      __offset__ += __length_robot_namespace__;
      __offset__ += this->initial_pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_reference_frame__ = this->reference_frame.size();
      memcpy(__outbuffer__ + __offset__, &__length_reference_frame__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->reference_frame.c_str(), __length_reference_frame__);
      __offset__ += __length_reference_frame__;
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
      uint32_t __length_model_xml__ = 0;
      memcpy(&__length_model_xml__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_xml.assign((const char*)&__inbuffer__[__offset__], __length_model_xml__);
      __offset__ += __length_model_xml__;
      uint32_t __length_robot_namespace__ = 0;
      memcpy(&__length_robot_namespace__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->robot_namespace.assign((const char*)&__inbuffer__[__offset__], __length_robot_namespace__);
      __offset__ += __length_robot_namespace__;
      __offset__ += this->initial_pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __length_reference_frame__ = 0;
      memcpy(&__length_reference_frame__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->reference_frame.assign((const char*)&__inbuffer__[__offset__], __length_reference_frame__);
      __offset__ += __length_reference_frame__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      uint32_t __length_model_xml__ = this->model_xml.size();
      __length_ += 4;
      __length_ += __length_model_xml__;
      uint32_t __length_robot_namespace__ = this->robot_namespace.size();
      __length_ += 4;
      __length_ += __length_robot_namespace__;
      __length_ += this->initial_pose.serializedLength();
      uint32_t __length_reference_frame__ = this->reference_frame.size();
      __length_ += 4;
      __length_ += __length_reference_frame__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SpawnModelRequest*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        ((SpawnModelRequest*)__msg__)->model_xml = mros::json::String(__root__["model_xml"]).Value();
        ((SpawnModelRequest*)__msg__)->robot_namespace = mros::json::String(__root__["robot_namespace"]).Value();
        std::stringstream __stream_initial_pose__;
        mros::json::Writer::Write(__root__["initial_pose"], __stream_initial_pose__);
        ((SpawnModelRequest*)__msg__)->initial_pose.parse(&((SpawnModelRequest*)__msg__)->initial_pose, __stream_initial_pose__.str());
        ((SpawnModelRequest*)__msg__)->reference_frame = mros::json::String(__root__["reference_frame"]).Value();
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
      __echo__ += "\"model_xml\":";
      __echo__ += matchString2(model_xml);
      __echo__ += ",";
      __echo__ += "\"robot_namespace\":";
      __echo__ += matchString2(robot_namespace);
      __echo__ += ",";
      __echo__ += "\"initial_pose\":";
      __echo__ += this->initial_pose.echo();
      __echo__ += ",";
      __echo__ += "\"reference_frame\":";
      __echo__ += matchString2(reference_frame);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SPAWNMODEL; }
    static std::string getTypeStatic(){ return SPAWNMODEL; }
    virtual const std::string getMD5() const { return "9ed9c82c96abe1a00c3e8cdaeee24413"; }
    static std::string getMD5Static(){ return "9ed9c82c96abe1a00c3e8cdaeee24413"; }
    virtual const std::string getDefinition() const { return "string model_name\nstring model_xml\nstring robot_namespace\ngeometry_msgs/Pose initial_pose\nstring reference_frame\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\nstring model_xml\nstring robot_namespace\ngeometry_msgs/Pose initial_pose\nstring reference_frame\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelRequest> SpawnModelRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelRequest const> SpawnModelRequestConstPtr;

  class SpawnModelResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    SpawnModelResponse():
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
        ((SpawnModelResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((SpawnModelResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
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
    virtual const std::string getType() const { return SPAWNMODEL; }
    static std::string getTypeStatic(){ return SPAWNMODEL; }
    virtual const std::string getMD5() const { return "9ed9c82c96abe1a00c3e8cdaeee24413"; }
    static std::string getMD5Static(){ return "9ed9c82c96abe1a00c3e8cdaeee24413"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelResponse> SpawnModelResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::SpawnModelResponse const> SpawnModelResponseConstPtr;

  class SpawnModel {
    public:
    typedef SpawnModelRequest Request;
    typedef SpawnModelResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
