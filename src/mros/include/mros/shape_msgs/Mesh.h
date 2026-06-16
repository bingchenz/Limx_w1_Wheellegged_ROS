#ifndef _MROS_MSG_shape_msgs_Mesh_h
#define _MROS_MSG_shape_msgs_Mesh_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/shape_msgs/MeshTriangle.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace shape_msgs
{

  class Mesh : public mros::Msg
  {
    public:
      typedef mros::shape_msgs::MeshTriangle _triangles_type;
      std::vector<_triangles_type> triangles;
      typedef mros::geometry_msgs::Point _vertices_type;
      std::vector<_vertices_type> vertices;



    Mesh():
      triangles(0),
      vertices(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __triangles_length__ = this->triangles.size();
      memcpy(__outbuffer__ + __offset__, &__triangles_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __triangles_length__; i++) {
        __offset__ += this->triangles[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __vertices_length__ = this->vertices.size();
      memcpy(__outbuffer__ + __offset__, &__vertices_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __vertices_length__; i++) {
        __offset__ += this->vertices[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __triangles_length__ = 0; 
      memcpy(&__triangles_length__, __inbuffer__ + __offset__, 4);
      this->triangles.resize(__triangles_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __triangles_length__; i++) {
        __offset__ += this->triangles[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      uint32_t __vertices_length__ = 0; 
      memcpy(&__vertices_length__, __inbuffer__ + __offset__, 4);
      this->vertices.resize(__vertices_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __vertices_length__; i++) {
        __offset__ += this->vertices[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __triangles_length__ = this->triangles.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __triangles_length__; i++) {
        __length_ += this->triangles[i].serializedLength();
      }
      uint32_t __vertices_length__ = this->vertices.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __vertices_length__; i++) {
        __length_ += this->vertices[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_triangles__ = mros::json::Array(__root__["triangles"]);
        ((Mesh*)__msg__)->triangles.resize(__array_triangles__.Size()); 
        for( uint32_t i = 0; i < __array_triangles__.Size(); i++) {
          std::stringstream __stream_triangles__;
          mros::json::Writer::Write(__root__["triangles"][i], __stream_triangles__);
          ((Mesh*)__msg__)->triangles[i].parse(&((Mesh*)__msg__)->triangles[i], __stream_triangles__.str());
        }
        mros::json::Array __array_vertices__ = mros::json::Array(__root__["vertices"]);
        ((Mesh*)__msg__)->vertices.resize(__array_vertices__.Size()); 
        for( uint32_t i = 0; i < __array_vertices__.Size(); i++) {
          std::stringstream __stream_vertices__;
          mros::json::Writer::Write(__root__["vertices"][i], __stream_vertices__);
          ((Mesh*)__msg__)->vertices[i].parse(&((Mesh*)__msg__)->vertices[i], __stream_vertices__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __triangles_length__ = this->triangles.size();
      __echo__ += "\"triangles\":[";
      for( uint32_t i = 0; i < __triangles_length__; i++) {
        if( i == (__triangles_length__ - 1)) {
          __echo__ += this->triangles[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->triangles[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __vertices_length__ = this->vertices.size();
      __echo__ += "\"vertices\":[";
      for( uint32_t i = 0; i < __vertices_length__; i++) {
        if( i == (__vertices_length__ - 1)) {
          __echo__ += this->vertices[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->vertices[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "shape_msgs/Mesh"; }
    static std::string getTypeStatic(){ return "shape_msgs/Mesh"; }
    virtual const std::string getMD5() const { return "1ffdae9486cd3316a121c578b47a85cc"; }
    static std::string getMD5Static(){ return "1ffdae9486cd3316a121c578b47a85cc"; }
    virtual const std::string getDefinition() const { return "shape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "shape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::shape_msgs::Mesh> Ptr;
    typedef std::shared_ptr<mros::shape_msgs::Mesh const> ConstPtr;
  };


typedef std::shared_ptr<mros::shape_msgs::Mesh> MeshPtr;
typedef std::shared_ptr<mros::shape_msgs::Mesh const> MeshConstPtr;

}
}
#endif
