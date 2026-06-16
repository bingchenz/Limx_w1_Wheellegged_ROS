#ifndef _MROS_SRV_microstrain_inertial_msgs_MipBaseGetDeviceInformation_h
#define _MROS_SRV_microstrain_inertial_msgs_MipBaseGetDeviceInformation_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/microstrain_inertial_msgs/MipBaseDeviceInfo.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

static const char MIPBASEGETDEVICEINFORMATION[] = "microstrain_inertial_msgs/MipBaseGetDeviceInformation";

  class MipBaseGetDeviceInformationRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    MipBaseGetDeviceInformationRequest()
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
    virtual const std::string getType() const { return MIPBASEGETDEVICEINFORMATION; }
    static std::string getTypeStatic(){ return MIPBASEGETDEVICEINFORMATION; }
    virtual const std::string getMD5() const { return "2c655b109370cba7cdc7620bb1869aa5"; }
    static std::string getMD5Static(){ return "2c655b109370cba7cdc7620bb1869aa5"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationRequest> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationRequest> MipBaseGetDeviceInformationRequestPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationRequest const> MipBaseGetDeviceInformationRequestConstPtr;

  class MipBaseGetDeviceInformationResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::microstrain_inertial_msgs::MipBaseDeviceInfo _device_info_type;
      _device_info_type device_info;



    MipBaseGetDeviceInformationResponse():
      device_info()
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
      __offset__ += this->device_info.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->device_info.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->device_info.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_device_info__;
        mros::json::Writer::Write(__root__["device_info"], __stream_device_info__);
        ((MipBaseGetDeviceInformationResponse*)__msg__)->device_info.parse(&((MipBaseGetDeviceInformationResponse*)__msg__)->device_info, __stream_device_info__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"device_info\":";
      __echo__ += this->device_info.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MIPBASEGETDEVICEINFORMATION; }
    static std::string getTypeStatic(){ return MIPBASEGETDEVICEINFORMATION; }
    virtual const std::string getMD5() const { return "2c655b109370cba7cdc7620bb1869aa5"; }
    static std::string getMD5Static(){ return "2c655b109370cba7cdc7620bb1869aa5"; }
    virtual const std::string getDefinition() const { return "microstrain_inertial_msgs/MipBaseDeviceInfo device_info\n================================================================================\nMSG: microstrain_inertial_msgs/MipBaseDeviceInfo\nstring firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static std::string getDefinitionStatic(){ return "microstrain_inertial_msgs/MipBaseDeviceInfo device_info\n================================================================================\nMSG: microstrain_inertial_msgs/MipBaseDeviceInfo\nstring firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationResponse> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationResponse> MipBaseGetDeviceInformationResponsePtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationResponse const> MipBaseGetDeviceInformationResponseConstPtr;

  class MipBaseGetDeviceInformation {
    public:
    typedef MipBaseGetDeviceInformationRequest Request;
    typedef MipBaseGetDeviceInformationResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
