#ifndef _MROS_MSG_moveit_msgs_CostSource_h
#define _MROS_MSG_moveit_msgs_CostSource_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace moveit_msgs
{

  class CostSource : public mros::Msg
  {
    public:
      typedef double _cost_density_type;
      _cost_density_type cost_density;
      typedef mros::geometry_msgs::Vector3 _aabb_min_type;
      _aabb_min_type aabb_min;
      typedef mros::geometry_msgs::Vector3 _aabb_max_type;
      _aabb_max_type aabb_max;



    CostSource():
      cost_density(0),
      aabb_min(),
      aabb_max()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &cost_density, 8);
      __offset__ += 8;
      __offset__ += this->aabb_min.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->aabb_max.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&cost_density, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->aabb_min.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->aabb_max.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += this->aabb_min.serializedLength();
      __length_ += this->aabb_max.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((CostSource*)__msg__)->cost_density = mros::json::Number(__root__["cost_density"]).Value();
        std::stringstream __stream_aabb_min__;
        mros::json::Writer::Write(__root__["aabb_min"], __stream_aabb_min__);
        ((CostSource*)__msg__)->aabb_min.parse(&((CostSource*)__msg__)->aabb_min, __stream_aabb_min__.str());
        std::stringstream __stream_aabb_max__;
        mros::json::Writer::Write(__root__["aabb_max"], __stream_aabb_max__);
        ((CostSource*)__msg__)->aabb_max.parse(&((CostSource*)__msg__)->aabb_max, __stream_aabb_max__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_cost_density; ss_cost_density << "\"cost_density\":" << cost_density <<",";
      __echo__ += ss_cost_density.str();
      __echo__ += "\"aabb_min\":";
      __echo__ += this->aabb_min.echo();
      __echo__ += ",";
      __echo__ += "\"aabb_max\":";
      __echo__ += this->aabb_max.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/CostSource"; }
    static std::string getTypeStatic(){ return "moveit_msgs/CostSource"; }
    virtual const std::string getMD5() const { return "abb7e013237dacaaa8b97e704102f908"; }
    static std::string getMD5Static(){ return "abb7e013237dacaaa8b97e704102f908"; }
    virtual const std::string getDefinition() const { return "float64 cost_density\ngeometry_msgs/Vector3 aabb_min\ngeometry_msgs/Vector3 aabb_max\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "float64 cost_density\ngeometry_msgs/Vector3 aabb_min\ngeometry_msgs/Vector3 aabb_max\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::CostSource> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::CostSource const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::CostSource> CostSourcePtr;
typedef std::shared_ptr<mros::moveit_msgs::CostSource const> CostSourceConstPtr;

}
}
#endif
