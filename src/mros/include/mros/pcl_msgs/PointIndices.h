#ifndef _MROS_MSG_pcl_msgs_PointIndices_h
#define _MROS_MSG_pcl_msgs_PointIndices_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace pcl_msgs
{

  class PointIndices : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int32_t _indices_type;
      std::vector<_indices_type> indices;



    PointIndices():
      header(),
      indices(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __indices_length__ = this->indices.size();
      memcpy(__outbuffer__ + __offset__, &__indices_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->indices.data(), __indices_length__ * 4);
      __offset__ += __indices_length__ * 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __indices_length__ = 0; 
      memcpy(&__indices_length__, __inbuffer__ + __offset__, 4);
      this->indices.resize(__indices_length__); 
      __offset__ += 4;
      memcpy(this->indices.data(), __inbuffer__ + __offset__, __indices_length__ * 4);
      __offset__ += __indices_length__ * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __indices_length__ = this->indices.size();
      __length_ += 4;
      __length_ += __indices_length__ * 4;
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
        ((PointIndices*)__msg__)->header.parse(&((PointIndices*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_indices__ = mros::json::Array(__root__["indices"]);
        ((PointIndices*)__msg__)->indices.resize(__array_indices__.Size()); 
        for( uint32_t i = 0; i < __array_indices__.Size(); i++) {
          ((PointIndices*)__msg__)->indices[i] = mros::json::Number(__root__["indices"][i]).Value();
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
      uint32_t __indices_length__ = this->indices.size();
      __echo__ += "\"indices\":[";
      for( uint32_t i = 0; i < __indices_length__; i++) {
        if( i == (__indices_length__ - 1)) {
          std::stringstream ss_indicesi; ss_indicesi << indices[i] <<"";
          __echo__ += ss_indicesi.str();
        } else {
          std::stringstream ss_indicesi; ss_indicesi << indices[i] <<",";
          __echo__ += ss_indicesi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "pcl_msgs/PointIndices"; }
    static std::string getTypeStatic(){ return "pcl_msgs/PointIndices"; }
    virtual const std::string getMD5() const { return "458c7998b7eaf99908256472e273b3d4"; }
    static std::string getMD5Static(){ return "458c7998b7eaf99908256472e273b3d4"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint32[] indices\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint32[] indices\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::pcl_msgs::PointIndices> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::PointIndices const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::PointIndices> PointIndicesPtr;
typedef std::shared_ptr<mros::pcl_msgs::PointIndices const> PointIndicesConstPtr;

}
}
#endif
