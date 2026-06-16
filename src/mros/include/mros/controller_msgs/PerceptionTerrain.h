#ifndef _MROS_MSG_controller_msgs_PerceptionTerrain_h
#define _MROS_MSG_controller_msgs_PerceptionTerrain_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/controller_msgs/Plane.h"

namespace mros
{
namespace controller_msgs
{

  class PerceptionTerrain : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef double _pos_type;
      std::vector<_pos_type> pos;
      typedef double _quat_type;
      std::vector<_quat_type> quat;
      typedef double _stair_depth_type;
      _stair_depth_type stair_depth;
      typedef double _stair_height_type;
      _stair_height_type stair_height;
      typedef int16_t _lateral_factor_type;
      _lateral_factor_type lateral_factor;
      typedef double _yaw_error_type;
      _yaw_error_type yaw_error;
      typedef int16_t _plane_num_type;
      _plane_num_type plane_num;
      typedef bool _build_stairs_type;
      _build_stairs_type build_stairs;
      typedef double _stair_origin_type;
      std::vector<_stair_origin_type> stair_origin;
      typedef int64_t _iter_plane_type;
      _iter_plane_type iter_plane;
      typedef bool _reach_post_stair_type;
      _reach_post_stair_type reach_post_stair;
      typedef mros::controller_msgs::Plane _planes_type;
      std::vector<_planes_type> planes;



