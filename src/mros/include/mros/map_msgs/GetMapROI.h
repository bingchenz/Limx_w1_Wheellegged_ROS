#ifndef _MROS_SRV_map_msgs_GetMapROI_h
#define _MROS_SRV_map_msgs_GetMapROI_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/nav_msgs/OccupancyGrid.h"

namespace mros
{
namespace map_msgs
{

static const char GETMAPROI[] = "map_msgs/GetMapROI";

  class GetMapROIRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef double _x_type;
      _x_type x;
      typedef double _y_type;
      _y_type y;
      typedef double _l_x_type;
      _l_x_type l_x;
      typedef double _l_y_type;
      _l_y_type l_y;



    GetMapROIRequest():
      x(0),
      y(0),
      l_x(0),
      l_y(0)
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
      memcpy(__outbuffer__ + __offset__, &x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &y, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &l_x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &l_y, 8);
      __offset__ += 8;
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
      memcpy(&x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&l_x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&l_y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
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
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetMapROIRequest*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((GetMapROIRequest*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((GetMapROIRequest*)__msg__)->l_x = mros::json::Number(__root__["l_x"]).Value();
        ((GetMapROIRequest*)__msg__)->l_y = mros::json::Number(__root__["l_y"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_x; ss_x << "\"x\":" << x <<",";
      __echo__ += ss_x.str();
      std::stringstream ss_y; ss_y << "\"y\":" << y <<",";
      __echo__ += ss_y.str();
      std::stringstream ss_l_x; ss_l_x << "\"l_x\":" << l_x <<",";
      __echo__ += ss_l_x.str();
      std::stringstream ss_l_y; ss_l_y << "\"l_y\":" << l_y <<"";
      __echo__ += ss_l_y.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMAPROI; }
    static std::string getTypeStatic(){ return GETMAPROI; }
    virtual const std::string getMD5() const { return "81aa75ecf00f4571a9be0d9dc6dea512"; }
    static std::string getMD5Static(){ return "81aa75ecf00f4571a9be0d9dc6dea512"; }
    virtual const std::string getDefinition() const { return "float64 x\nfloat64 y\nfloat64 l_x\nfloat64 l_y\n"; }
    static std::string getDefinitionStatic(){ return "float64 x\nfloat64 y\nfloat64 l_x\nfloat64 l_y\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::GetMapROIRequest> Ptr;
    typedef std::shared_ptr<mros::map_msgs::GetMapROIRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::GetMapROIRequest> GetMapROIRequestPtr;
typedef std::shared_ptr<mros::map_msgs::GetMapROIRequest const> GetMapROIRequestConstPtr;

  class GetMapROIResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::nav_msgs::OccupancyGrid _sub_map_type;
      _sub_map_type sub_map;



    GetMapROIResponse():
      sub_map()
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
      __offset__ += this->sub_map.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->sub_map.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->sub_map.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_sub_map__;
        mros::json::Writer::Write(__root__["sub_map"], __stream_sub_map__);
        ((GetMapROIResponse*)__msg__)->sub_map.parse(&((GetMapROIResponse*)__msg__)->sub_map, __stream_sub_map__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"sub_map\":";
      __echo__ += this->sub_map.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETMAPROI; }
    static std::string getTypeStatic(){ return GETMAPROI; }
    virtual const std::string getMD5() const { return "81aa75ecf00f4571a9be0d9dc6dea512"; }
    static std::string getMD5Static(){ return "81aa75ecf00f4571a9be0d9dc6dea512"; }
    virtual const std::string getDefinition() const { return "nav_msgs/OccupancyGrid sub_map\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "nav_msgs/OccupancyGrid sub_map\n================================================================================\nMSG: nav_msgs/OccupancyGrid\nstd_msgs/Header header\nnav_msgs/MapMetaData info\nint8[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: nav_msgs/MapMetaData\ntime map_load_time\nfloat32 resolution\nuint32 width\nuint32 height\ngeometry_msgs/Pose origin\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::GetMapROIResponse> Ptr;
    typedef std::shared_ptr<mros::map_msgs::GetMapROIResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::GetMapROIResponse> GetMapROIResponsePtr;
typedef std::shared_ptr<mros::map_msgs::GetMapROIResponse const> GetMapROIResponseConstPtr;

  class GetMapROI {
    public:
    typedef GetMapROIRequest Request;
    typedef GetMapROIResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
