#ifndef _MROS_MSG_geometry_msgs_Wrench_h
#define _MROS_MSG_geometry_msgs_Wrench_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace geometry_msgs
{

  class Wrench : public mros::Msg
  {
    public:
      typedef mros::geometry_msgs::Vector3 _force_type;
      _force_type force;
      typedef mros::geometry_msgs::Vector3 _torque_type;
      _torque_type torque;



    Wrench():
      force(),
      torque()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->force.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->torque.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->force.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->torque.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->force.serializedLength();
      __length_ += this->torque.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_force__;
        mros::json::Writer::Write(__root__["force"], __stream_force__);
        ((Wrench*)__msg__)->force.parse(&((Wrench*)__msg__)->force, __stream_force__.str());
        std::stringstream __stream_torque__;
        mros::json::Writer::Write(__root__["torque"], __stream_torque__);
        ((Wrench*)__msg__)->torque.parse(&((Wrench*)__msg__)->torque, __stream_torque__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"force\":";
      __echo__ += this->force.echo();
      __echo__ += ",";
      __echo__ += "\"torque\":";
      __echo__ += this->torque.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Wrench"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Wrench"; }
    virtual const std::string getMD5() const { return "4f539cf138b23283b520fd271b567936"; }
    static std::string getMD5Static(){ return "4f539cf138b23283b520fd271b567936"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Vector3 force\ngeometry_msgs/Vector3 torque\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Wrench> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Wrench const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Wrench> WrenchPtr;
typedef std::shared_ptr<mros::geometry_msgs::Wrench const> WrenchConstPtr;

}
}
#endif
