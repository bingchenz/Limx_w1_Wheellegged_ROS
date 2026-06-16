#ifndef _MROS_MSG_moveit_msgs_WorkspaceParameters_h
#define _MROS_MSG_moveit_msgs_WorkspaceParameters_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/geometry_msgs/Vector3.h"

namespace mros
{
namespace moveit_msgs
{

  class WorkspaceParameters : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef mros::geometry_msgs::Vector3 _min_corner_type;
      _min_corner_type min_corner;
      typedef mros::geometry_msgs::Vector3 _max_corner_type;
      _max_corner_type max_corner;



    WorkspaceParameters():
      header(),
      min_corner(),
      max_corner()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->min_corner.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->max_corner.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->min_corner.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->max_corner.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += this->min_corner.serializedLength();
      __length_ += this->max_corner.serializedLength();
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
        ((WorkspaceParameters*)__msg__)->header.parse(&((WorkspaceParameters*)__msg__)->header, __stream_header__.str());
        std::stringstream __stream_min_corner__;
        mros::json::Writer::Write(__root__["min_corner"], __stream_min_corner__);
        ((WorkspaceParameters*)__msg__)->min_corner.parse(&((WorkspaceParameters*)__msg__)->min_corner, __stream_min_corner__.str());
        std::stringstream __stream_max_corner__;
        mros::json::Writer::Write(__root__["max_corner"], __stream_max_corner__);
        ((WorkspaceParameters*)__msg__)->max_corner.parse(&((WorkspaceParameters*)__msg__)->max_corner, __stream_max_corner__.str());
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
      __echo__ += "\"min_corner\":";
      __echo__ += this->min_corner.echo();
      __echo__ += ",";
      __echo__ += "\"max_corner\":";
      __echo__ += this->max_corner.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "moveit_msgs/WorkspaceParameters"; }
    static std::string getTypeStatic(){ return "moveit_msgs/WorkspaceParameters"; }
    virtual const std::string getMD5() const { return "d639a834e7b1f927e9f1d6c30e920016"; }
    static std::string getMD5Static(){ return "d639a834e7b1f927e9f1d6c30e920016"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\ngeometry_msgs/Vector3 min_corner\ngeometry_msgs/Vector3 max_corner\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\ngeometry_msgs/Vector3 min_corner\ngeometry_msgs/Vector3 max_corner\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: geometry_msgs/Vector3\nfloat64 x\nfloat64 y\nfloat64 z\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::moveit_msgs::WorkspaceParameters> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::WorkspaceParameters const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::WorkspaceParameters> WorkspaceParametersPtr;
typedef std::shared_ptr<mros::moveit_msgs::WorkspaceParameters const> WorkspaceParametersConstPtr;

}
}
#endif
