#ifndef _MROS_MSG_moveit_msgs_GripperTranslation_h
#define _MROS_MSG_moveit_msgs_GripperTranslation_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3Stamped.h"

namespace mros
{
namespace moveit_msgs
{

  class GripperTranslation : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Vector3Stamped _direction_type;
      _direction_type direction;
      typedef float _desired_distance_type;
      _desired_distance_type desired_distance;
      typedef float _min_distance_type;
      _min_distance_type min_distance;



    GripperTranslation():
      direction(),
      desired_distance(0),
      min_distance(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->direction.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &desired_distance, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &min_distance, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->direction.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&desired_distance, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&min_distance, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->direction.serializedLength();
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
        std::stringstream __stream_direction__;
        mros::json::Writer::Write(__root__["direction"], __stream_direction__);
        ((GripperTranslation*)__msg__)->direction.parse(&((GripperTranslation*)__msg__)->direction, __stream_direction__.str());
        ((GripperTranslation*)__msg__)->desired_distance = mros::json::Number(__root__["desired_distance"]).Value();
        ((GripperTranslation*)__msg__)->min_distance = mros::json::Number(__root__["min_distance"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"direction\":";
      __echo__ += this->direction.echo();
      __echo__ += ",";
      std::stringstream ss_desired_distance; ss_desired_distance << "\"desired_distance\":" << desired_distance <<",";
      __echo__ += ss_desired_distance.str();
      std::stringstream ss_min_distance; ss_min_distance << "\"min_distance\":" << min_distance <<"";
      __echo__ += ss_min_distance.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/GripperTranslation"; }
    static std::string getTypeStatic(){ return "moveit_msgs/GripperTranslation"; }
    virtual const std::string getMD5() const { return "b53bc0ad0f717cdec3b0e42dec300121"; }
    static std::string getMD5Static(){ return "b53bc0ad0f717cdec3b0e42dec300121"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Vector3Stamped direction\nfloat32 desired_distance\nfloat32 min_distance\n================================================================================\nMSG: geometry_msgs/Vector3Stamped\nstd_msgs/Header header\ngeometry_msgs/Vector3 vector\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::GripperTranslation> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::GripperTranslation const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::GripperTranslation> GripperTranslationPtr;
typedef std::shared_ptr<mros::moveit_msgs::GripperTranslation const> GripperTranslationConstPtr;

}
}
#endif
