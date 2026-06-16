#ifndef _MROS_MSG_pcl_msgs_Vertices_h
#define _MROS_MSG_pcl_msgs_Vertices_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace pcl_msgs
{

  class Vertices : public mros::Msg
  {
    public:
      typedef uint32_t _vertices_type;
      std::vector<_vertices_type> vertices;



    Vertices():
      vertices(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __vertices_length__ = this->vertices.size();
      memcpy(__outbuffer__ + __offset__, &__vertices_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->vertices.data(), __vertices_length__ * 4);
      __offset__ += __vertices_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __vertices_length__ = 0; 
      memcpy(&__vertices_length__, __inbuffer__ + __offset__, 4);
      this->vertices.resize(__vertices_length__); 
      __offset__ += 4;
      memcpy(this->vertices.data(), __inbuffer__ + __offset__, __vertices_length__ * 4);
      __offset__ += __vertices_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __vertices_length__ = this->vertices.size();
      __length_ += 4;
      __length_ += __vertices_length__ * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_vertices__ = mros::json::Array(__root__["vertices"]);
        ((Vertices*)__msg__)->vertices.resize(__array_vertices__.Size()); 
        for( uint32_t i = 0; i < __array_vertices__.Size(); i++) {
          ((Vertices*)__msg__)->vertices[i] = mros::json::Number(__root__["vertices"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __vertices_length__ = this->vertices.size();
      __echo__ += "\"vertices\":[";
      for( uint32_t i = 0; i < __vertices_length__; i++) {
        if( i == (__vertices_length__ - 1)) {
          std::stringstream ss_verticesi; ss_verticesi << vertices[i] <<"";
          __echo__ += ss_verticesi.str();
        } else {
          std::stringstream ss_verticesi; ss_verticesi << vertices[i] <<",";
          __echo__ += ss_verticesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "pcl_msgs/Vertices"; }
    static std::string getTypeStatic(){ return "pcl_msgs/Vertices"; }
    virtual const std::string getMD5() const { return "39bd7b1c23763ddd1b882b97cb7cfe11"; }
    static std::string getMD5Static(){ return "39bd7b1c23763ddd1b882b97cb7cfe11"; }
    virtual const std::string getDefinition() const { return "uint32[] vertices\n"; }
    static std::string getDefinitionStatic(){ return "uint32[] vertices\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::pcl_msgs::Vertices> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::Vertices const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::Vertices> VerticesPtr;
typedef std::shared_ptr<mros::pcl_msgs::Vertices const> VerticesConstPtr;

}
}
#endif
