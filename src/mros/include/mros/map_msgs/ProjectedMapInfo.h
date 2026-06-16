#ifndef _MROS_MSG_map_msgs_ProjectedMapInfo_h
#define _MROS_MSG_map_msgs_ProjectedMapInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace map_msgs
{

  class ProjectedMapInfo : public mros::Msg
  {
    public:
      typedef std::string _frame_id_type;
      _frame_id_type frame_id;
      typedef double _x_type;
      _x_type x;
      typedef double _y_type;
      _y_type y;
      typedef double _width_type;
      _width_type width;
      typedef double _height_type;
      _height_type height;
      typedef double _min_z_type;
      _min_z_type min_z;
      typedef double _max_z_type;
      _max_z_type max_z;



    ProjectedMapInfo():
      frame_id(""),
      x(0),
      y(0),
      width(0),
      height(0),
      min_z(0),
      max_z(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_frame_id__ = this->frame_id.size();
      memcpy(__outbuffer__ + __offset__, &__length_frame_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->frame_id.c_str(), __length_frame_id__);
      __offset__ += __length_frame_id__;
      memcpy(__outbuffer__ + __offset__, &x, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &y, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &width, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &height, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &min_z, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_z, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_frame_id__ = 0;
      memcpy(&__length_frame_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->frame_id.assign((const char*)&__inbuffer__[__offset__], __length_frame_id__);
      __offset__ += __length_frame_id__;
      memcpy(&x, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&y, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&width, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&height, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&min_z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_z, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_frame_id__ = this->frame_id.size();
      __length_ += 4;
      __length_ += __length_frame_id__;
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
        ((ProjectedMapInfo*)__msg__)->frame_id = mros::json::String(__root__["frame_id"]).Value();
        ((ProjectedMapInfo*)__msg__)->x = mros::json::Number(__root__["x"]).Value();
        ((ProjectedMapInfo*)__msg__)->y = mros::json::Number(__root__["y"]).Value();
        ((ProjectedMapInfo*)__msg__)->width = mros::json::Number(__root__["width"]).Value();
        ((ProjectedMapInfo*)__msg__)->height = mros::json::Number(__root__["height"]).Value();
        ((ProjectedMapInfo*)__msg__)->min_z = mros::json::Number(__root__["min_z"]).Value();
        ((ProjectedMapInfo*)__msg__)->max_z = mros::json::Number(__root__["max_z"]).Value();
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
      std::stringstream ss_x; ss_x << "\"x\":" << x <<",";
      __echo__ += ss_x.str();
      std::stringstream ss_y; ss_y << "\"y\":" << y <<",";
      __echo__ += ss_y.str();
      std::stringstream ss_width; ss_width << "\"width\":" << width <<",";
      __echo__ += ss_width.str();
      std::stringstream ss_height; ss_height << "\"height\":" << height <<",";
      __echo__ += ss_height.str();
      std::stringstream ss_min_z; ss_min_z << "\"min_z\":" << min_z <<",";
      __echo__ += ss_min_z.str();
      std::stringstream ss_max_z; ss_max_z << "\"max_z\":" << max_z <<"";
      __echo__ += ss_max_z.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "map_msgs/ProjectedMapInfo"; }
    static std::string getTypeStatic(){ return "map_msgs/ProjectedMapInfo"; }
    virtual const std::string getMD5() const { return "2dc10595ae94de23f22f8a6d2a0eef7a"; }
    static std::string getMD5Static(){ return "2dc10595ae94de23f22f8a6d2a0eef7a"; }
    virtual const std::string getDefinition() const { return "string frame_id\nfloat64 x\nfloat64 y\nfloat64 width\nfloat64 height\nfloat64 min_z\nfloat64 max_z\n"; }
    static std::string getDefinitionStatic(){ return "string frame_id\nfloat64 x\nfloat64 y\nfloat64 width\nfloat64 height\nfloat64 min_z\nfloat64 max_z\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::map_msgs::ProjectedMapInfo> Ptr;
    typedef std::shared_ptr<mros::map_msgs::ProjectedMapInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::map_msgs::ProjectedMapInfo> ProjectedMapInfoPtr;
typedef std::shared_ptr<mros::map_msgs::ProjectedMapInfo const> ProjectedMapInfoConstPtr;

}
}
#endif
