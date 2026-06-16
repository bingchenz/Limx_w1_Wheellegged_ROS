#ifndef _MROS_SRV_prm_localization_save_data_h
#define _MROS_SRV_prm_localization_save_data_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace prm_localization
{

static const char SAVE_DATA[] = "prm_localization/save_data";

  class save_dataRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _sace_path_dir_type;
      _sace_path_dir_type sace_path_dir;



    save_dataRequest():
      sace_path_dir("")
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
      uint32_t __length_sace_path_dir__ = this->sace_path_dir.size();
      memcpy(__outbuffer__ + __offset__, &__length_sace_path_dir__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->sace_path_dir.c_str(), __length_sace_path_dir__);
      __offset__ += __length_sace_path_dir__;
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
      uint32_t __length_sace_path_dir__ = 0;
      memcpy(&__length_sace_path_dir__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->sace_path_dir.assign((const char*)&__inbuffer__[__offset__], __length_sace_path_dir__);
      __offset__ += __length_sace_path_dir__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_sace_path_dir__ = this->sace_path_dir.size();
      __length_ += 4;
      __length_ += __length_sace_path_dir__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((save_dataRequest*)__msg__)->sace_path_dir = mros::json::String(__root__["sace_path_dir"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"sace_path_dir\":";
      __echo__ += matchString2(sace_path_dir);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SAVE_DATA; }
    static std::string getTypeStatic(){ return SAVE_DATA; }
    virtual const std::string getMD5() const { return "5267acbe3166a57ef1ee08aad32543f1"; }
    static std::string getMD5Static(){ return "5267acbe3166a57ef1ee08aad32543f1"; }
    virtual const std::string getDefinition() const { return "string sace_path_dir\n"; }
    static std::string getDefinitionStatic(){ return "string sace_path_dir\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::prm_localization::save_dataRequest> Ptr;
    typedef std::shared_ptr<mros::prm_localization::save_dataRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::prm_localization::save_dataRequest> save_dataRequestPtr;
typedef std::shared_ptr<mros::prm_localization::save_dataRequest const> save_dataRequestConstPtr;

  class save_dataResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _feedback_type;
      _feedback_type feedback;



    save_dataResponse():
      feedback("")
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
      uint32_t __length_feedback__ = this->feedback.size();
      memcpy(__outbuffer__ + __offset__, &__length_feedback__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->feedback.c_str(), __length_feedback__);
      __offset__ += __length_feedback__;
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
      uint32_t __length_feedback__ = 0;
      memcpy(&__length_feedback__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->feedback.assign((const char*)&__inbuffer__[__offset__], __length_feedback__);
      __offset__ += __length_feedback__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_feedback__ = this->feedback.size();
      __length_ += 4;
      __length_ += __length_feedback__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((save_dataResponse*)__msg__)->feedback = mros::json::String(__root__["feedback"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"feedback\":";
      __echo__ += matchString2(feedback);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SAVE_DATA; }
    static std::string getTypeStatic(){ return SAVE_DATA; }
    virtual const std::string getMD5() const { return "5267acbe3166a57ef1ee08aad32543f1"; }
    static std::string getMD5Static(){ return "5267acbe3166a57ef1ee08aad32543f1"; }
    virtual const std::string getDefinition() const { return "string feedback\n"; }
    static std::string getDefinitionStatic(){ return "string feedback\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::prm_localization::save_dataResponse> Ptr;
    typedef std::shared_ptr<mros::prm_localization::save_dataResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::prm_localization::save_dataResponse> save_dataResponsePtr;
typedef std::shared_ptr<mros::prm_localization::save_dataResponse const> save_dataResponseConstPtr;

  class save_data {
    public:
    typedef save_dataRequest Request;
    typedef save_dataResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
