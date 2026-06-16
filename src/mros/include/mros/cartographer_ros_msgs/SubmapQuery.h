#ifndef _MROS_SRV_cartographer_ros_msgs_SubmapQuery_h
#define _MROS_SRV_cartographer_ros_msgs_SubmapQuery_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/cartographer_ros_msgs/SubmapTexture.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"

namespace mros
{
namespace cartographer_ros_msgs
{

static const char SUBMAPQUERY[] = "cartographer_ros_msgs/SubmapQuery";

  class SubmapQueryRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef int32_t _trajectory_id_type;
      _trajectory_id_type trajectory_id;
      typedef int32_t _submap_index_type;
      _submap_index_type submap_index;



    SubmapQueryRequest():
      trajectory_id(0),
      submap_index(0)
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
      memcpy(__outbuffer__ + __offset__, &trajectory_id, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &submap_index, 4);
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
      memcpy(&trajectory_id, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&submap_index, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((SubmapQueryRequest*)__msg__)->trajectory_id = mros::json::Number(__root__["trajectory_id"]).Value();
        ((SubmapQueryRequest*)__msg__)->submap_index = mros::json::Number(__root__["submap_index"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_trajectory_id; ss_trajectory_id << "\"trajectory_id\":" << trajectory_id <<",";
      __echo__ += ss_trajectory_id.str();
      std::stringstream ss_submap_index; ss_submap_index << "\"submap_index\":" << submap_index <<"";
      __echo__ += ss_submap_index.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SUBMAPQUERY; }
    static std::string getTypeStatic(){ return SUBMAPQUERY; }
    virtual const std::string getMD5() const { return "d39f26c172921775c4ad99dbf7cb0792"; }
    static std::string getMD5Static(){ return "d39f26c172921775c4ad99dbf7cb0792"; }
    virtual const std::string getDefinition() const { return "int32 trajectory_id\nint32 submap_index\n"; }
    static std::string getDefinitionStatic(){ return "int32 trajectory_id\nint32 submap_index\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryRequest> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryRequest> SubmapQueryRequestPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryRequest const> SubmapQueryRequestConstPtr;

  class SubmapQueryResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::cartographer_ros_msgs::StatusResponse _status_type;
      _status_type status;
      typedef int32_t _submap_version_type;
      _submap_version_type submap_version;
      typedef mros::cartographer_ros_msgs::SubmapTexture _textures_type;
      std::vector<_textures_type> textures;



    SubmapQueryResponse():
      status(),
      submap_version(0),
      textures(0)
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
      memcpy(__outbuffer__ + __offset__, &submap_version, 4);
      __offset__ += 4;
      uint32_t __textures_length__ = this->textures.size();
      memcpy(__outbuffer__ + __offset__, &__textures_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __textures_length__; i++) {
        __offset__ += this->textures[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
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
      memcpy(&submap_version, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __textures_length__ = 0; 
      memcpy(&__textures_length__, __inbuffer__ + __offset__, 4);
      this->textures.resize(__textures_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __textures_length__; i++) {
        __offset__ += this->textures[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->status.serializedLength();
      __length_ += 4;
      uint32_t __textures_length__ = this->textures.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __textures_length__; i++) {
        __length_ += this->textures[i].serializedLength();
      }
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
        ((SubmapQueryResponse*)__msg__)->status.parse(&((SubmapQueryResponse*)__msg__)->status, __stream_status__.str());
        ((SubmapQueryResponse*)__msg__)->submap_version = mros::json::Number(__root__["submap_version"]).Value();
        mros::json::Array __array_textures__ = mros::json::Array(__root__["textures"]);
        ((SubmapQueryResponse*)__msg__)->textures.resize(__array_textures__.Size()); 
        for( uint32_t i = 0; i < __array_textures__.Size(); i++) {
          std::stringstream __stream_textures__;
          mros::json::Writer::Write(__root__["textures"][i], __stream_textures__);
          ((SubmapQueryResponse*)__msg__)->textures[i].parse(&((SubmapQueryResponse*)__msg__)->textures[i], __stream_textures__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"status\":";
      __echo__ += this->status.echo();
      __echo__ += ",";
      std::stringstream ss_submap_version; ss_submap_version << "\"submap_version\":" << submap_version <<",";
      __echo__ += ss_submap_version.str();
      uint32_t __textures_length__ = this->textures.size();
      __echo__ += "\"textures\":[";
      for( uint32_t i = 0; i < __textures_length__; i++) {
        if( i == (__textures_length__ - 1)) {
          __echo__ += this->textures[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->textures[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return SUBMAPQUERY; }
    static std::string getTypeStatic(){ return SUBMAPQUERY; }
    virtual const std::string getMD5() const { return "d39f26c172921775c4ad99dbf7cb0792"; }
    static std::string getMD5Static(){ return "d39f26c172921775c4ad99dbf7cb0792"; }
    virtual const std::string getDefinition() const { return "cartographer_ros_msgs/StatusResponse status\nint32 submap_version\ncartographer_ros_msgs/SubmapTexture[] textures\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/SubmapTexture\nuint8[] cells\nint32 width\nint32 height\nfloat64 resolution\ngeometry_msgs/Pose slice_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "cartographer_ros_msgs/StatusResponse status\nint32 submap_version\ncartographer_ros_msgs/SubmapTexture[] textures\n================================================================================\nMSG: cartographer_ros_msgs/StatusResponse\nuint8 code\nstring message\n================================================================================\nMSG: cartographer_ros_msgs/SubmapTexture\nuint8[] cells\nint32 width\nint32 height\nfloat64 resolution\ngeometry_msgs/Pose slice_pose\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryResponse> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryResponse> SubmapQueryResponsePtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::SubmapQueryResponse const> SubmapQueryResponseConstPtr;

  class SubmapQuery {
    public:
    typedef SubmapQueryRequest Request;
    typedef SubmapQueryResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
