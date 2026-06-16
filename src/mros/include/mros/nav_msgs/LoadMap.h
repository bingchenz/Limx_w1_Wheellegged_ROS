#ifndef _MROS_SRV_nav_msgs_LoadMap_h
#define _MROS_SRV_nav_msgs_LoadMap_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/nav_msgs/OccupancyGrid.h"

namespace mros
{
namespace nav_msgs
{

static const char LOADMAP[] = "nav_msgs/LoadMap";

  class LoadMapRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _map_url_type;
      _map_url_type map_url;



    LoadMapRequest():
      map_url("")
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
      uint32_t __length_map_url__ = this->map_url.size();
      memcpy(__outbuffer__ + __offset__, &__length_map_url__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->map_url.c_str(), __length_map_url__);
      __offset__ += __length_map_url__;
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
      uint32_t __length_map_url__ = 0;
      memcpy(&__length_map_url__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->map_url.assign((const char*)&__inbuffer__[__offset__], __length_map_url__);
      __offset__ += __length_map_url__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_map_url__ = this->map_url.size();
      __length_ += 4;
      __length_ += __length_map_url__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((LoadMapRequest*)__msg__)->map_url = mros::json::String(__root__["map_url"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"map_url\":";
      __echo__ += matchString2(map_url);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LOADMAP; }
    static std::string getTypeStatic(){ return LOADMAP; }
    virtual const std::string getMD5() const { return "22e647fdfbe3b23c8c9f419908afaebd"; }
    static std::string getMD5Static(){ return "22e647fdfbe3b23c8c9f419908afaebd"; }
    virtual const std::string getDefinition() const { return "string map_url\n"; }
    static std::string getDefinitionStatic(){ return "string map_url\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::nav_msgs::LoadMapRequest> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::LoadMapRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::LoadMapRequest> LoadMapRequestPtr;
typedef std::shared_ptr<mros::nav_msgs::LoadMapRequest const> LoadMapRequestConstPtr;

  class LoadMapResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::nav_msgs::OccupancyGrid _map_type;
      _map_type map;
      typedef uint8_t _result_type;
      _result_type result;

      #if defined(_WIN32) && defined(RESULT_SUCCESS)
        #undef RESULT_SUCCESS
      #endif
      #if defined(_WIN32) && defined(RESULT_MAP_DOES_NOT_EXIST)
        #undef RESULT_MAP_DOES_NOT_EXIST
      #endif
      #if defined(_WIN32) && defined(RESULT_INVALID_MAP_DATA)
        #undef RESULT_INVALID_MAP_DATA
      #endif
      #if defined(_WIN32) && defined(RESULT_INVALID_MAP_METADATA)
        #undef RESULT_INVALID_MAP_METADATA
      #endif
      #if defined(_WIN32) && defined(RESULT_UNDEFINED_FAILURE)
        #undef RESULT_UNDEFINED_FAILURE
      #endif

      enum { RESULT_SUCCESS = 0 };
      enum { RESULT_MAP_DOES_NOT_EXIST = 1 };
      enum { RESULT_INVALID_MAP_DATA = 2 };
      enum { RESULT_INVALID_MAP_METADATA = 3 };
      enum { RESULT_UNDEFINED_FAILURE = 255 };

    LoadMapResponse():
      map(),
      result(0)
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
      __offset__ += this->map.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &result, 1);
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
      __offset__ += this->map.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&result, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->map.serializedLength();
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_map__;
        mros::json::Writer::Write(__root__["map"], __stream_map__);
        ((LoadMapResponse*)__msg__)->map.parse(&((LoadMapResponse*)__msg__)->map, __stream_map__.str());
        ((LoadMapResponse*)__msg__)->result = mros::json::Number(__root__["result"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"map\":";
      __echo__ += this->map.echo();
      __echo__ += ",";
      std::stringstream ss_result; ss_result << "\"result\":" << (uint16_t)result <<"";
      __echo__ += ss_result.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return LOADMAP; }
    static std::string getTypeStatic(){ return LOADMAP; }
    virtual const std::string getMD5() const { return "22e647fdfbe3b23c8c9f419908afaebd"; }
    static std::string getMD5Static(){ return "22e647fdfbe3b23c8c9f419908afaebd"; }
    virtual const std::string getDefinition() const { return "uint8 RESULT_SUCCESS=0\nuint8 RESULT_MAP_DOES_NOT_EXIST=1\nuint8 RESULT_INVALID_MAP_DATA=2\nuint8 RESULT_INVALID_MAP_METADATA=3\nuint8 RESULT_UNDEFINED_FAILURE=255\nnav_msgs/OccupancyGrid map\nuint8 result\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "uint8 RESULT_SUCCESS=0\nuint8 RESULT_MAP_DOES_NOT_EXIST=1\nuint8 RESULT_INVALID_MAP_DATA=2\nuint8 RESULT_INVALID_MAP_METADATA=3\nuint8 RESULT_UNDEFINED_FAILURE=255\nnav_msgs/OccupancyGrid map\nuint8 result\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::nav_msgs::LoadMapResponse> Ptr;
    typedef std::shared_ptr<mros::nav_msgs::LoadMapResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::nav_msgs::LoadMapResponse> LoadMapResponsePtr;
typedef std::shared_ptr<mros::nav_msgs::LoadMapResponse const> LoadMapResponseConstPtr;

  class LoadMap {
    public:
    typedef LoadMapRequest Request;
    typedef LoadMapResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
