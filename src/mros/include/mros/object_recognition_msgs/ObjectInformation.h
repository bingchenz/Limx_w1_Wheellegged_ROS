#ifndef _MROS_MSG_object_recognition_msgs_ObjectInformation_h
#define _MROS_MSG_object_recognition_msgs_ObjectInformation_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/shape_msgs/Mesh.h"
#include "mros/sensor_msgs/PointCloud2.h"

namespace mros
{
namespace object_recognition_msgs
{

  class ObjectInformation : public mros::Msg
  {
    public:
      typedef std::string _name_type;
      _name_type name;
      typedef mros::shape_msgs::Mesh _ground_truth_mesh_type;
      _ground_truth_mesh_type ground_truth_mesh;
      typedef mros::sensor_msgs::PointCloud2 _ground_truth_point_cloud_type;
      _ground_truth_point_cloud_type ground_truth_point_cloud;



    ObjectInformation():
      name(""),
      ground_truth_mesh(),
      ground_truth_point_cloud()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = this->name.size();
      memcpy(__outbuffer__ + __offset__, &__length_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->name.c_str(), __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->ground_truth_mesh.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->ground_truth_point_cloud.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_name__ = 0;
      memcpy(&__length_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->name.assign((const char*)&__inbuffer__[__offset__], __length_name__);
      __offset__ += __length_name__;
      __offset__ += this->ground_truth_mesh.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->ground_truth_point_cloud.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_name__ = this->name.size();
      __length_ += 4;
      __length_ += __length_name__;
      __length_ += this->ground_truth_mesh.serializedLength();
      __length_ += this->ground_truth_point_cloud.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ObjectInformation*)__msg__)->name = mros::json::String(__root__["name"]).Value();
        std::stringstream __stream_ground_truth_mesh__;
        mros::json::Writer::Write(__root__["ground_truth_mesh"], __stream_ground_truth_mesh__);
        ((ObjectInformation*)__msg__)->ground_truth_mesh.parse(&((ObjectInformation*)__msg__)->ground_truth_mesh, __stream_ground_truth_mesh__.str());
        std::stringstream __stream_ground_truth_point_cloud__;
        mros::json::Writer::Write(__root__["ground_truth_point_cloud"], __stream_ground_truth_point_cloud__);
        ((ObjectInformation*)__msg__)->ground_truth_point_cloud.parse(&((ObjectInformation*)__msg__)->ground_truth_point_cloud, __stream_ground_truth_point_cloud__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"name\":";
      __echo__ += matchString2(name);
      __echo__ += ",";
      __echo__ += "\"ground_truth_mesh\":";
      __echo__ += this->ground_truth_mesh.echo();
      __echo__ += ",";
      __echo__ += "\"ground_truth_point_cloud\":";
      __echo__ += this->ground_truth_point_cloud.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "object_recognition_msgs/ObjectInformation"; }
    static std::string getTypeStatic(){ return "object_recognition_msgs/ObjectInformation"; }
    virtual const std::string getMD5() const { return "921ec39f51c7b927902059cf3300ecde"; }
    static std::string getMD5Static(){ return "921ec39f51c7b927902059cf3300ecde"; }
    virtual const std::string getDefinition() const { return "string name\nshape_msgs/Mesh ground_truth_mesh\nsensor_msgs/PointCloud2 ground_truth_point_cloud\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "string name\nshape_msgs/Mesh ground_truth_mesh\nsensor_msgs/PointCloud2 ground_truth_point_cloud\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectInformation> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::ObjectInformation const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::ObjectInformation> ObjectInformationPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::ObjectInformation const> ObjectInformationConstPtr;

}
}
#endif
