#ifndef _MROS_MSG_cartographer_ros_msgs_LandmarkEntry_h
#define _MROS_MSG_cartographer_ros_msgs_LandmarkEntry_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/geometry_msgs/Pose.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class LandmarkEntry : public mros::Msg
  {
    public:
      typedef std::string _id_type;
      _id_type id;
      typedef mros::geometry_msgs::Pose _tracking_from_landmark_transform_type;
      _tracking_from_landmark_transform_type tracking_from_landmark_transform;
      typedef double _translation_weight_type;
      _translation_weight_type translation_weight;
      typedef double _rotation_weight_type;
      _rotation_weight_type rotation_weight;



    LandmarkEntry():
      id(""),
      tracking_from_landmark_transform(),
      translation_weight(0),
      rotation_weight(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = this->id.size();
      memcpy(__outbuffer__ + __offset__, &__length_id__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->id.c_str(), __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->tracking_from_landmark_transform.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &translation_weight, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &rotation_weight, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_id__ = 0;
      memcpy(&__length_id__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->id.assign((const char*)&__inbuffer__[__offset__], __length_id__);
      __offset__ += __length_id__;
      __offset__ += this->tracking_from_landmark_transform.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&translation_weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&rotation_weight, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_id__ = this->id.size();
      __length_ += 4;
      __length_ += __length_id__;
      __length_ += this->tracking_from_landmark_transform.serializedLength();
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
        ((LandmarkEntry*)__msg__)->id = mros::json::String(__root__["id"]).Value();
        std::stringstream __stream_tracking_from_landmark_transform__;
        mros::json::Writer::Write(__root__["tracking_from_landmark_transform"], __stream_tracking_from_landmark_transform__);
        ((LandmarkEntry*)__msg__)->tracking_from_landmark_transform.parse(&((LandmarkEntry*)__msg__)->tracking_from_landmark_transform, __stream_tracking_from_landmark_transform__.str());
        ((LandmarkEntry*)__msg__)->translation_weight = mros::json::Number(__root__["translation_weight"]).Value();
        ((LandmarkEntry*)__msg__)->rotation_weight = mros::json::Number(__root__["rotation_weight"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"id\":";
      __echo__ += matchString2(id);
      __echo__ += ",";
      __echo__ += "\"tracking_from_landmark_transform\":";
      __echo__ += this->tracking_from_landmark_transform.echo();
      __echo__ += ",";
      std::stringstream ss_translation_weight; ss_translation_weight << "\"translation_weight\":" << translation_weight <<",";
      __echo__ += ss_translation_weight.str();
      std::stringstream ss_rotation_weight; ss_rotation_weight << "\"rotation_weight\":" << rotation_weight <<"";
      __echo__ += ss_rotation_weight.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/LandmarkEntry"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/LandmarkEntry"; }
    virtual const std::string getMD5() const { return "133f8dd7259f83a87eb4d78b301c0b70"; }
    static std::string getMD5Static(){ return "133f8dd7259f83a87eb4d78b301c0b70"; }
    virtual const std::string getDefinition() const { return "string id\ngeometry_msgs/Pose tracking_from_landmark_transform\nfloat64 translation_weight\nfloat64 rotation_weight\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "string id\ngeometry_msgs/Pose tracking_from_landmark_transform\nfloat64 translation_weight\nfloat64 rotation_weight\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkEntry> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkEntry const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkEntry> LandmarkEntryPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkEntry const> LandmarkEntryConstPtr;

}
}
#endif
