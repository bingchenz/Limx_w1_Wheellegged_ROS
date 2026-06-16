#ifndef _MROS_SRV_microstrain_inertial_msgs_Mip3dmCaptureGyroBias_h
#define _MROS_SRV_microstrain_inertial_msgs_Mip3dmCaptureGyroBias_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

static const char MIP3DMCAPTUREGYROBIAS[] = "microstrain_inertial_msgs/Mip3dmCaptureGyroBias";

  class Mip3dmCaptureGyroBiasRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    Mip3dmCaptureGyroBiasRequest()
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
    virtual const std::string getType() const { return MIP3DMCAPTUREGYROBIAS; }
    static std::string getTypeStatic(){ return MIP3DMCAPTUREGYROBIAS; }
    virtual const std::string getMD5() const { return "c3544fdea5e4e5d21daeac4669eef238"; }
    static std::string getMD5Static(){ return "c3544fdea5e4e5d21daeac4669eef238"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasRequest> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasRequest> Mip3dmCaptureGyroBiasRequestPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasRequest const> Mip3dmCaptureGyroBiasRequestConstPtr;

  class Mip3dmCaptureGyroBiasResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef float _bias_type;
      std::vector<_bias_type> bias;



    Mip3dmCaptureGyroBiasResponse():
      bias(3, 0.0)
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
      memcpy(__outbuffer__ + __offset__, this->bias.data(), 3 * 4);
      __offset__ += 3 * 4;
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
      memcpy(this->bias.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 3 * 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_bias__ = mros::json::Array(__root__["bias"]);
        ((Mip3dmCaptureGyroBiasResponse*)__msg__)->bias.resize(3); 
        for( uint32_t i = 0; i < __array_bias__.Size() && i < 3; i++) {
          ((Mip3dmCaptureGyroBiasResponse*)__msg__)->bias[i] = mros::json::Number(__root__["bias"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"bias\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_biasi; ss_biasi << bias[i] <<"";
          __echo__ += ss_biasi.str();
        } else {
          std::stringstream ss_biasi; ss_biasi << bias[i] <<",";
          __echo__ += ss_biasi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return MIP3DMCAPTUREGYROBIAS; }
    static std::string getTypeStatic(){ return MIP3DMCAPTUREGYROBIAS; }
    virtual const std::string getMD5() const { return "c3544fdea5e4e5d21daeac4669eef238"; }
    static std::string getMD5Static(){ return "c3544fdea5e4e5d21daeac4669eef238"; }
    virtual const std::string getDefinition() const { return "float32[3] bias\n"; }
    static std::string getDefinitionStatic(){ return "float32[3] bias\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasResponse> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasResponse> Mip3dmCaptureGyroBiasResponsePtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasResponse const> Mip3dmCaptureGyroBiasResponseConstPtr;

  class Mip3dmCaptureGyroBias {
    public:
    typedef Mip3dmCaptureGyroBiasRequest Request;
    typedef Mip3dmCaptureGyroBiasResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
