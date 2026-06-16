#ifndef _MROS_MSG_geometry_msgs_Inertia_h
#define _MROS_MSG_geometry_msgs_Inertia_h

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

  class Inertia : public mros::Msg
  {
    public:
      typedef double _m_type;
      _m_type m;
      typedef mros::geometry_msgs::Vector3 _com_type;
      _com_type com;
      typedef double _ixx_type;
      _ixx_type ixx;
      typedef double _ixy_type;
      _ixy_type ixy;
      typedef double _ixz_type;
      _ixz_type ixz;
      typedef double _iyy_type;
      _iyy_type iyy;
      typedef double _iyz_type;
      _iyz_type iyz;
      typedef double _izz_type;
      _izz_type izz;



    Inertia():
      m(0),
      com(),
      ixx(0),
      ixy(0),
      ixz(0),
      iyy(0),
      iyz(0),
      izz(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &m, 8);
      __offset__ += 8;
      __offset__ += this->com.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &ixx, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &ixy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &ixz, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &iyy, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &iyz, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &izz, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&m, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      __offset__ += this->com.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&ixx, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&ixy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&ixz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&iyy, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&iyz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&izz, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 8;
      __length_ += this->com.serializedLength();
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((Inertia*)__msg__)->m = mros::json::Number(__root__["m"]).Value();
        std::stringstream __stream_com__;
        mros::json::Writer::Write(__root__["com"], __stream_com__);
        ((Inertia*)__msg__)->com.parse(&((Inertia*)__msg__)->com, __stream_com__.str());
        ((Inertia*)__msg__)->ixx = mros::json::Number(__root__["ixx"]).Value();
        ((Inertia*)__msg__)->ixy = mros::json::Number(__root__["ixy"]).Value();
        ((Inertia*)__msg__)->ixz = mros::json::Number(__root__["ixz"]).Value();
        ((Inertia*)__msg__)->iyy = mros::json::Number(__root__["iyy"]).Value();
        ((Inertia*)__msg__)->iyz = mros::json::Number(__root__["iyz"]).Value();
        ((Inertia*)__msg__)->izz = mros::json::Number(__root__["izz"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_m; ss_m << "\"m\":" << m <<",";
      __echo__ += ss_m.str();
      __echo__ += "\"com\":";
      __echo__ += this->com.echo();
      __echo__ += ",";
      std::stringstream ss_ixx; ss_ixx << "\"ixx\":" << ixx <<",";
      __echo__ += ss_ixx.str();
      std::stringstream ss_ixy; ss_ixy << "\"ixy\":" << ixy <<",";
      __echo__ += ss_ixy.str();
      std::stringstream ss_ixz; ss_ixz << "\"ixz\":" << ixz <<",";
      __echo__ += ss_ixz.str();
      std::stringstream ss_iyy; ss_iyy << "\"iyy\":" << iyy <<",";
      __echo__ += ss_iyy.str();
      std::stringstream ss_iyz; ss_iyz << "\"iyz\":" << iyz <<",";
      __echo__ += ss_iyz.str();
      std::stringstream ss_izz; ss_izz << "\"izz\":" << izz <<"";
      __echo__ += ss_izz.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "geometry_msgs/Inertia"; }
    static std::string getTypeStatic(){ return "geometry_msgs/Inertia"; }
    virtual const std::string getMD5() const { return "1d26e4bb6c83ff141c5cf0d883c2b0fe"; }
    static std::string getMD5Static(){ return "1d26e4bb6c83ff141c5cf0d883c2b0fe"; }
    virtual const std::string getDefinition() const { return "float64 m\ngeometry_msgs/Vector3 com\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "float64 m\ngeometry_msgs/Vector3 com\nfloat64 ixx\nfloat64 ixy\nfloat64 ixz\nfloat64 iyy\nfloat64 iyz\nfloat64 izz\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::geometry_msgs::Inertia> Ptr;
    typedef std::shared_ptr<mros::geometry_msgs::Inertia const> ConstPtr;
  };


typedef std::shared_ptr<mros::geometry_msgs::Inertia> InertiaPtr;
typedef std::shared_ptr<mros::geometry_msgs::Inertia const> InertiaConstPtr;

}
}
#endif
