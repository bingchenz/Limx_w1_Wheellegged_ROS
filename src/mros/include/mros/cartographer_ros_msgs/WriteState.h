#ifndef _MROS_SRV_cartographer_ros_msgs_WriteState_h
#define _MROS_SRV_cartographer_ros_msgs_WriteState_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char WRITESTATE[] = "cartographer_ros_msgs/WriteState";

  class WriteStateRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _filename_type;
      _filename_type filename;
      typedef bool _include_unfinished_submaps_type;
      _include_unfinished_submaps_type include_unfinished_submaps;



    WriteStateRequest():
      filename(""),
      include_unfinished_submaps(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_include_unfinished_submaps__;
      __u_include_unfinished_submaps__.real__ = this->include_unfinished_submaps;
      *(__outbuffer__ + __offset__ + 0) = (__u_include_unfinished_submaps__.base__ >> (8 * 0)) & 0xFF;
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
      uint32_t __length_filename__ = 0;
      memcpy(&__length_filename__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->filename.assign((const char*)&__inbuffer__[__offset__], __length_filename__);
      __offset__ += __length_filename__;
      union {
        bool real__;
        uint8_t base__;
      } __u_include_unfinished_submaps__;
      __u_include_unfinished_submaps__.base__ = 0;
      __u_include_unfinished_submaps__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->include_unfinished_submaps = __u_include_unfinished_submaps__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_filename__ = this->filename.size();
      __length_ += 4;
      __length_ += __length_filename__;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((WriteStateRequest*)__msg__)->filename = mros::json::String(__root__["filename"]).Value();
        ((WriteStateRequest*)__msg__)->include_unfinished_submaps = mros::json::Number(__root__["include_unfinished_submaps"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"filename\":";
      __echo__ += matchString2(filename);
      __echo__ += ",";
      std::stringstream ss_include_unfinished_submaps; ss_include_unfinished_submaps << "\"include_unfinished_submaps\":" << include_unfinished_submaps <<"";
      __echo__ += ss_include_unfinished_submaps.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return WRITESTATE; }
    static std::string getTypeStatic(){ return WRITESTATE; }
    virtual const std::string getMD5() const { return "96db93844e1eb87ed5b1526b3e48e3bb"; }
    static std::string getMD5Static(){ return "96db93844e1eb87ed5b1526b3e48e3bb"; }
    virtual const std::string getDefinition() const { return "string filename\nbool include_unfinished_submaps\n"; }
    static std::string getDefinitionStatic(){ return "string filename\nbool include_unfinished_submaps\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateRequest> WriteStateRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateRequest const> WriteStateRequestConstPtr;

  class WriteStateResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;



    WriteStateResponse():
      status()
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
      __offset__ += this->status.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->status.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_status__;
        mros::json::Writer::Write(__root__["status"], __stream_status__);
        ((WriteStateResponse*)__msg__)->status.parse(&((WriteStateResponse*)__msg__)->status, __stream_status__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return WRITESTATE; }
    static std::string getTypeStatic(){ return WRITESTATE; }
    virtual const std::string getMD5() const { return "96db93844e1eb87ed5b1526b3e48e3bb"; }
    static std::string getMD5Static(){ return "96db93844e1eb87ed5b1526b3e48e3bb"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateResponse> WriteStateResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::WriteStateResponse const> WriteStateResponseConstPtr;

  class WriteState {
    public:
    typedef WriteStateRequest Request;
    typedef WriteStateResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
