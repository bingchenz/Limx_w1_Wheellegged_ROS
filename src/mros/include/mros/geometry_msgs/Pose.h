#ifndef _MROS_MSG_geometry_msgs_Pose_h
#define _MROS_MSG_geometry_msgs_Pose_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/geometry_msgs/Quaternion.h"

namespace mros
{
namespace geometry_msgs
{

  class Pose : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Point _position_type;
      _position_type position;
      typedef mros::geometry_msgs::Quaternion _orientation_type;
      _orientation_type orientation;



    Pose():
      position(),
      orientation()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->position.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->position.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->orientation.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->position.serializedLength();
      __length_ += this->orientation.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_position__;
        mros::json::Writer::Write(__root__["position"], __stream_position__);
        ((Pose*)__msg__)->position.parse(&((Pose*)__msg__)->position, __stream_position__.str());
        std::stringstream __stream_orientation__;
        mros::json::Writer::Write(__root__["orientation"], __stream_orientation__);
        ((Pose*)__msg__)->orientation.parse(&((Pose*)__msg__)->orientation, __stream_orientation__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"position\":";
      __echo__ += this->position.echo();
      __echo__ += ",";
      __echo__ += "\"orientation\":";
      __echo__ += this->orientation.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Pose"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Pose"; }
    virtual const std::string getMD5() const { return "e45d45a5a1ce597b249e23fb30fc871f"; }
    static std::string getMD5Static(){ return "e45d45a5a1ce597b249e23fb30fc871f"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Pose> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Pose const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Pose> PosePtr;
typedef std::shared_ptr<mros::geometry_msgs::Pose const> PoseConstPtr;

}
}
#endif
