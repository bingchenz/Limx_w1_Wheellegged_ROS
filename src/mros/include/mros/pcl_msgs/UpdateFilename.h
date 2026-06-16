#ifndef _MROS_SRV_pcl_msgs_UpdateFilename_h
#define _MROS_SRV_pcl_msgs_UpdateFilename_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace pcl_msgs
{

static const char UPDATEFILENAME[] = "pcl_msgs/UpdateFilename";

  class UpdateFilenameRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _filename_type;
      _filename_type filename;



    UpdateFilenameRequest():
      filename("")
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
      uint32_t __length_filename__ = this->filename.size();
      memcpy(__outbuffer__ + __offset__, &__length_filename__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->filename.c_str(), __length_filename__);
      __offset__ += __length_filename__;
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
      uint32_t __length_filename__ = 0;
      memcpy(&__length_filename__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->filename.assign((const char*)&__inbuffer__[__offset__], __length_filename__);
      __offset__ += __length_filename__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_filename__ = this->filename.size();
      __length_ += 4;
      __length_ += __length_filename__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((UpdateFilenameRequest*)__msg__)->filename = mros::json::String(__root__["filename"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"filename\":";
      __echo__ += matchString2(filename);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return UPDATEFILENAME; }
    static std::string getTypeStatic(){ return UPDATEFILENAME; }
    virtual const std::string getMD5() const { return "93a4bc4c60dc17e2a69e3fcaaa25d69d"; }
    static std::string getMD5Static(){ return "93a4bc4c60dc17e2a69e3fcaaa25d69d"; }
    virtual const std::string getDefinition() const { return "string filename\n"; }
    static std::string getDefinitionStatic(){ return "string filename\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameRequest> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameRequest> UpdateFilenameRequestPtr;
typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameRequest const> UpdateFilenameRequestConstPtr;

  class UpdateFilenameResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _success_type;
      _success_type success;



    UpdateFilenameResponse():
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
        ((UpdateFilenameResponse*)__msg__)->success = mros::json::Number(__root__["success"]).Value();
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
    virtual const std::string getType() const { return UPDATEFILENAME; }
    static std::string getTypeStatic(){ return UPDATEFILENAME; }
    virtual const std::string getMD5() const { return "93a4bc4c60dc17e2a69e3fcaaa25d69d"; }
    static std::string getMD5Static(){ return "93a4bc4c60dc17e2a69e3fcaaa25d69d"; }
    virtual const std::string getDefinition() const { return "bool success\n"; }
    static std::string getDefinitionStatic(){ return "bool success\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameResponse> Ptr;
    typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameResponse> UpdateFilenameResponsePtr;
typedef std::shared_ptr<mros::pcl_msgs::UpdateFilenameResponse const> UpdateFilenameResponseConstPtr;

  class UpdateFilename {
    public:
    typedef UpdateFilenameRequest Request;
    typedef UpdateFilenameResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
