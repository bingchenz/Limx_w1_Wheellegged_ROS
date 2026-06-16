#ifndef _MROS_MSG_stereo_msgs_DisparityImage_h
#define _MROS_MSG_stereo_msgs_DisparityImage_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/Image.h"
#include "mros/sensor_msgs/RegionOfInterest.h"

namespace mros
{
namespace stereo_msgs
{

  class DisparityImage : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::sensor_msgs::Image _image_type;
      _image_type image;
      typedef float _f_type;
      _f_type f;
      typedef float _T_type;
      _T_type T;
      typedef mros::sensor_msgs::RegionOfInterest _valid_window_type;
      _valid_window_type valid_window;
      typedef float _min_disparity_type;
      _min_disparity_type min_disparity;
      typedef float _max_disparity_type;
      _max_disparity_type max_disparity;
      typedef float _delta_d_type;
      _delta_d_type delta_d;



    DisparityImage():
      header(),
      image(),
      f(0),
      T(0),
      valid_window(),
      min_disparity(0),
      max_disparity(0),
      delta_d(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->image.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &f, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &T, 4);
      __offset__ += 4;
      __offset__ += this->valid_window.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &min_disparity, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &max_disparity, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &delta_d, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->image.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&f, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&T, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->valid_window.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&min_disparity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&max_disparity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&delta_d, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->image.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += this->valid_window.serializedLength();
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
        std::stringstream __stream_header__;
        mros::json::Writer::Write(__root__["header"], __stream_header__);
        ((DisparityImage*)__msg__)->header.parse(&((DisparityImage*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_image__;
        mros::json::Writer::Write(__root__["image"], __stream_image__);
        ((DisparityImage*)__msg__)->image.parse(&((DisparityImage*)__msg__)->image, __stream_image__.str());
        ((DisparityImage*)__msg__)->f = mros::json::Number(__root__["f"]).Value();
        ((DisparityImage*)__msg__)->T = mros::json::Number(__root__["T"]).Value();
        std::stringstream __stream_valid_window__;
        mros::json::Writer::Write(__root__["valid_window"], __stream_valid_window__);
        ((DisparityImage*)__msg__)->valid_window.parse(&((DisparityImage*)__msg__)->valid_window, __stream_valid_window__.str());
        ((DisparityImage*)__msg__)->min_disparity = mros::json::Number(__root__["min_disparity"]).Value();
        ((DisparityImage*)__msg__)->max_disparity = mros::json::Number(__root__["max_disparity"]).Value();
        ((DisparityImage*)__msg__)->delta_d = mros::json::Number(__root__["delta_d"]).Value();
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
      __echo__ += "\"image\":";
      __echo__ += this->image.echo();
      __echo__ += ",";
      std::stringstream ss_f; ss_f << "\"f\":" << f <<",";
      __echo__ += ss_f.str();
      std::stringstream ss_T; ss_T << "\"T\":" << T <<",";
      __echo__ += ss_T.str();
      __echo__ += "\"valid_window\":";
      __echo__ += this->valid_window.echo();
      __echo__ += ",";
      std::stringstream ss_min_disparity; ss_min_disparity << "\"min_disparity\":" << min_disparity <<",";
      __echo__ += ss_min_disparity.str();
      std::stringstream ss_max_disparity; ss_max_disparity << "\"max_disparity\":" << max_disparity <<",";
      __echo__ += ss_max_disparity.str();
      std::stringstream ss_delta_d; ss_delta_d << "\"delta_d\":" << delta_d <<"";
      __echo__ += ss_delta_d.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "stereo_msgs/DisparityImage"; }
    static std::string getTypeStatic(){ return "stereo_msgs/DisparityImage"; }
    virtual const std::string getMD5() const { return "04a177815f75271039fa21f16acad8c9"; }
    static std::string getMD5Static(){ return "04a177815f75271039fa21f16acad8c9"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nsensor_msgs/Image image\nfloat32 f\nfloat32 T\nsensor_msgs/RegionOfInterest valid_window\nfloat32 min_disparity\nfloat32 max_disparity\nfloat32 delta_d\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/Image\nstd_msgs/Header header\nuint32 height\nuint32 width\nstring encoding\nuint8 is_bigendian\nuint32 step\nuint8[] data\n================================================================================\nMSG: sensor_msgs/RegionOfInterest\nuint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nsensor_msgs/Image image\nfloat32 f\nfloat32 T\nsensor_msgs/RegionOfInterest valid_window\nfloat32 min_disparity\nfloat32 max_disparity\nfloat32 delta_d\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/Image\nstd_msgs/Header header\nuint32 height\nuint32 width\nstring encoding\nuint8 is_bigendian\nuint32 step\nuint8[] data\n================================================================================\nMSG: sensor_msgs/RegionOfInterest\nuint32 x_offset\nuint32 y_offset\nuint32 height\nuint32 width\nbool do_rectify\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::stereo_msgs::DisparityImage> Ptr;
    typedef std::shared_ptr<mros::stereo_msgs::DisparityImage const> ConstPtr;
  };


typedef std::shared_ptr<mros::stereo_msgs::DisparityImage> DisparityImagePtr;
typedef std::shared_ptr<mros::stereo_msgs::DisparityImage const> DisparityImageConstPtr;

}
}
#endif
