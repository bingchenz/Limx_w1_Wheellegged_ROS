#ifndef _MROS_SRV_control_msgs_QueryCalibrationState_h
#define _MROS_SRV_control_msgs_QueryCalibrationState_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace control_msgs
{

static const char QUERYCALIBRATIONSTATE[] = "control_msgs/QueryCalibrationState";

  class QueryCalibrationStateRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:



    QueryCalibrationStateRequest()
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
    virtual const std::string getType() const { return QUERYCALIBRATIONSTATE; }
    static std::string getTypeStatic(){ return QUERYCALIBRATIONSTATE; }
    virtual const std::string getMD5() const { return "28af3beedcb84986b8e470dc5470507d"; }
    static std::string getMD5Static(){ return "28af3beedcb84986b8e470dc5470507d"; }
    virtual const std::string getDefinition() const { return ""; }
    static std::string getDefinitionStatic(){ return ""; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateRequest> Ptr;
    typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateRequest> QueryCalibrationStateRequestPtr;
typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateRequest const> QueryCalibrationStateRequestConstPtr;

  class QueryCalibrationStateResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _is_calibrated_type;
      _is_calibrated_type is_calibrated;



    QueryCalibrationStateResponse():
      is_calibrated(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_is_calibrated__;
      __u_is_calibrated__.real__ = this->is_calibrated;
      *(__outbuffer__ + __offset__ + 0) = (__u_is_calibrated__.base__ >> (8 * 0)) & 0xFF;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_is_calibrated__;
      __u_is_calibrated__.base__ = 0;
      __u_is_calibrated__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->is_calibrated = __u_is_calibrated__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((QueryCalibrationStateResponse*)__msg__)->is_calibrated = mros::json::Number(__root__["is_calibrated"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_is_calibrated; ss_is_calibrated << "\"is_calibrated\":" << is_calibrated <<"";
      __echo__ += ss_is_calibrated.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return QUERYCALIBRATIONSTATE; }
    static std::string getTypeStatic(){ return QUERYCALIBRATIONSTATE; }
    virtual const std::string getMD5() const { return "28af3beedcb84986b8e470dc5470507d"; }
    static std::string getMD5Static(){ return "28af3beedcb84986b8e470dc5470507d"; }
    virtual const std::string getDefinition() const { return "bool is_calibrated\n"; }
    static std::string getDefinitionStatic(){ return "bool is_calibrated\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateResponse> Ptr;
    typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateResponse> QueryCalibrationStateResponsePtr;
typedef std::shared_ptr<mros::control_msgs::QueryCalibrationStateResponse const> QueryCalibrationStateResponseConstPtr;

  class QueryCalibrationState {
    public:
    typedef QueryCalibrationStateRequest Request;
    typedef QueryCalibrationStateResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
