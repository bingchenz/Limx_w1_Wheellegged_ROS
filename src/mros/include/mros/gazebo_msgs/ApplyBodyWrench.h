#ifndef _MROS_SRV_gazebo_msgs_ApplyBodyWrench_h
#define _MROS_SRV_gazebo_msgs_ApplyBodyWrench_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/os/time.h"
#include "mros/os/duration.h"
#include "mros/geometry_msgs/Wrench.h"

namespace mros
{
namespace gazebo_msgs
{

static const char APPLYBODYWRENCH[] = "gazebo_msgs/ApplyBodyWrench";

  class ApplyBodyWrenchRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _body_name_type;
      _body_name_type body_name;
      typedef std::string _reference_frame_type;
      _reference_frame_type reference_frame;
      typedef mros::geometry_msgs::Point _reference_point_type;
      _reference_point_type reference_point;
      typedef mros::geometry_msgs::Wrench _wrench_type;
      _wrench_type wrench;
      typedef mros::Time _start_time_type;
      _start_time_type start_time;
      typedef mros::Duration _duration_type;
      _duration_type duration;



    ApplyBodyWrenchRequest():
      body_name(""),
      reference_frame(""),
      reference_point(),
      wrench(),
      start_time(),
      duration()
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
      uint32_t __length_body_name__ = this->body_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_body_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->body_name.c_str(), __length_body_name__);
      __offset__ += __length_body_name__;
      uint32_t __length_reference_frame__ = this->reference_frame.size();
      memcpy(__outbuffer__ + __offset__, &__length_reference_frame__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->reference_frame.c_str(), __length_reference_frame__);
      __offset__ += __length_reference_frame__;
      __offset__ += this->reference_point.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->wrench.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &start_time.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &start_time.nsec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &duration.sec, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &duration.nsec, 4);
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
      uint32_t __length_body_name__ = 0;
      memcpy(&__length_body_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->body_name.assign((const char*)&__inbuffer__[__offset__], __length_body_name__);
      __offset__ += __length_body_name__;
      uint32_t __length_reference_frame__ = 0;
      memcpy(&__length_reference_frame__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->reference_frame.assign((const char*)&__inbuffer__[__offset__], __length_reference_frame__);
      __offset__ += __length_reference_frame__;
      __offset__ += this->reference_point.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->wrench.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&start_time.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&start_time.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&duration.sec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&duration.nsec, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_body_name__ = this->body_name.size();
      __length_ += 4;
      __length_ += __length_body_name__;
      uint32_t __length_reference_frame__ = this->reference_frame.size();
      __length_ += 4;
      __length_ += __length_reference_frame__;
      __length_ += this->reference_point.serializedLength();
      __length_ += this->wrench.serializedLength();
      __length_ += 4;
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
        ((ApplyBodyWrenchRequest*)__msg__)->body_name = mros::json::String(__root__["body_name"]).Value();
        ((ApplyBodyWrenchRequest*)__msg__)->reference_frame = mros::json::String(__root__["reference_frame"]).Value();
        std::stringstream __stream_reference_point__;
        mros::json::Writer::Write(__root__["reference_point"], __stream_reference_point__);
        ((ApplyBodyWrenchRequest*)__msg__)->reference_point.parse(&((ApplyBodyWrenchRequest*)__msg__)->reference_point, __stream_reference_point__.str());
        std::stringstream __stream_wrench__;
        mros::json::Writer::Write(__root__["wrench"], __stream_wrench__);
        ((ApplyBodyWrenchRequest*)__msg__)->wrench.parse(&((ApplyBodyWrenchRequest*)__msg__)->wrench, __stream_wrench__.str());
        ((ApplyBodyWrenchRequest*)__msg__)->start_time.sec = mros::json::Number(__root__["start_time"]["sec"]).Value();
        ((ApplyBodyWrenchRequest*)__msg__)->start_time.nsec = mros::json::Number(__root__["start_time"]["nsec"]).Value();
        ((ApplyBodyWrenchRequest*)__msg__)->duration.sec = mros::json::Number(__root__["duration"]["sec"]).Value();
        ((ApplyBodyWrenchRequest*)__msg__)->duration.nsec = mros::json::Number(__root__["duration"]["nsec"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"body_name\":";
      __echo__ += matchString2(body_name);
      __echo__ += ",";
      __echo__ += "\"reference_frame\":";
      __echo__ += matchString2(reference_frame);
      __echo__ += ",";
      __echo__ += "\"reference_point\":";
      __echo__ += this->reference_point.echo();
      __echo__ += ",";
      __echo__ += "\"wrench\":";
      __echo__ += this->wrench.echo();
      __echo__ += ",";
      std::stringstream ss_start_time;
      ss_start_time << "\"start_time\":{\"sec\":" << start_time.sec;
      ss_start_time << ",\"nsec\":" << start_time.nsec << "},";
      __echo__ += ss_start_time.str();
      std::stringstream ss_duration;
      ss_duration << "\"duration\":{\"sec\":" << duration.sec;
      ss_duration << ",\"nsec\":" << duration.nsec << "}";
      __echo__ += ss_duration.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return APPLYBODYWRENCH; }
    static std::string getTypeStatic(){ return APPLYBODYWRENCH; }
    virtual const std::string getMD5() const { return "585b9f9618aa0581b207e2f2d90866bc"; }
    static std::string getMD5Static(){ return "585b9f9618aa0581b207e2f2d90866bc"; }
    virtual const std::string getDefinition() const { return "string body_name\nstring reference_frame\ngeometry_msgs/Point reference_point\ngeometry_msgs/Wrench wrench\ntime start_time\nduration duration\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string body_name\nstring reference_frame\ngeometry_msgs/Point reference_point\ngeometry_msgs/Wrench wrench\ntime start_time\nduration duration\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Wrench\ngeometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchRequest> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchRequest> ApplyBodyWrenchRequestPtr;
typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchRequest const> ApplyBodyWrenchRequestConstPtr;

  class ApplyBodyWrenchResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;
      typedef std::string _status_message_type;
      _status_message_type status_message;



    ApplyBodyWrenchResponse():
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
        ((ApplyBodyWrenchResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
        ((ApplyBodyWrenchResponse*)__msg__)->status_message = mros::json::String(__root__["status_message"]).Value();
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
    virtual const std::string getType() const { return APPLYBODYWRENCH; }
    static std::string getTypeStatic(){ return APPLYBODYWRENCH; }
    virtual const std::string getMD5() const { return "585b9f9618aa0581b207e2f2d90866bc"; }
    static std::string getMD5Static(){ return "585b9f9618aa0581b207e2f2d90866bc"; }
    virtual const std::string getDefinition() const { return "bool success\nstring status_message\n"; }
    static std::string getDefinitionStatic(){ return "bool success\nstring status_message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchResponse> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchResponse> ApplyBodyWrenchResponsePtr;
typedef std::shared_ptr<mros::gazebo_msgs::ApplyBodyWrenchResponse const> ApplyBodyWrenchResponseConstPtr;

  class ApplyBodyWrench {
    public:
    typedef ApplyBodyWrenchRequest Request;
    typedef ApplyBodyWrenchResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
