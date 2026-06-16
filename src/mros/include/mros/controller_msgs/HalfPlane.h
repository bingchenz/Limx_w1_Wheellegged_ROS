#ifndef _MROS_MSG_controller_msgs_HalfPlane_h
#define _MROS_MSG_controller_msgs_HalfPlane_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace controller_msgs
{

  class HalfPlane : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef bool _succeed_type;
      _succeed_type succeed;
      typedef mros::geometry_msgs::Point _Bs_type;
      _Bs_type Bs;
      typedef mros::geometry_msgs::Point _Vertexs_type;
      std::vector<_Vertexs_type> Vertexs;
      typedef double _height_diff_type;
      _height_diff_type height_diff;



    HalfPlane():
      header(),
      succeed(0),
      Bs(),
      Vertexs(2),
      height_diff(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_succeed__;
      __u_succeed__.real__ = this->succeed;
      *(__outbuffer__ + __offset__ + 0) = (__u_succeed__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      __offset__ += this->Bs.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      for( uint32_t i = 0; i < 2; i++) {
        __offset__ += this->Vertexs[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &height_diff, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      union {
        bool real__;
        uint8_t base__;
      } __u_succeed__;
      __u_succeed__.base__ = 0;
      __u_succeed__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->succeed = __u_succeed__.real__;
      __offset__ += 1;
      __offset__ += this->Bs.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      for( uint32_t i = 0; i < 2; i++){
        __offset__ += this->Vertexs[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&height_diff, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 1;
      __length_ += this->Bs.serializedLength();
      for( uint32_t i = 0; i < 2; i++) {
        __length_ += this->Vertexs[i].serializedLength();
      }
      __length_ += 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((HalfPlane*)__msg__)->header.parse(&((HalfPlane*)__msg__)->header, __stream_header__.str());
        ((HalfPlane*)__msg__)->succeed = mros::json::Number(__root__["succeed"]).Value();
        std::stringstream __stream_Bs__;
        mros::json::Writer::Write(__root__["Bs"], __stream_Bs__);
        ((HalfPlane*)__msg__)->Bs.parse(&((HalfPlane*)__msg__)->Bs, __stream_Bs__.str());
        mros::json::Array __array_Vertexs__ = mros::json::Array(__root__["Vertexs"]);
        ((HalfPlane*)__msg__)->Vertexs.resize(2); 
        for( uint32_t i = 0; i < __array_Vertexs__.Size() && i < 2; i++) {
          std::stringstream __stream_Vertexs__;
          mros::json::Writer::Write(__root__["Vertexs"][i], __stream_Vertexs__);
          ((HalfPlane*)__msg__)->Vertexs[i].parse(&((HalfPlane*)__msg__)->Vertexs[i], __stream_Vertexs__.str());
        }
        ((HalfPlane*)__msg__)->height_diff = mros::json::Number(__root__["height_diff"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      std::stringstream ss_succeed; ss_succeed << "\"succeed\":" << succeed <<",";
      __echo__ += ss_succeed.str();
      __echo__ += "\"Bs\":";
      __echo__ += this->Bs.echo();
      __echo__ += ",";
      __echo__ += "\"Vertexs\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          __echo__ += this->Vertexs[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->Vertexs[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_height_diff; ss_height_diff << "\"height_diff\":" << height_diff <<"";
      __echo__ += ss_height_diff.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/HalfPlane"; }
    static std::string getTypeStatic(){ return "controller_msgs/HalfPlane"; }
    virtual const std::string getMD5() const { return "4b05acbf1c46a7dfbb248dd56de8fb1d"; }
    static std::string getMD5Static(){ return "4b05acbf1c46a7dfbb248dd56de8fb1d"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nbool succeed\ngeometry_msgs/Point Bs\ngeometry_msgs/Point[2] Vertexs\nfloat64 height_diff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nbool succeed\ngeometry_msgs/Point Bs\ngeometry_msgs/Point[2] Vertexs\nfloat64 height_diff\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::HalfPlane> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::HalfPlane const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::HalfPlane> HalfPlanePtr;
typedef std::shared_ptr<mros::controller_msgs::HalfPlane const> HalfPlaneConstPtr;

}
}
#endif
