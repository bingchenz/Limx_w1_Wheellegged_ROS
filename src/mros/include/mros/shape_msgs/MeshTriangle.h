#ifndef _MROS_MSG_shape_msgs_MeshTriangle_h
#define _MROS_MSG_shape_msgs_MeshTriangle_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace shape_msgs
{

  class MeshTriangle : public mros::Msg
  {
    public:
      typedef uint32_t _vertex_indices_type;
      std::vector<_vertex_indices_type> vertex_indices;



    MeshTriangle():
      vertex_indices(3, 0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, this->vertex_indices.data(), 3 * 4);
      __offset__ += 3 * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(this->vertex_indices.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 3 * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_vertex_indices__ = mros::json::Array(__root__["vertex_indices"]);
        ((MeshTriangle*)__msg__)->vertex_indices.resize(3); 
        for( uint32_t i = 0; i < __array_vertex_indices__.Size() && i < 3; i++) {
          ((MeshTriangle*)__msg__)->vertex_indices[i] = mros::json::Number(__root__["vertex_indices"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"vertex_indices\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_vertex_indicesi; ss_vertex_indicesi << vertex_indices[i] <<"";
          __echo__ += ss_vertex_indicesi.str();
        } else {
          std::stringstream ss_vertex_indicesi; ss_vertex_indicesi << vertex_indices[i] <<",";
          __echo__ += ss_vertex_indicesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "shape_msgs/MeshTriangle"; }
    static std::string getTypeStatic(){ return "shape_msgs/MeshTriangle"; }
    virtual const std::string getMD5() const { return "23688b2e6d2de3d32fe8af104a903253"; }
    static std::string getMD5Static(){ return "23688b2e6d2de3d32fe8af104a903253"; }
    virtual const std::string getDefinition() const { return "uint32[3] vertex_indices\n"; }
    static std::string getDefinitionStatic(){ return "uint32[3] vertex_indices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::shape_msgs::MeshTriangle> Ptr;
    typedef std::shared_ptr<mros::shape_msgs::MeshTriangle const> ConstPtr;
  };


typedef std::shared_ptr<mros::shape_msgs::MeshTriangle> MeshTrianglePtr;
typedef std::shared_ptr<mros::shape_msgs::MeshTriangle const> MeshTriangleConstPtr;

}
}
#endif
