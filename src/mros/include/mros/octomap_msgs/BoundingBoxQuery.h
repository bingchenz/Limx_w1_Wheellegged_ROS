#ifndef _MROS_SRV_octomap_msgs_BoundingBoxQuery_h
#define _MROS_SRV_octomap_msgs_BoundingBoxQuery_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Point.h"

namespace mros
{
namespace octomap_msgs
{

static const char BOUNDINGBOXQUERY[] = "octomap_msgs/BoundingBoxQuery";

  class BoundingBoxQueryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::geometry_msgs::Point _min_type;
      _min_type min;
      typedef mros::geometry_msgs::Point _max_type;
      _max_type max;



    BoundingBoxQueryRequest():
      min(),
      max()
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
      __offset__ += this->min.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->max.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->min.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->max.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->min.serializedLength();
      __length_ += this->max.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_min__;
        mros::json::Writer::Write(__root__["min"], __stream_min__);
        ((BoundingBoxQueryRequest*)__msg__)->min.parse(&((BoundingBoxQueryRequest*)__msg__)->min, __stream_min__.str());
        std::stringstream __stream_max__;
        mros::json::Writer::Write(__root__["max"], __stream_max__);
        ((BoundingBoxQueryRequest*)__msg__)->max.parse(&((BoundingBoxQueryRequest*)__msg__)->max, __stream_max__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"min\":";
      __echo__ += this->min.echo();
      __echo__ += ",";
      __echo__ += "\"max\":";
      __echo__ += this->max.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return BOUNDINGBOXQUERY; }
    static std::string getTypeStatic(){ return BOUNDINGBOXQUERY; }
    virtual const std::string getMD5() const { return "93aa3d73b866f04880927745f4aab303"; }
    static std::string getMD5Static(){ return "93aa3d73b866f04880927745f4aab303"; }
    virtual const std::string getDefinition() const { return "geometry_msgs/Point min\ngeometry_msgs/Point max\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "geometry_msgs/Point min\ngeometry_msgs/Point max\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryRequest> Ptr;
    typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryRequest> BoundingBoxQueryRequestPtr;
typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryRequest const> BoundingBoxQueryRequestConstPtr;

  class BoundingBoxQueryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    BoundingBoxQueryResponse()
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
    virtual const std::string getType() const { return BOUNDINGBOXQUERY; }
    static std::string getTypeStatic(){ return BOUNDINGBOXQUERY; }
    virtual const std::string getMD5() const { return "93aa3d73b866f04880927745f4aab303"; }
    static std::string getMD5Static(){ return "93aa3d73b866f04880927745f4aab303"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryResponse> Ptr;
    typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryResponse> BoundingBoxQueryResponsePtr;
typedef std::shared_ptr<mros::octomap_msgs::BoundingBoxQueryResponse const> BoundingBoxQueryResponseConstPtr;

  class BoundingBoxQuery {
    public:
    typedef BoundingBoxQueryRequest Request;
    typedef BoundingBoxQueryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
