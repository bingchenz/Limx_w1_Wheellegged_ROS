#ifndef _MROS_SRV_map_msgs_SetMapProjections_h
#define _MROS_SRV_map_msgs_SetMapProjections_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/map_msgs/ProjectedMapInfo.h"

namespace mros
{
namespace map_msgs
{

static const char SETMAPPROJECTIONS[] = "map_msgs/SetMapProjections";

  class SetMapProjectionsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    SetMapProjectionsRequest()
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETMAPPROJECTIONS; }
    static std::string getTypeStatic(){ return SETMAPPROJECTIONS; }
    virtual const std::string getMD5() const { return "d7980a33202421c8cd74565e57a4d229"; }
    static std::string getMD5Static(){ return "d7980a33202421c8cd74565e57a4d229"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsRequest> Ptr;
    typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsRequest> SetMapProjectionsRequestPtr;
typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsRequest const> SetMapProjectionsRequestConstPtr;

  class SetMapProjectionsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::map_msgs::ProjectedMapInfo _projected_maps_info_type;
      std::vector<_projected_maps_info_type> projected_maps_info;



    SetMapProjectionsResponse():
      projected_maps_info(0)
    {
      this->__id__ = 0;
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      *(__outbuffer__ + __offset__ + 0) = (this->__id__ >> (8 * 0)) & 0xFF;
      *(__outbuffer__ + __offset__ + 1) = (this->__id__ >> (8 * 1)) & 0xFF;
      *(__outbuffer__ + __offset__ + 2) = (this->__id__ >> (8 * 2)) & 0xFF;
      *(__outbuffer__ + __offset__ + 3) = (this->__id__ >> (8 * 3)) & 0xFF;
      __offset__ += 4;
      uint32_t __projected_maps_info_length__ = this->projected_maps_info.size();
      memcpy(__outbuffer__ + __offset__, &__projected_maps_info_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __projected_maps_info_length__; i++) {
        __offset__ += this->projected_maps_info[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      this->__id__ =  ((uint32_t) (*(__inbuffer__ + __offset__)));
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 1))) << (8 * 1);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 2))) << (8 * 2);
      this->__id__ |= ((uint32_t) (*(__inbuffer__ + __offset__ + 3))) << (8 * 3);
      __offset__ += 4;
      uint32_t __projected_maps_info_length__ = 0; 
      memcpy(&__projected_maps_info_length__, __inbuffer__ + __offset__, 4);
      this->projected_maps_info.resize(__projected_maps_info_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __projected_maps_info_length__; i++) {
        __offset__ += this->projected_maps_info[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __projected_maps_info_length__ = this->projected_maps_info.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __projected_maps_info_length__; i++) {
        __length_ += this->projected_maps_info[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_projected_maps_info__ = mros::json::Array(__root__["projected_maps_info"]);
        ((SetMapProjectionsResponse*)__msg__)->projected_maps_info.resize(__array_projected_maps_info__.Size()); 
        for( uint32_t i = 0; i < __array_projected_maps_info__.Size(); i++) {
          std::stringstream __stream_projected_maps_info__;
          mros::json::Writer::Write(__root__["projected_maps_info"][i], __stream_projected_maps_info__);
          ((SetMapProjectionsResponse*)__msg__)->projected_maps_info[i].parse(&((SetMapProjectionsResponse*)__msg__)->projected_maps_info[i], __stream_projected_maps_info__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __projected_maps_info_length__ = this->projected_maps_info.size();
      __echo__ += "\"projected_maps_info\":[";
      for( uint32_t i = 0; i < __projected_maps_info_length__; i++) {
        if( i == (__projected_maps_info_length__ - 1)) {
          __echo__ += this->projected_maps_info[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->projected_maps_info[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETMAPPROJECTIONS; }
    static std::string getTypeStatic(){ return SETMAPPROJECTIONS; }
    virtual const std::string getMD5() const { return "d7980a33202421c8cd74565e57a4d229"; }
    static std::string getMD5Static(){ return "d7980a33202421c8cd74565e57a4d229"; }
    virtual const std::string getDefinition() const { return "map_msgs/ProjectedMapInfo[] projected_maps_info\n================================================================================\nMSG: map_msgs/ProjectedMapInfo\nstring frame_id\nfloat64 x\nfloat64 y\nfloat64 width\nfloat64 height\nfloat64 min_z\nfloat64 max_z\n"; }
    static std::string getDefinitionStatic(){ return "map_msgs/ProjectedMapInfo[] projected_maps_info\n================================================================================\nMSG: map_msgs/ProjectedMapInfo\nstring frame_id\nfloat64 x\nfloat64 y\nfloat64 width\nfloat64 height\nfloat64 min_z\nfloat64 max_z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsResponse> Ptr;
    typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsResponse> SetMapProjectionsResponsePtr;
typedef std::shared_ptr<mros::map_msgs::SetMapProjectionsResponse const> SetMapProjectionsResponseConstPtr;

  class SetMapProjections {
    public:
    typedef SetMapProjectionsRequest Request;
    typedef SetMapProjectionsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
