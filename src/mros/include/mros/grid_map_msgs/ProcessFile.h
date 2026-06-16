#ifndef _MROS_SRV_grid_map_msgs_ProcessFile_h
#define _MROS_SRV_grid_map_msgs_ProcessFile_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace grid_map_msgs
{

static const char PROCESSFILE[] = "grid_map_msgs/ProcessFile";

  class ProcessFileRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _file_path_type;
      _file_path_type file_path;
      typedef std::string _topic_name_type;
      _topic_name_type topic_name;



    ProcessFileRequest():
      file_path(""),
      topic_name("")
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
      uint32_t __length_file_path__ = this->file_path.size();
      memcpy(__outbuffer__ + __offset__, &__length_file_path__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->file_path.c_str(), __length_file_path__);
      __offset__ += __length_file_path__;
      uint32_t __length_topic_name__ = this->topic_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_topic_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->topic_name.c_str(), __length_topic_name__);
      __offset__ += __length_topic_name__;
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
      uint32_t __length_file_path__ = 0;
      memcpy(&__length_file_path__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->file_path.assign((const char*)&__inbuffer__[__offset__], __length_file_path__);
      __offset__ += __length_file_path__;
      uint32_t __length_topic_name__ = 0;
      memcpy(&__length_topic_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->topic_name.assign((const char*)&__inbuffer__[__offset__], __length_topic_name__);
      __offset__ += __length_topic_name__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_file_path__ = this->file_path.size();
      __length_ += 4;
      __length_ += __length_file_path__;
      uint32_t __length_topic_name__ = this->topic_name.size();
      __length_ += 4;
      __length_ += __length_topic_name__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ProcessFileRequest*)__msg__)->file_path = mros::json::String(__root__["file_path"]).Value();
        ((ProcessFileRequest*)__msg__)->topic_name = mros::json::String(__root__["topic_name"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"file_path\":";
      __echo__ += matchString2(file_path);
      __echo__ += ",";
      __echo__ += "\"topic_name\":";
      __echo__ += matchString2(topic_name);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return PROCESSFILE; }
    static std::string getTypeStatic(){ return PROCESSFILE; }
    virtual const std::string getMD5() const { return "03f389710f49a6dd2a8b447bb2850cd6"; }
    static std::string getMD5Static(){ return "03f389710f49a6dd2a8b447bb2850cd6"; }
    virtual const std::string getDefinition() const { return "string file_path\nstring topic_name\n"; }
    static std::string getDefinitionStatic(){ return "string file_path\nstring topic_name\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileRequest> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileRequest> ProcessFileRequestPtr;
typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileRequest const> ProcessFileRequestConstPtr;

  class ProcessFileResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    ProcessFileResponse():
      success(0)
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
      } __u_success__;
      __u_success__.real__ = this->success;
      *(__outbuffer__ + __offset__ + 0) = (__u_success__.base__ >> (8 * 0)) & 0xFF;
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
      } __u_success__;
      __u_success__.base__ = 0;
      __u_success__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->success = __u_success__.real__;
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
        ((ProcessFileResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_success; ss_success << "\"success\":" << success <<"";
      __echo__ += ss_success.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return PROCESSFILE; }
    static std::string getTypeStatic(){ return PROCESSFILE; }
    virtual const std::string getMD5() const { return "03f389710f49a6dd2a8b447bb2850cd6"; }
    static std::string getMD5Static(){ return "03f389710f49a6dd2a8b447bb2850cd6"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileResponse> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileResponse> ProcessFileResponsePtr;
typedef std::shared_ptr<mros::grid_map_msgs::ProcessFileResponse const> ProcessFileResponseConstPtr;

  class ProcessFile {
    public:
    typedef ProcessFileRequest Request;
    typedef ProcessFileResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
