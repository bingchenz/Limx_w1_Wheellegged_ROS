#ifndef _MROS_MSG_sensor_msgs_CameraInfo_h
#define _MROS_MSG_sensor_msgs_CameraInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/RegionOfInterest.h"

namespace mros
{
namespace sensor_msgs
{

  class CameraInfo : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef uint32_t _height_type;
      _height_type height;
      typedef uint32_t _width_type;
      _width_type width;
      typedef std::string _distortion_model_type;
      _distortion_model_type distortion_model;
      typedef double _D_type;
      std::vector<_D_type> D;
      typedef double _K_type;
      std::vector<_K_type> K;
      typedef double _R_type;
      std::vector<_R_type> R;
      typedef double _P_type;
      std::vector<_P_type> P;
      typedef uint32_t _binning_x_type;
      _binning_x_type binning_x;
      typedef uint32_t _binning_y_type;
      _binning_y_type binning_y;
      typedef mros::sensor_msgs::RegionOfInterest _roi_type;
      _roi_type roi;



    CameraInfo():
      header(),
      height(0),
      width(0),
      distortion_model(""),
      D(0),
      K(9, 0.0),
      R(9, 0.0),
      P(12, 0.0),
      binning_x(0),
      binning_y(0),
      roi()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &height, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &width, 4);
      __offset__ += 4;
      uint32_t __length_distortion_model__ = this->distortion_model.size();
      memcpy(__outbuffer__ + __offset__, &__length_distortion_model__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->distortion_model.c_str(), __length_distortion_model__);
      __offset__ += __length_distortion_model__;
      uint32_t __D_length__ = this->D.size();
      memcpy(__outbuffer__ + __offset__, &__D_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->D.data(), __D_length__ * 8);
      __offset__ += __D_length__ * 8;
      memcpy(__outbuffer__ + __offset__, this->K.data(), 9 * 8);
      __offset__ += 9 * 8;
      memcpy(__outbuffer__ + __offset__, this->R.data(), 9 * 8);
      __offset__ += 9 * 8;
      memcpy(__outbuffer__ + __offset__, this->P.data(), 12 * 8);
      __offset__ += 12 * 8;
      memcpy(__outbuffer__ + __offset__, &binning_x, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &binning_y, 4);
      __offset__ += 4;
      __offset__ += this->roi.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&height, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&width, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      uint32_t __length_distortion_model__ = 0;
      memcpy(&__length_distortion_model__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->distortion_model.assign((const char*)&__inbuffer__[__offset__], __length_distortion_model__);
      __offset__ += __length_distortion_model__;
      uint32_t __D_length__ = 0; 
      memcpy(&__D_length__, __inbuffer__ + __offset__, 4);
      this->D.resize(__D_length__); 
      __offset__ += 4;
      memcpy(this->D.data(), __inbuffer__ + __offset__, __D_length__ * 8);
      __offset__ += __D_length__ * 8;
      memcpy(this->K.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      memcpy(this->R.data(), __inbuffer__ + __offset__, 9 * 8);
      __offset__ += 9 * 8;
      memcpy(this->P.data(), __inbuffer__ + __offset__, 12 * 8);
      __offset__ += 12 * 8;
      memcpy(&binning_x, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&binning_y, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->roi.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      uint32_t __length_distortion_model__ = this->distortion_model.size();
      __length_ += 4;
      __length_ += __length_distortion_model__;
      uint32_t __D_length__ = this->D.size();
      __length_ += 4;
      __length_ += __D_length__ * 8;
      __length_ += 9 * 8;
      __length_ += 9 * 8;
      __length_ += 12 * 8;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->roi.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((CameraInfo*)__msg__)->header.parse(&((CameraInfo*)__msg__)->header, __stream_header__.str());
        ((CameraInfo*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((CameraInfo*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((CameraInfo*)__msg__)->distortion_model = mros::json::String(__root__["distortion_model"]).Value();
        mros::json::Array __array_D__ = mros::json::Array(__root__["D"]);
        ((CameraInfo*)__msg__)->D.resize(__array_D__.Size()); 
        for( uint32_t i = 0; i < __array_D__.Size(); i++) {
          ((CameraInfo*)__msg__)->D[i] = mros::json::Number(__root__["D"][i]).Value();
        }
        mros::json::Array __array_K__ = mros::json::Array(__root__["K"]);
        ((CameraInfo*)__msg__)->K.resize(9); 
        for( uint32_t i = 0; i < __array_K__.Size() && i < 9; i++) {
          ((CameraInfo*)__msg__)->K[i] = mros::json::Number(__root__["K"][i]).Value();
        }
        mros::json::Array __array_R__ = mros::json::Array(__root__["R"]);
        ((CameraInfo*)__msg__)->R.resize(9); 
        for( uint32_t i = 0; i < __array_R__.Size() && i < 9; i++) {
          ((CameraInfo*)__msg__)->R[i] = mros::json::Number(__root__["R"][i]).Value();
        }
        mros::json::Array __array_P__ = mros::json::Array(__root__["P"]);
        ((CameraInfo*)__msg__)->P.resize(12); 
        for( uint32_t i = 0; i < __array_P__.Size() && i < 12; i++) {
          ((CameraInfo*)__msg__)->P[i] = mros::json::Number(__root__["P"][i]).Value();
        }
        ((CameraInfo*)__msg__)->binning_x = mros::json::Number(__root__["binning_x"]).Value();
        ((CameraInfo*)__msg__)->binning_y = mros::json::Number(__root__["binning_y"]).Value();
        std::stringstream __stream_roi__;
        mros::json::Writer::Write(__root__["roi"], __stream_roi__);
        ((CameraInfo*)__msg__)->roi.parse(&((CameraInfo*)__msg__)->roi, __stream_roi__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"header\":";
      __echo__ += this->header.echo();
      __echo__ += ",";
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      __echo__ += "\"distortion_model\":";
      __echo__ += matchString2(distortion_model);
      __echo__ += ",";
      uint32_t __D_length__ = this->D.size();
      __echo__ += "\"D\":[";
      for( uint32_t i = 0; i < __D_length__; i++) {
        if( i == (__D_length__ - 1)) {
          std::stringstream ss_Di; ss_Di << D[i] <<"";
          __echo__ += ss_Di.str();
        } else {
          std::stringstream ss_Di; ss_Di << D[i] <<",";
          __echo__ += ss_Di.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"K\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_Ki; ss_Ki << K[i] <<"";
          __echo__ += ss_Ki.str();
        } else {
          std::stringstream ss_Ki; ss_Ki << K[i] <<",";
          __echo__ += ss_Ki.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"R\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_Ri; ss_Ri << R[i] <<"";
          __echo__ += ss_Ri.str();
        } else {
          std::stringstream ss_Ri; ss_Ri << R[i] <<",";
          __echo__ += ss_Ri.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"P\":[";
      for( uint32_t i = 0; i < 12; i++) {
        if( i == (12 - 1)) {
          std::stringstream ss_Pi; ss_Pi << P[i] <<"";
          __echo__ += ss_Pi.str();
        } else {
          std::stringstream ss_Pi; ss_Pi << P[i] <<",";
          __echo__ += ss_Pi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_binning_x; ss_binning_x << "\"binning_x\":" << binning_x <<",";
      __echo__ += ss_binning_x.str();
      std::stringstream ss_binning_y; ss_binning_y << "\"binning_y\":" << binning_y <<",";
      __echo__ += ss_binning_y.str();
      __echo__ += "\"roi\":";
      __echo__ += this->roi.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/CameraInfo"; }
    static std::string getTypeStatic(){ return "sensor_msgs/CameraInfo"; }
    virtual const std::string getMD5() const { return "c9a58c1b0b154e0e6da7578cb991d214"; }
    static std::string getMD5Static(){ return "c9a58c1b0b154e0e6da7578cb991d214"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nuint32 height\nuint32 width\nstring distortion_model\nfloat64[] D\nfloat64[9] K\nfloat64[9] R\nfloat64[12] P\nuint32 binning_x\nuint32 binning_y\nsensor_msgs/RegionOfInterest roi\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/RegionOfInterest\nuint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nuint32 height\nuint32 width\nstring distortion_model\nfloat64[] D\nfloat64[9] K\nfloat64[9] R\nfloat64[12] P\nuint32 binning_x\nuint32 binning_y\nsensor_msgs/RegionOfInterest roi\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/RegionOfInterest\nuint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::CameraInfo> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::CameraInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::CameraInfo> CameraInfoPtr;
typedef std::shared_ptr<mros::sensor_msgs::CameraInfo const> CameraInfoConstPtr;

}
}
#endif
