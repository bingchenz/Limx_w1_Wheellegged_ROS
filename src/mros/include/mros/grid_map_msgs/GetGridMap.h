#ifndef _MROS_SRV_grid_map_msgs_GetGridMap_h
#define _MROS_SRV_grid_map_msgs_GetGridMap_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/grid_map_msgs/GridMap.h"

namespace mros
{
namespace grid_map_msgs
{

static const char GETGRIDMAP[] = "grid_map_msgs/GetGridMap";

  class GetGridMapRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef std::string _frame_id_type;
      _frame_id_type frame_id;
      typedef double _position_x_type;
      _position_x_type position_x;
      typedef double _position_y_type;
      _position_y_type position_y;
      typedef double _length_x_type;
      _length_x_type length_x;
      typedef double _length_y_type;
      _length_y_type length_y;
      typedef std::string _layers_type;
      std::vector<_layers_type> layers;



    GetGridMapRequest():
      frame_id(""),
      position_x(0),
      position_y(0),
      length_x(0),
      length_y(0),
      layers(0)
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
      uint32_t __length_frame_id__ = this->frame_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_frame_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->frame_id.c_str(), __length_frame_id__);
      __offset__ += __length_frame_id__;
      memcpy(__outbuffer__ + __offset__, &position_x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &position_y, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &length_x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &length_y, 8);
      __offset__ += 8;
      uint32_t __layers_length__ = this->layers.size();
      memcpy(__outbuffer__ + __offset__, &__layers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __layers_length__; i++) {
        uint32_t __length_layersi__ = this->layers[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_layersi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->layers[i].c_str(), __length_layersi__);
        __offset__ += __length_layersi__;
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
      uint32_t __length_frame_id__ = 0;
      memcpy(&__length_frame_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->frame_id.assign((const char*)&__inbuffer__[__offset__], __length_frame_id__);
      __offset__ += __length_frame_id__;
      memcpy(&position_x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&position_y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&length_x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&length_y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      uint32_t __layers_length__ = 0; 
      memcpy(&__layers_length__, __inbuffer__ + __offset__, 4);
      this->layers.resize(__layers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __layers_length__; i++) {
        uint32_t __length_layersi__ = 0;
        memcpy(&__length_layersi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->layers[i].assign((const char*)&__inbuffer__[__offset__], __length_layersi__);
        __offset__ += __length_layersi__;
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      uint32_t __length_frame_id__ = this->frame_id.size();
      __length_ += 4;
      __length_ += __length_frame_id__;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      uint32_t __layers_length__ = this->layers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __layers_length__; i++) {
        uint32_t __length_layersi__ = this->layers[i].size();
        __length_ += 4;
        __length_ += __length_layersi__;
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((GetGridMapRequest*)__msg__)->frame_id = mros::json::String(__root__["frame_id"]).Value();
        ((GetGridMapRequest*)__msg__)->position_x = mros::json::Number(__root__["position_x"]).Value();
        ((GetGridMapRequest*)__msg__)->position_y = mros::json::Number(__root__["position_y"]).Value();
        ((GetGridMapRequest*)__msg__)->length_x = mros::json::Number(__root__["length_x"]).Value();
        ((GetGridMapRequest*)__msg__)->length_y = mros::json::Number(__root__["length_y"]).Value();
        mros::json::Array __array_layers__ = mros::json::Array(__root__["layers"]);
        ((GetGridMapRequest*)__msg__)->layers.resize(__array_layers__.Size()); 
        for( uint32_t i = 0; i < __array_layers__.Size(); i++) {
          ((GetGridMapRequest*)__msg__)->layers[i] = mros::json::String(__root__["layers"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"frame_id\":";
      __echo__ += matchString2(frame_id);
      __echo__ += ",";
      std::stringstream ss_position_x; ss_position_x << "\"position_x\":" << position_x <<",";
      __echo__ += ss_position_x.str();
      std::stringstream ss_position_y; ss_position_y << "\"position_y\":" << position_y <<",";
      __echo__ += ss_position_y.str();
      std::stringstream ss_length_x; ss_length_x << "\"length_x\":" << length_x <<",";
      __echo__ += ss_length_x.str();
      std::stringstream ss_length_y; ss_length_y << "\"length_y\":" << length_y <<",";
      __echo__ += ss_length_y.str();
      uint32_t __layers_length__ = this->layers.size();
      __echo__ += "\"layers\":[";
      for( uint32_t i = 0; i < __layers_length__; i++) {
        if( i == (__layers_length__ - 1)) {
          __echo__ += matchString2(layers[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(layers[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETGRIDMAP; }
    static std::string getTypeStatic(){ return GETGRIDMAP; }
    virtual const std::string getMD5() const { return "802c2cbc7b10fada2d44db75ddb8c738"; }
    static std::string getMD5Static(){ return "802c2cbc7b10fada2d44db75ddb8c738"; }
    virtual const std::string getDefinition() const { return "string frame_id\nfloat64 position_x\nfloat64 position_y\nfloat64 length_x\nfloat64 length_y\nstring[] layers\n"; }
    static std::string getDefinitionStatic(){ return "string frame_id\nfloat64 position_x\nfloat64 position_y\nfloat64 length_x\nfloat64 length_y\nstring[] layers\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapRequest> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapRequest> GetGridMapRequestPtr;
typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapRequest const> GetGridMapRequestConstPtr;

  class GetGridMapResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::grid_map_msgs::GridMap _map_type;
      _map_type map;



    GetGridMapResponse():
      map()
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
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->map.serializedLength();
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
        ((GetGridMapResponse*)__msg__)->map.parse(&((GetGridMapResponse*)__msg__)->map, __stream_map__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"map\":";
      __echo__ += this->map.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETGRIDMAP; }
    static std::string getTypeStatic(){ return GETGRIDMAP; }
    virtual const std::string getMD5() const { return "802c2cbc7b10fada2d44db75ddb8c738"; }
    static std::string getMD5Static(){ return "802c2cbc7b10fada2d44db75ddb8c738"; }
    virtual const std::string getDefinition() const { return "grid_map_msgs/GridMap map\n================================================================================\nMSG: grid_map_msgs/GridMap\ngrid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static std::string getDefinitionStatic(){ return "grid_map_msgs/GridMap map\n================================================================================\nMSG: grid_map_msgs/GridMap\ngrid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapResponse> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapResponse> GetGridMapResponsePtr;
typedef std::shared_ptr<mros::grid_map_msgs::GetGridMapResponse const> GetGridMapResponseConstPtr;

  class GetGridMap {
    public:
    typedef GetGridMapRequest Request;
    typedef GetGridMapResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
