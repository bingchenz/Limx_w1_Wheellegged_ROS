#ifndef _MROS_MSG_gazebo_msgs_ModelState_h
#define _MROS_MSG_gazebo_msgs_ModelState_h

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

  class ModelState : public mros::Msg
  {
    public:
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef mros::geometry_msgs::Pose _pose_type;
      _pose_type pose;
      typedef mros::geometry_msgs::Twist _twist_type;
      _twist_type twist;
      typedef std::string _reference_frame_type;
      _reference_frame_type reference_frame;



    ModelState():
      model_name(""),
      pose(),
      twist(),
      reference_frame("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_model_name__ = this->model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_name.c_str(), __length_model_name__);
      __offset__ += __length_model_name__;
      __offset__ += this->pose.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __length_model_name__ = 0;
      memcpy(&__length_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_name.assign((const char*)&__inbuffer__[__offset__], __length_model_name__);
      __offset__ += __length_model_name__;
      __offset__ += this->pose.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->twist.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      __length_ += this->pose.serializedLength();
      __length_ += this->twist.serializedLength();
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
        ((ModelState*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        std::stringstream __stream_pose__;
        mros::json::Writer::Write(__root__["pose"], __stream_pose__);
        ((ModelState*)__msg__)->pose.parse(&((ModelState*)__msg__)->pose, __stream_pose__.str());
        std::stringstream __stream_twist__;
        mros::json::Writer::Write(__root__["twist"], __stream_twist__);
        ((ModelState*)__msg__)->twist.parse(&((ModelState*)__msg__)->twist, __stream_twist__.str());
        ((ModelState*)__msg__)->reference_frame = mros::json::String(__root__["reference_frame"]).Value();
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
      __echo__ += "\"pose\":";
      __echo__ += this->pose.echo();
      __echo__ += ",";
      __echo__ += "\"twist\":";
      __echo__ += this->twist.echo();
      __echo__ += ",";
      __echo__ += "\"reference_frame\":";
      __echo__ += matchString2(reference_frame);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "gazebo_msgs/ModelState"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ModelState"; }
    virtual const std::string getMD5() const { return "9330fd35f2fcd82d457e54bd54e10593"; }
    static std::string getMD5Static(){ return "9330fd35f2fcd82d457e54bd54e10593"; }
    virtual const std::string getDefinition() const { return "string model_name\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist twist\nstring reference_frame\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "string model_name\ngeometry_msgs/Pose pose\ngeometry_msgs/Twist twist\nstring reference_frame\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Twist\ngeometry_msgs/Vector3 linear\ngeometry_msgs/Vector3 angular\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::gazebo_msgs::ModelState> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ModelState const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ModelState> ModelStatePtr;
typedef std::shared_ptr<mros::gazebo_msgs::ModelState const> ModelStateConstPtr;

}
}
#endif
