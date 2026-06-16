#ifndef _MROS_SRV_as_AlgoSrv_h
#define _MROS_SRV_as_AlgoSrv_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace as
{

static const char ALGOSRV[] = "as/AlgoSrv";

  class AlgoSrvRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef uint8_t _srv_type_type;
      _srv_type_type srv_type;
      typedef uint8_t _srv_cmd_type;
      _srv_cmd_type srv_cmd;
      typedef uint8_t _data_type;
      std::vector<_data_type> data;
      typedef std::string _str_data_type;
      _str_data_type str_data;

      #if defined(_WIN32) && defined(SRV_MTN)
        #undef SRV_MTN
      #endif
      #if defined(_WIN32) && defined(SRV_DCK)
        #undef SRV_DCK
      #endif
      #if defined(_WIN32) && defined(SRV_RBT)
        #undef SRV_RBT
      #endif
      #if defined(_WIN32) && defined(SRV_EXP)
        #undef SRV_EXP
      #endif
      #if defined(_WIN32) && defined(SRV_PER)
        #undef SRV_PER
      #endif
      #if defined(_WIN32) && defined(SRV_MAX)
        #undef SRV_MAX
      #endif
      #if defined(_WIN32) && defined(DCK_SWH)
        #undef DCK_SWH
      #endif
      #if defined(_WIN32) && defined(DCK_FIN)
        #undef DCK_FIN
      #endif
      #if defined(_WIN32) && defined(DCK_MAX)
        #undef DCK_MAX
      #endif
      #if defined(_WIN32) && defined(RBT_BOOT)
        #undef RBT_BOOT
      #endif
      #if defined(_WIN32) && defined(RBT_SHUTDOWN)
        #undef RBT_SHUTDOWN
      #endif
      #if defined(_WIN32) && defined(RBT_CTRL_SWH)
        #undef RBT_CTRL_SWH
      #endif
      #if defined(_WIN32) && defined(RBT_CTRL_CFM)
        #undef RBT_CTRL_CFM
      #endif
      #if defined(_WIN32) && defined(RBT_MTR_PW_OFF)
        #undef RBT_MTR_PW_OFF
      #endif
      #if defined(_WIN32) && defined(RBT_ANY)
        #undef RBT_ANY
      #endif
      #if defined(_WIN32) && defined(RBT_TIMEOUT)
        #undef RBT_TIMEOUT
      #endif
      #if defined(_WIN32) && defined(RBT_LOSE_SIG)
        #undef RBT_LOSE_SIG
      #endif
      #if defined(_WIN32) && defined(RBT_LOW_BATTERY)
        #undef RBT_LOW_BATTERY
      #endif
      #if defined(_WIN32) && defined(RBT_MAX)
        #undef RBT_MAX
      #endif
      #if defined(_WIN32) && defined(EXP_MTR_ERR)
        #undef EXP_MTR_ERR
      #endif
      #if defined(_WIN32) && defined(EXP_CMR_ERR)
        #undef EXP_CMR_ERR
      #endif
      #if defined(_WIN32) && defined(EXP_MAX)
        #undef EXP_MAX
      #endif
      #if defined(_WIN32) && defined(CTL_RMT)
        #undef CTL_RMT
      #endif
      #if defined(_WIN32) && defined(CTL_USR)
        #undef CTL_USR
      #endif
      #if defined(_WIN32) && defined(CTL_ATO)
        #undef CTL_ATO
      #endif
      #if defined(_WIN32) && defined(CTL_MAX)
        #undef CTL_MAX
      #endif

      enum { SRV_MTN =  1  };
      enum { SRV_DCK =  2  };
      enum { SRV_RBT =  3  };
      enum { SRV_EXP =  4  };
      enum { SRV_PER =  5  };
      enum { SRV_MAX =  6 };
      enum { DCK_SWH =  1 };
      enum { DCK_FIN =  2 };
      enum { DCK_MAX =  3 };
      enum { RBT_BOOT =  1 };
      enum { RBT_SHUTDOWN =  2 };
      enum { RBT_CTRL_SWH =  3  };
      enum { RBT_CTRL_CFM =  4  };
      enum { RBT_MTR_PW_OFF =  5 };
      enum { RBT_ANY =  6 };
      enum { RBT_TIMEOUT =  7 };
      enum { RBT_LOSE_SIG =  8 };
      enum { RBT_LOW_BATTERY =  9 };
      enum { RBT_MAX =  10 };
      enum { EXP_MTR_ERR =  1 };
      enum { EXP_CMR_ERR =  2 };
      enum { EXP_MAX =  3 };
      enum { CTL_RMT =  1  };
      enum { CTL_USR =  2  };
      enum { CTL_ATO =  3  };
      enum { CTL_MAX =  4 };

    AlgoSrvRequest():
      srv_type(0),
      srv_cmd(0),
      data(0),
      str_data("")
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
      memcpy(__outbuffer__ + __offset__, &srv_type, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &srv_cmd, 1);
      __offset__ += 1;
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->data.data(), __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      uint32_t __length_str_data__ = this->str_data.size();
      memcpy(__outbuffer__ + __offset__, &__length_str_data__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->str_data.c_str(), __length_str_data__);
      __offset__ += __length_str_data__;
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
      memcpy(&srv_type, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&srv_cmd, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      memcpy(this->data.data(), __inbuffer__ + __offset__, __data_length__ * 1);
      __offset__ += __data_length__ * 1;
      uint32_t __length_str_data__ = 0;
      memcpy(&__length_str_data__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->str_data.assign((const char*)&__inbuffer__[__offset__], __length_str_data__);
      __offset__ += __length_str_data__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      __length_ += __data_length__ * 1;
      uint32_t __length_str_data__ = this->str_data.size();
      __length_ += 4;
      __length_ += __length_str_data__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((AlgoSrvRequest*)__msg__)->srv_type = mros::json::Number(__root__["srv_type"]).Value();
        ((AlgoSrvRequest*)__msg__)->srv_cmd = mros::json::Number(__root__["srv_cmd"]).Value();
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((AlgoSrvRequest*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          ((AlgoSrvRequest*)__msg__)->data[i] = mros::json::Number(__root__["data"][i]).Value();
        }
        ((AlgoSrvRequest*)__msg__)->str_data = mros::json::String(__root__["str_data"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_srv_type; ss_srv_type << "\"srv_type\":" << (uint16_t)srv_type <<",";
      __echo__ += ss_srv_type.str();
      std::stringstream ss_srv_cmd; ss_srv_cmd << "\"srv_cmd\":" << (uint16_t)srv_cmd <<",";
      __echo__ += ss_srv_cmd.str();
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<"";
          __echo__ += ss_datai.str();
        } else {
          std::stringstream ss_datai; ss_datai << (uint16_t)data[i] <<",";
          __echo__ += ss_datai.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"str_data\":";
      __echo__ += matchString2(str_data);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return ALGOSRV; }
    static std::string getTypeStatic(){ return ALGOSRV; }
    virtual const std::string getMD5() const { return "6e44271af9c9cc43542062b5ff084d83"; }
    static std::string getMD5Static(){ return "6e44271af9c9cc43542062b5ff084d83"; }
    virtual const std::string getDefinition() const { return "uint8 SRV_MTN = 1\nuint8 SRV_DCK = 2\nuint8 SRV_RBT = 3\nuint8 SRV_EXP = 4\nuint8 SRV_PER = 5\nuint8 SRV_MAX = 6\nuint8 DCK_SWH = 1\nuint8 DCK_FIN = 2\nuint8 DCK_MAX = 3\nuint8 RBT_BOOT       = 1\nuint8 RBT_SHUTDOWN   = 2\nuint8 RBT_CTRL_SWH   = 3\nuint8 RBT_CTRL_CFM   = 4\nuint8 RBT_MTR_PW_OFF = 5\nuint8 RBT_ANY        = 6\nuint8 RBT_TIMEOUT    = 7\nuint8 RBT_LOSE_SIG   = 8\nuint8 RBT_LOW_BATTERY= 9\nuint8 RBT_MAX        = 10\nuint8 EXP_MTR_ERR = 1\nuint8 EXP_CMR_ERR = 2\nuint8 EXP_MAX     = 3\nuint8 CTL_RMT = 1\nuint8 CTL_USR = 2\nuint8 CTL_ATO = 3\nuint8 CTL_MAX = 4\nuint8 srv_type\nuint8 srv_cmd\nuint8[] data\nstring str_data\n"; }
    static std::string getDefinitionStatic(){ return "uint8 SRV_MTN = 1\nuint8 SRV_DCK = 2\nuint8 SRV_RBT = 3\nuint8 SRV_EXP = 4\nuint8 SRV_PER = 5\nuint8 SRV_MAX = 6\nuint8 DCK_SWH = 1\nuint8 DCK_FIN = 2\nuint8 DCK_MAX = 3\nuint8 RBT_BOOT       = 1\nuint8 RBT_SHUTDOWN   = 2\nuint8 RBT_CTRL_SWH   = 3\nuint8 RBT_CTRL_CFM   = 4\nuint8 RBT_MTR_PW_OFF = 5\nuint8 RBT_ANY        = 6\nuint8 RBT_TIMEOUT    = 7\nuint8 RBT_LOSE_SIG   = 8\nuint8 RBT_LOW_BATTERY= 9\nuint8 RBT_MAX        = 10\nuint8 EXP_MTR_ERR = 1\nuint8 EXP_CMR_ERR = 2\nuint8 EXP_MAX     = 3\nuint8 CTL_RMT = 1\nuint8 CTL_USR = 2\nuint8 CTL_ATO = 3\nuint8 CTL_MAX = 4\nuint8 srv_type\nuint8 srv_cmd\nuint8[] data\nstring str_data\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::as::AlgoSrvRequest> Ptr;
    typedef std::shared_ptr<mros::as::AlgoSrvRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::as::AlgoSrvRequest> AlgoSrvRequestPtr;
typedef std::shared_ptr<mros::as::AlgoSrvRequest const> AlgoSrvRequestConstPtr;

  class AlgoSrvResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _result_type;
      _result_type result;
      typedef std::string _msg_type;
      _msg_type msg;



    AlgoSrvResponse():
      result(0),
      msg("")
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
      memcpy(__outbuffer__ + __offset__, &result, 4);
      __offset__ += 4;
      uint32_t __length_msg__ = this->msg.size();
      memcpy(__outbuffer__ + __offset__, &__length_msg__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->msg.c_str(), __length_msg__);
      __offset__ += __length_msg__;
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
      memcpy(&result, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_msg__ = 0;
      memcpy(&__length_msg__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->msg.assign((const char*)&__inbuffer__[__offset__], __length_msg__);
      __offset__ += __length_msg__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_msg__ = this->msg.size();
      __length_ += 4;
      __length_ += __length_msg__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((AlgoSrvResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
        ((AlgoSrvResponse*)__msg__)->msg = mros::json::String(__root__["msg"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_result; ss_result << "\"result\":" << result <<",";
      __echo__ += ss_result.str();
      __echo__ += "\"msg\":";
      __echo__ += matchString2(msg);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return ALGOSRV; }
    static std::string getTypeStatic(){ return ALGOSRV; }
    virtual const std::string getMD5() const { return "6e44271af9c9cc43542062b5ff084d83"; }
    static std::string getMD5Static(){ return "6e44271af9c9cc43542062b5ff084d83"; }
    virtual const std::string getDefinition() const { return "int32 result\nstring msg\n"; }
    static std::string getDefinitionStatic(){ return "int32 result\nstring msg\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::as::AlgoSrvResponse> Ptr;
    typedef std::shared_ptr<mros::as::AlgoSrvResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::as::AlgoSrvResponse> AlgoSrvResponsePtr;
typedef std::shared_ptr<mros::as::AlgoSrvResponse const> AlgoSrvResponseConstPtr;

  class AlgoSrv {
    public:
    typedef AlgoSrvRequest Request;
    typedef AlgoSrvResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
