#ifndef _MROS_MSG_cartographer_ros_msgs_LandmarkList_h
#define _MROS_MSG_cartographer_ros_msgs_LandmarkList_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/cartographer_ros_msgs/LandmarkEntry.h"

namespace mros
{
namespace cartographer_ros_msgs
{

  class LandmarkList : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::cartographer_ros_msgs::LandmarkEntry _landmarks_type;
      std::vector<_landmarks_type> landmarks;



    LandmarkList():
      header(),
      landmarks(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __landmarks_length__ = this->landmarks.size();
      memcpy(__outbuffer__ + __offset__, &__landmarks_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __landmarks_length__; i++) {
        __offset__ += this->landmarks[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __landmarks_length__ = 0; 
      memcpy(&__landmarks_length__, __inbuffer__ + __offset__, 4);
      this->landmarks.resize(__landmarks_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __landmarks_length__; i++) {
        __offset__ += this->landmarks[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __landmarks_length__ = this->landmarks.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __landmarks_length__; i++) {
        __length_ += this->landmarks[i].serializedLength();
      }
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
        ((LandmarkList*)__msg__)->header.parse(&((LandmarkList*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_landmarks__ = mros::json::Array(__root__["landmarks"]);
        ((LandmarkList*)__msg__)->landmarks.resize(__array_landmarks__.Size()); 
        for( uint32_t i = 0; i < __array_landmarks__.Size(); i++) {
          std::stringstream __stream_landmarks__;
          mros::json::Writer::Write(__root__["landmarks"][i], __stream_landmarks__);
          ((LandmarkList*)__msg__)->landmarks[i].parse(&((LandmarkList*)__msg__)->landmarks[i], __stream_landmarks__.str());
        }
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
      uint32_t __landmarks_length__ = this->landmarks.size();
      __echo__ += "\"landmarks\":[";
      for( uint32_t i = 0; i < __landmarks_length__; i++) {
        if( i == (__landmarks_length__ - 1)) {
          __echo__ += this->landmarks[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->landmarks[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "cartographer_ros_msgs/LandmarkList"; }
    static std::string getTypeStatic(){ return "cartographer_ros_msgs/LandmarkList"; }
    virtual const std::string getMD5() const { return "322e3fb6b49d8fcd97544b4896b0ae66"; }
    static std::string getMD5Static(){ return "322e3fb6b49d8fcd97544b4896b0ae66"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ncartographer_ros_msgs/LandmarkEntry[] landmarks\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: cartographer_ros_msgs/LandmarkEntry\nstring id\ngeometry_msgs/Pose tracking_from_landmark_transform\nfloat64 translation_weight\nfloat64 rotation_weight\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ncartographer_ros_msgs/LandmarkEntry[] landmarks\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: cartographer_ros_msgs/LandmarkEntry\nstring id\ngeometry_msgs/Pose tracking_from_landmark_transform\nfloat64 translation_weight\nfloat64 rotation_weight\n================================================================================\nMSG: geometry_msgs/Pose\ngeometry_msgs/Point position\ngeometry_msgs/Quaternion orientation\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: geometry_msgs/Quaternion\nfloat64 x\nfloat64 y\nfloat64 z\nfloat64 w\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkList> Ptr;
    typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkList const> ConstPtr;
  };


typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkList> LandmarkListPtr;
typedef std::shared_ptr<mros::cartographer_ros_msgs::LandmarkList const> LandmarkListConstPtr;

}
}
#endif
