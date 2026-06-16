#ifndef _MROS_SRV_object_recognition_msgs_GetObjectInformation_h
#define _MROS_SRV_object_recognition_msgs_GetObjectInformation_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/object_recognition_msgs/ObjectInformation.h"
#include "mros/object_recognition_msgs/ObjectType.h"

namespace mros
{
namespace object_recognition_msgs
{

static const char GETOBJECTINFORMATION[] = "object_recognition_msgs/GetObjectInformation";

  class GetObjectInformationRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::object_recognition_msgs::ObjectType _type_type;
      _type_type type;



    GetObjectInformationRequest():
      type()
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
      __offset__ += this->type.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->type.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->type.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_type__;
        mros::json::Writer::Write(__root__["type"], __stream_type__);
        ((GetObjectInformationRequest*)__msg__)->type.parse(&((GetObjectInformationRequest*)__msg__)->type, __stream_type__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"type\":";
      __echo__ += this->type.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETOBJECTINFORMATION; }
    static std::string getTypeStatic(){ return GETOBJECTINFORMATION; }
    virtual const std::string getMD5() const { return "dd7d344324fd86c32836f4fe1bc7b322"; }
    static std::string getMD5Static(){ return "dd7d344324fd86c32836f4fe1bc7b322"; }
    virtual const std::string getDefinition() const { return "object_recognition_msgs/ObjectType type\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n"; }
    static std::string getDefinitionStatic(){ return "object_recognition_msgs/ObjectType type\n================================================================================\nMSG: object_recognition_msgs/ObjectType\nstring key\nstring db\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationRequest> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationRequest> GetObjectInformationRequestPtr;
typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationRequest const> GetObjectInformationRequestConstPtr;

  class GetObjectInformationResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef mros::object_recognition_msgs::ObjectInformation _information_type;
      _information_type information;



    GetObjectInformationResponse():
      information()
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
      __offset__ += this->information.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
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
      __offset__ += this->information.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += this->information.serializedLength();
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        std::stringstream __stream_information__;
        mros::json::Writer::Write(__root__["information"], __stream_information__);
        ((GetObjectInformationResponse*)__msg__)->information.parse(&((GetObjectInformationResponse*)__msg__)->information, __stream_information__.str());
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"information\":";
      __echo__ += this->information.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return GETOBJECTINFORMATION; }
    static std::string getTypeStatic(){ return GETOBJECTINFORMATION; }
    virtual const std::string getMD5() const { return "dd7d344324fd86c32836f4fe1bc7b322"; }
    static std::string getMD5Static(){ return "dd7d344324fd86c32836f4fe1bc7b322"; }
    virtual const std::string getDefinition() const { return "object_recognition_msgs/ObjectInformation information\n================================================================================\nMSG: object_recognition_msgs/ObjectInformation\nstring name\nshape_msgs/Mesh ground_truth_mesh\nsensor_msgs/PointCloud2 ground_truth_point_cloud\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "object_recognition_msgs/ObjectInformation information\n================================================================================\nMSG: object_recognition_msgs/ObjectInformation\nstring name\nshape_msgs/Mesh ground_truth_mesh\nsensor_msgs/PointCloud2 ground_truth_point_cloud\n================================================================================\nMSG: shape_msgs/Mesh\nshape_msgs/MeshTriangle[] triangles\ngeometry_msgs/Point[] vertices\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: shape_msgs/MeshTriangle\nuint32[3] vertex_indices\n================================================================================\nMSG: geometry_msgs/Point\nfloat64 x\nfloat64 y\nfloat64 z\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationResponse> Ptr;
    typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationResponse> GetObjectInformationResponsePtr;
typedef std::shared_ptr<mros::object_recognition_msgs::GetObjectInformationResponse const> GetObjectInformationResponseConstPtr;

  class GetObjectInformation {
    public:
    typedef GetObjectInformationRequest Request;
    typedef GetObjectInformationResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
