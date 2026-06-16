#ifndef _MROS_SRV_ouster_ros_OSConfigSrv_h
#define _MROS_SRV_ouster_ros_OSConfigSrv_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace ouster_ros
{

static const char OSCONFIGSRV[] = "ouster_ros/OSConfigSrv";

  class OSConfigSrvRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    OSConfigSrvRequest()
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
    virtual const std::string getType() const { return OSCONFIGSRV; }
    static std::string getTypeStatic(){ return OSCONFIGSRV; }
    virtual const std::string getMD5() const { return "d37888e5a47bef783c189dec5351027e"; }
    static std::string getMD5Static(){ return "d37888e5a47bef783c189dec5351027e"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvRequest> Ptr;
    typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvRequest> OSConfigSrvRequestPtr;
typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvRequest const> OSConfigSrvRequestConstPtr;

  class OSConfigSrvResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _metadata_type;
      _metadata_type metadata;



    OSConfigSrvResponse():
      metadata("")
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
      uint32_t __length_metadata__ = this->metadata.size();
      memcpy(__outbuffer__ + __offset__, &__length_metadata__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->metadata.c_str(), __length_metadata__);
      __offset__ += __length_metadata__;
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
      uint32_t __length_metadata__ = 0;
      memcpy(&__length_metadata__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->metadata.assign((const char*)&__inbuffer__[__offset__], __length_metadata__);
      __offset__ += __length_metadata__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_metadata__ = this->metadata.size();
      __length_ += 4;
      __length_ += __length_metadata__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((OSConfigSrvResponse*)__msg__)->metadata = mros::json::String(__root__["metadata"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"metadata\":";
      __echo__ += matchString2(metadata);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return OSCONFIGSRV; }
    static std::string getTypeStatic(){ return OSCONFIGSRV; }
    virtual const std::string getMD5() const { return "d37888e5a47bef783c189dec5351027e"; }
    static std::string getMD5Static(){ return "d37888e5a47bef783c189dec5351027e"; }
    virtual const std::string getDefinition() const { return "string metadata\n"; }
    static std::string getDefinitionStatic(){ return "string metadata\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvResponse> Ptr;
    typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvResponse> OSConfigSrvResponsePtr;
typedef std::shared_ptr<mros::ouster_ros::OSConfigSrvResponse const> OSConfigSrvResponseConstPtr;

  class OSConfigSrv {
    public:
    typedef OSConfigSrvRequest Request;
    typedef OSConfigSrvResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
