#ifndef _MROS_MSG_grid_map_msgs_GridMap_h
#define _MROS_MSG_grid_map_msgs_GridMap_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/grid_map_msgs/GridMapInfo.h"
#include "mros/std_msgs/Float32MultiArray.h"

namespace mros
{
namespace grid_map_msgs
{

  class GridMap : public mros::Msg
  {
    public:
      typedef mros::grid_map_msgs::GridMapInfo _info_type;
      _info_type info;
      typedef std::string _layers_type;
      std::vector<_layers_type> layers;
      typedef std::string _basic_layers_type;
      std::vector<_basic_layers_type> basic_layers;
      typedef mros::std_msgs::Float32MultiArray _data_type;
      std::vector<_data_type> data;
      typedef uint16_t _outer_start_index_type;
      _outer_start_index_type outer_start_index;
      typedef uint16_t _inner_start_index_type;
      _inner_start_index_type inner_start_index;



    GridMap():
      info(),
      layers(0),
      basic_layers(0),
      data(0),
      outer_start_index(0),
      inner_start_index(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->info.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __basic_layers_length__ = this->basic_layers.size();
      memcpy(__outbuffer__ + __offset__, &__basic_layers_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __basic_layers_length__; i++) {
        uint32_t __length_basic_layersi__ = this->basic_layers[i].size();
        memcpy(__outbuffer__ + __offset__, &__length_basic_layersi__, 4);
        __offset__ += 4;
        memcpy(__outbuffer__ + __offset__, this->basic_layers[i].c_str(), __length_basic_layersi__);
        __offset__ += __length_basic_layersi__;
      }
      uint32_t __data_length__ = this->data.size();
      memcpy(__outbuffer__ + __offset__, &__data_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(__outbuffer__ + __offset__, &outer_start_index, 2);
      __offset__ += 2;
      memcpy(__outbuffer__ + __offset__, &inner_start_index, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->info.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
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
      uint32_t __basic_layers_length__ = 0; 
      memcpy(&__basic_layers_length__, __inbuffer__ + __offset__, 4);
      this->basic_layers.resize(__basic_layers_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __basic_layers_length__; i++) {
        uint32_t __length_basic_layersi__ = 0;
        memcpy(&__length_basic_layersi__, __inbuffer__ + __offset__, 4);
        __offset__ += 4;
        this->basic_layers[i].assign((const char*)&__inbuffer__[__offset__], __length_basic_layersi__);
        __offset__ += __length_basic_layersi__;
      }
      uint32_t __data_length__ = 0; 
      memcpy(&__data_length__, __inbuffer__ + __offset__, 4);
      this->data.resize(__data_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __offset__ += this->data[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      memcpy(&outer_start_index, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      memcpy(&inner_start_index, __inbuffer__ + __offset__, 2);
      __offset__ += 2;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->info.serializedLength();
      uint32_t __layers_length__ = this->layers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __layers_length__; i++) {
        uint32_t __length_layersi__ = this->layers[i].size();
        __length_ += 4;
        __length_ += __length_layersi__;
      }
      uint32_t __basic_layers_length__ = this->basic_layers.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __basic_layers_length__; i++) {
        uint32_t __length_basic_layersi__ = this->basic_layers[i].size();
        __length_ += 4;
        __length_ += __length_basic_layersi__;
      }
      uint32_t __data_length__ = this->data.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __data_length__; i++) {
        __length_ += this->data[i].serializedLength();
      }
      __length_ += 2;
      __length_ += 2;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_info__;
        mros::json::Writer::Write(__root__["info"], __stream_info__);
        ((GridMap*)__msg__)->info.parse(&((GridMap*)__msg__)->info, __stream_info__.str());
        mros::json::Array __array_layers__ = mros::json::Array(__root__["layers"]);
        ((GridMap*)__msg__)->layers.resize(__array_layers__.Size()); 
        for( uint32_t i = 0; i < __array_layers__.Size(); i++) {
          ((GridMap*)__msg__)->layers[i] = mros::json::String(__root__["layers"][i]).Value();
        }
        mros::json::Array __array_basic_layers__ = mros::json::Array(__root__["basic_layers"]);
        ((GridMap*)__msg__)->basic_layers.resize(__array_basic_layers__.Size()); 
        for( uint32_t i = 0; i < __array_basic_layers__.Size(); i++) {
          ((GridMap*)__msg__)->basic_layers[i] = mros::json::String(__root__["basic_layers"][i]).Value();
        }
        mros::json::Array __array_data__ = mros::json::Array(__root__["data"]);
        ((GridMap*)__msg__)->data.resize(__array_data__.Size()); 
        for( uint32_t i = 0; i < __array_data__.Size(); i++) {
          std::stringstream __stream_data__;
          mros::json::Writer::Write(__root__["data"][i], __stream_data__);
          ((GridMap*)__msg__)->data[i].parse(&((GridMap*)__msg__)->data[i], __stream_data__.str());
        }
        ((GridMap*)__msg__)->outer_start_index = mros::json::Number(__root__["outer_start_index"]).Value();
        ((GridMap*)__msg__)->inner_start_index = mros::json::Number(__root__["inner_start_index"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"info\":";
      __echo__ += this->info.echo();
      __echo__ += ",";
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
      __echo__ += "],";
      uint32_t __basic_layers_length__ = this->basic_layers.size();
      __echo__ += "\"basic_layers\":[";
      for( uint32_t i = 0; i < __basic_layers_length__; i++) {
        if( i == (__basic_layers_length__ - 1)) {
          __echo__ += matchString2(basic_layers[i]);
          __echo__ += "";
        } else {
          __echo__ += matchString2(basic_layers[i]);
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      uint32_t __data_length__ = this->data.size();
      __echo__ += "\"data\":[";
      for( uint32_t i = 0; i < __data_length__; i++) {
        if( i == (__data_length__ - 1)) {
          __echo__ += this->data[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->data[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "],";
      std::stringstream ss_outer_start_index; ss_outer_start_index << "\"outer_start_index\":" << outer_start_index <<",";
      __echo__ += ss_outer_start_index.str();
      std::stringstream ss_inner_start_index; ss_inner_start_index << "\"inner_start_index\":" << inner_start_index <<"";
      __echo__ += ss_inner_start_index.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "grid_map_msgs/GridMap"; }
    static std::string getTypeStatic(){ return "grid_map_msgs/GridMap"; }
    virtual const std::string getMD5() const { return "95681e052b1f73bf87b7eb984382b401"; }
    static std::string getMD5Static(){ return "95681e052b1f73bf87b7eb984382b401"; }
    virtual const std::string getDefinition() const { return "grid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static std::string getDefinitionStatic(){ return "grid_map_msgs/GridMapInfo info\nstring[] layers\nstring[] basic_layers\nstd_msgs/Float32MultiArray[] data\nuint16 outer_start_index\nuint16 inner_start_index\n================================================================================\nMSG: grid_map_msgs/GridMapInfo\nstd_msgs/Header header\nfloat64 resolution\nfloat64 length_x\nfloat64 length_y\ngeometry_msgs/Pose pose\n================================================================================\nMSG: std_msgs/Float32MultiArray\nstd_msgs/MultiArrayLayout layout\nfloat32[] data\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: std_msgs/MultiArrayLayout\nstd_msgs/MultiArrayDimension[] dim\nuint32 data_offset\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n================================================================================\nMSG: std_msgs/MultiArrayDimension\nstring label\nuint32 size\nuint32 stride\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::grid_map_msgs::GridMap> Ptr;
    typedef std::shared_ptr<mros::grid_map_msgs::GridMap const> ConstPtr;
  };


typedef std::shared_ptr<mros::grid_map_msgs::GridMap> GridMapPtr;
typedef std::shared_ptr<mros::grid_map_msgs::GridMap const> GridMapConstPtr;

}
}
#endif
