#ifndef _MROS_SRV_map_msgs_GetPointMapROI_h
#define _MROS_SRV_map_msgs_GetPointMapROI_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/sensor_msgs/PointCloud2.h"

namespace mros
{
namespace map_msgs
{

static const char GETPOINTMAPROI[] = "map_msgs/GetPointMapROI";

  class GetPointMapROIRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef double _x_type;
      _x_type x;
      typedef double _y_type;
      _y_type y;
      typedef double _z_type;
      _z_type z;
      typedef double _r_type;
      _r_type r;
      typedef double _l_x_type;
      _l_x_type l_x;
      typedef double _l_y_type;
      _l_y_type l_y;
      typedef double _l_z_type;
      _l_z_type l_z;



    GetPointMapROIRequest():
      x(0),
      y(0),
      z(0),
      r(0),
      l_x(0),
      l_y(0),
      l_z(0)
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
      memcpy(__outbuffer__ + __offset__, &z, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &r, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &l_x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &l_y, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &l_z, 8);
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
      memcpy(&z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&r, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&l_x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&l_y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&l_z, __inbuffer__ + __offset__, 8);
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
        ((GetPointMapROIRequest*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((GetPointMapROIRequest*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((GetPointMapROIRequest*)__msg__)->z = mros::json::Number(__root__["z"]).Value();
        ((GetPointMapROIRequest*)__msg__)->r = mros::json::Number(__root__["r"]).Value();
        ((GetPointMapROIRequest*)__msg__)->l_x = mros::json::Number(__root__["l_x"]).Value();
        ((GetPointMapROIRequest*)__msg__)->l_y = mros::json::Number(__root__["l_y"]).Value();
        ((GetPointMapROIRequest*)__msg__)->l_z = mros::json::Number(__root__["l_z"]).Value();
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
      std::stringstream ss_z; ss_z << "\"z\":" << z <<",";
      __echo__ += ss_z.str();
      std::stringstream ss_r; ss_r << "\"r\":" << r <<",";
      __echo__ += ss_r.str();
      std::stringstream ss_l_x; ss_l_x << "\"l_x\":" << l_x <<",";
      __echo__ += ss_l_x.str();
      std::stringstream ss_l_y; ss_l_y << "\"l_y\":" << l_y <<",";
      __echo__ += ss_l_y.str();
      std::stringstream ss_l_z; ss_l_z << "\"l_z\":" << l_z <<"";
      __echo__ += ss_l_z.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETPOINTMAPROI; }
    static std::string getTypeStatic(){ return GETPOINTMAPROI; }
    virtual const std::string getMD5() const { return "d955594b5ccde9615cbe5aed9442f733"; }
    static std::string getMD5Static(){ return "d955594b5ccde9615cbe5aed9442f733"; }
    virtual const std::string getDefinition() const { return "float64 x\nfloat64 y\nfloat64 z\nfloat64 r\nfloat64 l_x\nfloat64 l_y\nfloat64 l_z\n"; }
    static std::string getDefinitionStatic(){ return "float64 x\nfloat64 y\nfloat64 z\nfloat64 r\nfloat64 l_x\nfloat64 l_y\nfloat64 l_z\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::GetPointMapROIRequest> Ptr;
    typedef std::shared_ptr<mros::map_msgs::GetPointMapROIRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::GetPointMapROIRequest> GetPointMapROIRequestPtr;
typedef std::shared_ptr<mros::map_msgs::GetPointMapROIRequest const> GetPointMapROIRequestConstPtr;

  class GetPointMapROIResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::sensor_msgs::PointCloud2 _sub_map_type;
      _sub_map_type sub_map;



    GetPointMapROIResponse():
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
        ((GetPointMapROIResponse*)__msg__)->sub_map.parse(&((GetPointMapROIResponse*)__msg__)->sub_map, __stream_sub_map__.str());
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
    virtual const std::string getType() const { return GETPOINTMAPROI; }
    static std::string getTypeStatic(){ return GETPOINTMAPROI; }
    virtual const std::string getMD5() const { return "d955594b5ccde9615cbe5aed9442f733"; }
    static std::string getMD5Static(){ return "d955594b5ccde9615cbe5aed9442f733"; }
    virtual const std::string getDefinition() const { return "sensor_msgs/PointCloud2 sub_map\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "sensor_msgs/PointCloud2 sub_map\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::map_msgs::GetPointMapROIResponse> Ptr;
    typedef std::shared_ptr<mros::map_msgs::GetPointMapROIResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::GetPointMapROIResponse> GetPointMapROIResponsePtr;
typedef std::shared_ptr<mros::map_msgs::GetPointMapROIResponse const> GetPointMapROIResponseConstPtr;

  class GetPointMapROI {
    public:
    typedef GetPointMapROIRequest Request;
    typedef GetPointMapROIResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
