#ifndef _MROS_MSG_controller_msgs_Plane_h
#define _MROS_MSG_controller_msgs_Plane_h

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

  class Plane : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _A_type;
      std::vector<_A_type> A;
      typedef int16_t _bound_num_type;
      _bound_num_type bound_num;
      typedef mros::geometry_msgs::Point _Bs_type;
      std::vector<_Bs_type> Bs;
      typedef mros::geometry_msgs::Point _Vertexs_type;
      std::vector<_Vertexs_type> Vertexs;
      typedef double _center_type;
      std::vector<_center_type> center;
      typedef double _area_type;
      _area_type area;



    Plane():
      header(),
      A(3, 0.0),
      bound_num(0),
      Bs(8),
      Vertexs(8),
      center(3, 0.0),
      area(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->A.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, &bound_num, 2);
      __offset__ += 2;
      for( uint32_t i = 0; i < 8; i++) {
        __offset__ += this->Bs[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      for( uint32_t i = 0; i < 8; i++) {
        __offset__ += this->Vertexs[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, this->center.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, &area, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->A.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(&bound_num, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      for( uint32_t i = 0; i < 8; i++){
        __offset__ += this->Bs[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      for( uint32_t i = 0; i < 8; i++){
        __offset__ += this->Vertexs[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(this->center.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(&area, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 8;
      __length_ += 2;
      for( uint32_t i = 0; i < 8; i++) {
        __length_ += this->Bs[i].serializedLength();
      }
      for( uint32_t i = 0; i < 8; i++) {
        __length_ += this->Vertexs[i].serializedLength();
      }
      __length_ += 3 * 8;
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
        ((Plane*)__msg__)->header.parse(&((Plane*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_A__ = mros::json::Array(__root__["A"]);
        ((Plane*)__msg__)->A.resize(3); 
        for( uint32_t i = 0; i < __array_A__.Size() && i < 3; i++) {
          ((Plane*)__msg__)->A[i] = mros::json::Number(__root__["A"][i]).Value();
        }
        ((Plane*)__msg__)->bound_num = mros::json::Number(__root__["bound_num"]).Value();
        mros::json::Array __array_Bs__ = mros::json::Array(__root__["Bs"]);
        ((Plane*)__msg__)->Bs.resize(8); 
        for( uint32_t i = 0; i < __array_Bs__.Size() && i < 8; i++) {
          std::stringstream __stream_Bs__;
          mros::json::Writer::Write(__root__["Bs"][i], __stream_Bs__);
          ((Plane*)__msg__)->Bs[i].parse(&((Plane*)__msg__)->Bs[i], __stream_Bs__.str());
        }
        mros::json::Array __array_Vertexs__ = mros::json::Array(__root__["Vertexs"]);
        ((Plane*)__msg__)->Vertexs.resize(8); 
        for( uint32_t i = 0; i < __array_Vertexs__.Size() && i < 8; i++) {
          std::stringstream __stream_Vertexs__;
          mros::json::Writer::Write(__root__["Vertexs"][i], __stream_Vertexs__);
          ((Plane*)__msg__)->Vertexs[i].parse(&((Plane*)__msg__)->Vertexs[i], __stream_Vertexs__.str());
        }
        mros::json::Array __array_center__ = mros::json::Array(__root__["center"]);
        ((Plane*)__msg__)->center.resize(3); 
        for( uint32_t i = 0; i < __array_center__.Size() && i < 3; i++) {
          ((Plane*)__msg__)->center[i] = mros::json::Number(__root__["center"][i]).Value();
        }
        ((Plane*)__msg__)->area = mros::json::Number(__root__["area"]).Value();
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
      __echo__ += "\"A\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_Ai; ss_Ai << A[i] <<"";
          __echo__ += ss_Ai.str();
        } else {
          std::stringstream ss_Ai; ss_Ai << A[i] <<",";
          __echo__ += ss_Ai.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_bound_num; ss_bound_num << "\"bound_num\":" << bound_num <<",";
      __echo__ += ss_bound_num.str();
      __echo__ += "\"Bs\":[";
      for( uint32_t i = 0; i < 8; i++) {
        if( i == (8 - 1)) {
          __echo__ += this->Bs[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->Bs[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"Vertexs\":[";
      for( uint32_t i = 0; i < 8; i++) {
        if( i == (8 - 1)) {
          __echo__ += this->Vertexs[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->Vertexs[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      __echo__ += "\"center\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_centeri; ss_centeri << center[i] <<"";
          __echo__ += ss_centeri.str();
        } else {
          std::stringstream ss_centeri; ss_centeri << center[i] <<",";
          __echo__ += ss_centeri.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_area; ss_area << "\"area\":" << area <<"";
      __echo__ += ss_area.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/Plane"; }
    static std::string getTypeStatic(){ return "controller_msgs/Plane"; }
    virtual const std::string getMD5() const { return "ebd5694fa79a5e167383d05ac14f390c"; }
    static std::string getMD5Static(){ return "ebd5694fa79a5e167383d05ac14f390c"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[3] A\nint16 bound_num\ngeometry_msgs/Point[8] Bs\ngeometry_msgs/Point[8] Vertexs\nfloat64[3] center\nfloat64 area\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[3] A\nint16 bound_num\ngeometry_msgs/Point[8] Bs\ngeometry_msgs/Point[8] Vertexs\nfloat64[3] center\nfloat64 area\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::Plane> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::Plane const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::Plane> PlanePtr;
typedef std::shared_ptr<mros::controller_msgs::Plane const> PlaneConstPtr;

}
}
#endif
