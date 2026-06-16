#ifndef _MROS_SRV_mros_hello_Test_h
#define _MROS_SRV_mros_hello_Test_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace mros_hello
{

static const char TEST[] = "mros_hello/Test";

  class TestRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _input_type;
      _input_type input;



    TestRequest():
      input("")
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
      uint32_t __length_input__ = this->input.size();
      memcpy(__outbuffer__ + __offset__, &__length_input__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->input.c_str(), __length_input__);
      __offset__ += __length_input__;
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
      uint32_t __length_input__ = 0;
      memcpy(&__length_input__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->input.assign((const char*)&__inbuffer__[__offset__], __length_input__);
      __offset__ += __length_input__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_input__ = this->input.size();
      __length_ += 4;
      __length_ += __length_input__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TestRequest*)__msg__)->input = mros::json::String(__root__["input"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"input\":";
      __echo__ += matchString2(input);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TEST; }
    static std::string getTypeStatic(){ return TEST; }
    virtual const std::string getMD5() const { return "c63e85f503b805d84df783e71c6bb0d2"; }
    static std::string getMD5Static(){ return "c63e85f503b805d84df783e71c6bb0d2"; }
    virtual const std::string getDefinition() const { return "string input\n"; }
    static std::string getDefinitionStatic(){ return "string input\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::mros_hello::TestRequest> Ptr;
    typedef std::shared_ptr<mros::mros_hello::TestRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_hello::TestRequest> TestRequestPtr;
typedef std::shared_ptr<mros::mros_hello::TestRequest const> TestRequestConstPtr;

  class TestResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _output_type;
      _output_type output;



    TestResponse():
      output("")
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
      uint32_t __length_output__ = this->output.size();
      memcpy(__outbuffer__ + __offset__, &__length_output__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->output.c_str(), __length_output__);
      __offset__ += __length_output__;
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
      uint32_t __length_output__ = 0;
      memcpy(&__length_output__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->output.assign((const char*)&__inbuffer__[__offset__], __length_output__);
      __offset__ += __length_output__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_output__ = this->output.size();
      __length_ += 4;
      __length_ += __length_output__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((TestResponse*)__msg__)->output = mros::json::String(__root__["output"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"output\":";
      __echo__ += matchString2(output);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return TEST; }
    static std::string getTypeStatic(){ return TEST; }
    virtual const std::string getMD5() const { return "c63e85f503b805d84df783e71c6bb0d2"; }
    static std::string getMD5Static(){ return "c63e85f503b805d84df783e71c6bb0d2"; }
    virtual const std::string getDefinition() const { return "string output\n"; }
    static std::string getDefinitionStatic(){ return "string output\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::mros_hello::TestResponse> Ptr;
    typedef std::shared_ptr<mros::mros_hello::TestResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::mros_hello::TestResponse> TestResponsePtr;
typedef std::shared_ptr<mros::mros_hello::TestResponse const> TestResponseConstPtr;

  class Test {
    public:
    typedef TestRequest Request;
    typedef TestResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