    PerceptionTerrain():
      header(),
      pos(3, 0.0),
      quat(4, 0.0),
      stair_depth(0),
      stair_height(0),
      lateral_factor(0),
      yaw_error(0),
      plane_num(0),
      build_stairs(0),
      stair_origin(3, 0.0),
      iter_plane(0),
      reach_post_stair(0),
      planes(30)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, this->pos.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, this->quat.data(), 4 * 8);
      __offset__ += 4 * 8;
      memcpy(__outbuffer__ + __offset__, &stair_depth, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &stair_height, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &lateral_factor, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &yaw_error, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &plane_num, 2);
      __offset__ += 2;
      union {
        bool real__;
        uint8_t base__;
      } __u_build_stairs__;
      __u_build_stairs__.real__ = this->build_stairs;
      *(__outbuffer__ + __offset__ + 0) = (__u_build_stairs__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, this->stair_origin.data(), 3 * 8);
      __offset__ += 3 * 8;
      memcpy(__outbuffer__ + __offset__, &iter_plane, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_reach_post_stair__;
      __u_reach_post_stair__.real__ = this->reach_post_stair;
      *(__outbuffer__ + __offset__ + 0) = (__u_reach_post_stair__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      for( uint32_t i = 0; i < 30; i++) {
        __offset__ += this->planes[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(this->pos.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(this->quat.data(), __inbuffer__ + __offset__, 4 * 8);
      __offset__ += 4 * 8;
      memcpy(&stair_depth, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&stair_height, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&lateral_factor, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&yaw_error, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&plane_num, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      union {
        bool real__;
        uint8_t base__;
      } __u_build_stairs__;
      __u_build_stairs__.base__ = 0;
      __u_build_stairs__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->build_stairs = __u_build_stairs__.real__;
      __offset__ += 1;
      memcpy(this->stair_origin.data(), __inbuffer__ + __offset__, 3 * 8);
      __offset__ += 3 * 8;
      memcpy(&iter_plane, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_reach_post_stair__;
      __u_reach_post_stair__.base__ = 0;
      __u_reach_post_stair__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->reach_post_stair = __u_reach_post_stair__.real__;
      __offset__ += 1;
      for( uint32_t i = 0; i < 30; i++){
        __offset__ += this->planes[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 3 * 8;
      __length_ += 4 * 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 2;
      __length_ += 8;
      __length_ += 2;
      __length_ += 1;
      __length_ += 3 * 8;
      __length_ += 8;
      __length_ += 1;
      for( uint32_t i = 0; i < 30; i++) {
        __length_ += this->planes[i].serializedLength();
      }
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
        ((PerceptionTerrain*)__msg__)->header.parse(&((PerceptionTerrain*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_pos__ = mros::json::Array(__root__["pos"]);
        ((PerceptionTerrain*)__msg__)->pos.resize(3); 
        for( uint32_t i = 0; i < __array_pos__.Size() && i < 3; i++) {
          ((PerceptionTerrain*)__msg__)->pos[i] = mros::json::Number(__root__["pos"][i]).Value();
        }
        mros::json::Array __array_quat__ = mros::json::Array(__root__["quat"]);
        ((PerceptionTerrain*)__msg__)->quat.resize(4); 
        for( uint32_t i = 0; i < __array_quat__.Size() && i < 4; i++) {
          ((PerceptionTerrain*)__msg__)->quat[i] = mros::json::Number(__root__["quat"][i]).Value();
        }
        ((PerceptionTerrain*)__msg__)->stair_depth = mros::json::Number(__root__["stair_depth"]).Value();
        ((PerceptionTerrain*)__msg__)->stair_height = mros::json::Number(__root__["stair_height"]).Value();
        ((PerceptionTerrain*)__msg__)->lateral_factor = mros::json::Number(__root__["lateral_factor"]).Value();
        ((PerceptionTerrain*)__msg__)->yaw_error = mros::json::Number(__root__["yaw_error"]).Value();
        ((PerceptionTerrain*)__msg__)->plane_num = mros::json::Number(__root__["plane_num"]).Value();
        ((PerceptionTerrain*)__msg__)->build_stairs = mros::json::Number(__root__["build_stairs"]).Value();
        mros::json::Array __array_stair_origin__ = mros::json::Array(__root__["stair_origin"]);
        ((PerceptionTerrain*)__msg__)->stair_origin.resize(3); 
        for( uint32_t i = 0; i < __array_stair_origin__.Size() && i < 3; i++) {
          ((PerceptionTerrain*)__msg__)->stair_origin[i] = mros::json::Number(__root__["stair_origin"][i]).Value();
        }
        ((PerceptionTerrain*)__msg__)->iter_plane = mros::json::Number(__root__["iter_plane"]).Value();
        ((PerceptionTerrain*)__msg__)->reach_post_stair = mros::json::Number(__root__["reach_post_stair"]).Value();
        mros::json::Array __array_planes__ = mros::json::Array(__root__["planes"]);
        ((PerceptionTerrain*)__msg__)->planes.resize(30); 
        for( uint32_t i = 0; i < __array_planes__.Size() && i < 30; i++) {
          std::stringstream __stream_planes__;
          mros::json::Writer::Write(__root__["planes"][i], __stream_planes__);
          ((PerceptionTerrain*)__msg__)->planes[i].parse(&((PerceptionTerrain*)__msg__)->planes[i], __stream_planes__.str());
        }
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
      __echo__ += "\"pos\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_posi; ss_posi << pos[i] <<"";
          __echo__ += ss_posi.str();
        } else {
          std::stringstream ss_posi; ss_posi << pos[i] <<",";
          __echo__ += ss_posi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"quat\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_quati; ss_quati << quat[i] <<"";
          __echo__ += ss_quati.str();
        } else {
          std::stringstream ss_quati; ss_quati << quat[i] <<",";
          __echo__ += ss_quati.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_stair_depth; ss_stair_depth << "\"stair_depth\":" << stair_depth <<",";
      __echo__ += ss_stair_depth.str();
      std::stringstream ss_stair_height; ss_stair_height << "\"stair_height\":" << stair_height <<",";
      __echo__ += ss_stair_height.str();
      std::stringstream ss_lateral_factor; ss_lateral_factor << "\"lateral_factor\":" << lateral_factor <<",";
      __echo__ += ss_lateral_factor.str();
      std::stringstream ss_yaw_error; ss_yaw_error << "\"yaw_error\":" << yaw_error <<",";
      __echo__ += ss_yaw_error.str();
      std::stringstream ss_plane_num; ss_plane_num << "\"plane_num\":" << plane_num <<",";
      __echo__ += ss_plane_num.str();
      std::stringstream ss_build_stairs; ss_build_stairs << "\"build_stairs\":" << build_stairs <<",";
      __echo__ += ss_build_stairs.str();
      __echo__ += "\"stair_origin\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_stair_origini; ss_stair_origini << stair_origin[i] <<"";
          __echo__ += ss_stair_origini.str();
        } else {
          std::stringstream ss_stair_origini; ss_stair_origini << stair_origin[i] <<",";
          __echo__ += ss_stair_origini.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_iter_plane; ss_iter_plane << "\"iter_plane\":" << iter_plane <<",";
      __echo__ += ss_iter_plane.str();
      std::stringstream ss_reach_post_stair; ss_reach_post_stair << "\"reach_post_stair\":" << reach_post_stair <<",";
      __echo__ += ss_reach_post_stair.str();
      __echo__ += "\"planes\":[";
      for( uint32_t i = 0; i < 30; i++) {
        if( i == (30 - 1)) {
          __echo__ += this->planes[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->planes[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "controller_msgs/PerceptionTerrain"; }
    static std::string getTypeStatic(){ return "controller_msgs/PerceptionTerrain"; }
    virtual const std::string getMD5() const { return "83e5fa257af87084d5d9b3bc17517b07"; }
    static std::string getMD5Static(){ return "83e5fa257af87084d5d9b3bc17517b07"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nfloat64[3] pos\nfloat64[4] quat\nfloat64 stair_depth\nfloat64 stair_height\nint16 lateral_factor\nfloat64 yaw_error\nint16 plane_num\nbool build_stairs\nfloat64[3] stair_origin\nint64 iter_plane\nbool reach_post_stair\ncontroller_msgs/Plane[30] planes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/Plane\nstd_msgs/Header header\nfloat64[3] A\nint16 bound_num\ngeometry_msgs/Point[8] Bs\ngeometry_msgs/Point[8] Vertexs\nfloat64[3] center\nfloat64 area\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nfloat64[3] pos\nfloat64[4] quat\nfloat64 stair_depth\nfloat64 stair_height\nint16 lateral_factor\nfloat64 yaw_error\nint16 plane_num\nbool build_stairs\nfloat64[3] stair_origin\nint64 iter_plane\nbool reach_post_stair\ncontroller_msgs/Plane[30] planes\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: controller_msgs/Plane\nstd_msgs/Header header\nfloat64[3] A\nint16 bound_num\ngeometry_msgs/Point[8] Bs\ngeometry_msgs/Point[8] Vertexs\nfloat64[3] center\nfloat64 area\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::controller_msgs::PerceptionTerrain> Ptr;
    typedef std::shared_ptr<mros::controller_msgs::PerceptionTerrain const> ConstPtr;
  };


typedef std::shared_ptr<mros::controller_msgs::PerceptionTerrain> PerceptionTerrainPtr;
typedef std::shared_ptr<mros::controller_msgs::PerceptionTerrain const> PerceptionTerrainConstPtr;

}
}
#endif
