#ifndef _MROS_SRV_control_toolbox_SetPidGains_h
#define _MROS_SRV_control_toolbox_SetPidGains_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace control_toolbox
{

static const char SETPIDGAINS[] = "control_toolbox/SetPidGains";

  class SetPidGainsRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef double _p_type;
      _p_type p;
      typedef double _i_type;
      _i_type i;
      typedef double _d_type;
      _d_type d;
      typedef double _i_clamp_type;
      _i_clamp_type i_clamp;
      typedef bool _antiwindup_type;
      _antiwindup_type antiwindup;



    SetPidGainsRequest():
      p(0),
      i(0),
      d(0),
      i_clamp(0),
      antiwindup(0)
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
      memcpy(__outbuffer__ + __offset__, &p, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &d, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &i_clamp, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_antiwindup__;
      __u_antiwindup__.real__ = this->antiwindup;
      *(__outbuffer__ + __offset__ + 0) = (__u_antiwindup__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      memcpy(&p, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&d, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&i_clamp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      union {
        bool real__;
        uint8_t base__;
      } __u_antiwindup__;
      __u_antiwindup__.base__ = 0;
      __u_antiwindup__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->antiwindup = __u_antiwindup__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SetPidGainsRequest*)__msg__)->p = mros::json::Number(__root__["p"]).Value();
        ((SetPidGainsRequest*)__msg__)->i = mros::json::Number(__root__["i"]).Value();
        ((SetPidGainsRequest*)__msg__)->d = mros::json::Number(__root__["d"]).Value();
        ((SetPidGainsRequest*)__msg__)->i_clamp = mros::json::Number(__root__["i_clamp"]).Value();
        ((SetPidGainsRequest*)__msg__)->antiwindup = mros::json::Number(__root__["antiwindup"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_p; ss_p << "\"p\":" << p <<",";
      __echo__ += ss_p.str();
      std::stringstream ss_i; ss_i << "\"i\":" << i <<",";
      __echo__ += ss_i.str();
      std::stringstream ss_d; ss_d << "\"d\":" << d <<",";
      __echo__ += ss_d.str();
      std::stringstream ss_i_clamp; ss_i_clamp << "\"i_clamp\":" << i_clamp <<",";
      __echo__ += ss_i_clamp.str();
      std::stringstream ss_antiwindup; ss_antiwindup << "\"antiwindup\":" << antiwindup <<"";
      __echo__ += ss_antiwindup.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SETPIDGAINS; }
    static std::string getTypeStatic(){ return SETPIDGAINS; }
    virtual const std::string getMD5() const { return "4a43159879643e60937bf2893b633607"; }
    static std::string getMD5Static(){ return "4a43159879643e60937bf2893b633607"; }
    virtual const std::string getDefinition() const { return "float64 p\nfloat64 i\nfloat64 d\nfloat64 i_clamp\nbool antiwindup\n"; }
    static std::string getDefinitionStatic(){ return "float64 p\nfloat64 i\nfloat64 d\nfloat64 i_clamp\nbool antiwindup\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_toolbox::SetPidGainsRequest> Ptr;
    typedef std::shared_ptr<mros::control_toolbox::SetPidGainsRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_toolbox::SetPidGainsRequest> SetPidGainsRequestPtr;
typedef std::shared_ptr<mros::control_toolbox::SetPidGainsRequest const> SetPidGainsRequestConstPtr;

  class SetPidGainsResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    SetPidGainsResponse()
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
    virtual const std::string getType() const { return SETPIDGAINS; }
    static std::string getTypeStatic(){ return SETPIDGAINS; }
    virtual const std::string getMD5() const { return "4a43159879643e60937bf2893b633607"; }
    static std::string getMD5Static(){ return "4a43159879643e60937bf2893b633607"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_toolbox::SetPidGainsResponse> Ptr;
    typedef std::shared_ptr<mros::control_toolbox::SetPidGainsResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_toolbox::SetPidGainsResponse> SetPidGainsResponsePtr;
typedef std::shared_ptr<mros::control_toolbox::SetPidGainsResponse const> SetPidGainsResponseConstPtr;

  class SetPidGains {
    public:
    typedef SetPidGainsRequest Request;
    typedef SetPidGainsResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
