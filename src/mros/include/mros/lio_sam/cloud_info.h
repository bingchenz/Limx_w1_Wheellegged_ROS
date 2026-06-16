#ifndef _MROS_MSG_lio_sam_cloud_info_h
#define _MROS_MSG_lio_sam_cloud_info_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"
#include "mros/sensor_msgs/PointCloud2.h"

namespace mros
{
namespace lio_sam
{

  class cloud_info : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef int32_t _startRingIndex_type;
      std::vector<_startRingIndex_type> startRingIndex;
      typedef int32_t _endRingIndex_type;
      std::vector<_endRingIndex_type> endRingIndex;
      typedef int32_t _pointColInd_type;
      std::vector<_pointColInd_type> pointColInd;
      typedef float _pointRange_type;
      std::vector<_pointRange_type> pointRange;
      typedef int64_t _imuAvailable_type;
      _imuAvailable_type imuAvailable;
      typedef int64_t _odomAvailable_type;
      _odomAvailable_type odomAvailable;
      typedef float _imuRollInit_type;
      _imuRollInit_type imuRollInit;
      typedef float _imuPitchInit_type;
      _imuPitchInit_type imuPitchInit;
      typedef float _imuYawInit_type;
      _imuYawInit_type imuYawInit;
      typedef float _initialGuessX_type;
      _initialGuessX_type initialGuessX;
      typedef float _initialGuessY_type;
      _initialGuessY_type initialGuessY;
      typedef float _initialGuessZ_type;
      _initialGuessZ_type initialGuessZ;
      typedef float _initialGuessRoll_type;
      _initialGuessRoll_type initialGuessRoll;
      typedef float _initialGuessPitch_type;
      _initialGuessPitch_type initialGuessPitch;
      typedef float _initialGuessYaw_type;
      _initialGuessYaw_type initialGuessYaw;
      typedef mros::sensor_msgs::PointCloud2 _cloud_deskewed_type;
      _cloud_deskewed_type cloud_deskewed;
      typedef mros::sensor_msgs::PointCloud2 _cloud_corner_type;
      _cloud_corner_type cloud_corner;
      typedef mros::sensor_msgs::PointCloud2 _cloud_surface_type;
      _cloud_surface_type cloud_surface;



    cloud_info():
      header(),
      startRingIndex(0),
      endRingIndex(0),
      pointColInd(0),
      pointRange(0),
      imuAvailable(0),
      odomAvailable(0),
      imuRollInit(0),
      imuPitchInit(0),
      imuYawInit(0),
      initialGuessX(0),
      initialGuessY(0),
      initialGuessZ(0),
      initialGuessRoll(0),
      initialGuessPitch(0),
      initialGuessYaw(0),
      cloud_deskewed(),
      cloud_corner(),
      cloud_surface()
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __startRingIndex_length__ = this->startRingIndex.size();
      memcpy(__outbuffer__ + __offset__, &__startRingIndex_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->startRingIndex.data(), __startRingIndex_length__ * 4);
      __offset__ += __startRingIndex_length__ * 4;
      uint32_t __endRingIndex_length__ = this->endRingIndex.size();
      memcpy(__outbuffer__ + __offset__, &__endRingIndex_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->endRingIndex.data(), __endRingIndex_length__ * 4);
      __offset__ += __endRingIndex_length__ * 4;
      uint32_t __pointColInd_length__ = this->pointColInd.size();
      memcpy(__outbuffer__ + __offset__, &__pointColInd_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pointColInd.data(), __pointColInd_length__ * 4);
      __offset__ += __pointColInd_length__ * 4;
      uint32_t __pointRange_length__ = this->pointRange.size();
      memcpy(__outbuffer__ + __offset__, &__pointRange_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->pointRange.data(), __pointRange_length__ * 4);
      __offset__ += __pointRange_length__ * 4;
      memcpy(__outbuffer__ + __offset__, &imuAvailable, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &odomAvailable, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &imuRollInit, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &imuPitchInit, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &imuYawInit, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessX, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessY, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessZ, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessRoll, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessPitch, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &initialGuessYaw, 4);
      __offset__ += 4;
      __offset__ += this->cloud_deskewed.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud_corner.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud_surface.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      uint32_t __startRingIndex_length__ = 0; 
      memcpy(&__startRingIndex_length__, __inbuffer__ + __offset__, 4);
      this->startRingIndex.resize(__startRingIndex_length__); 
      __offset__ += 4;
      memcpy(this->startRingIndex.data(), __inbuffer__ + __offset__, __startRingIndex_length__ * 4);
      __offset__ += __startRingIndex_length__ * 4;
      uint32_t __endRingIndex_length__ = 0; 
      memcpy(&__endRingIndex_length__, __inbuffer__ + __offset__, 4);
      this->endRingIndex.resize(__endRingIndex_length__); 
      __offset__ += 4;
      memcpy(this->endRingIndex.data(), __inbuffer__ + __offset__, __endRingIndex_length__ * 4);
      __offset__ += __endRingIndex_length__ * 4;
      uint32_t __pointColInd_length__ = 0; 
      memcpy(&__pointColInd_length__, __inbuffer__ + __offset__, 4);
      this->pointColInd.resize(__pointColInd_length__); 
      __offset__ += 4;
      memcpy(this->pointColInd.data(), __inbuffer__ + __offset__, __pointColInd_length__ * 4);
      __offset__ += __pointColInd_length__ * 4;
      uint32_t __pointRange_length__ = 0; 
      memcpy(&__pointRange_length__, __inbuffer__ + __offset__, 4);
      this->pointRange.resize(__pointRange_length__); 
      __offset__ += 4;
      memcpy(this->pointRange.data(), __inbuffer__ + __offset__, __pointRange_length__ * 4);
      __offset__ += __pointRange_length__ * 4;
      memcpy(&imuAvailable, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&odomAvailable, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&imuRollInit, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&imuPitchInit, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&imuYawInit, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessX, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessY, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessZ, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessRoll, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessPitch, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&initialGuessYaw, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      __offset__ += this->cloud_deskewed.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud_corner.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      __offset__ += this->cloud_surface.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      uint32_t __startRingIndex_length__ = this->startRingIndex.size();
      __length_ += 4;
      __length_ += __startRingIndex_length__ * 4;
      uint32_t __endRingIndex_length__ = this->endRingIndex.size();
      __length_ += 4;
      __length_ += __endRingIndex_length__ * 4;
      uint32_t __pointColInd_length__ = this->pointColInd.size();
      __length_ += 4;
      __length_ += __pointColInd_length__ * 4;
      uint32_t __pointRange_length__ = this->pointRange.size();
      __length_ += 4;
      __length_ += __pointRange_length__ * 4;
      __length_ += 8;
      __length_ += 8;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += this->cloud_deskewed.serializedLength();
      __length_ += this->cloud_corner.serializedLength();
      __length_ += this->cloud_surface.serializedLength();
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
        ((cloud_info*)__msg__)->header.parse(&((cloud_info*)__msg__)->header, __stream_header__.str());
        mros::json::Array __array_startRingIndex__ = mros::json::Array(__root__["startRingIndex"]);
        ((cloud_info*)__msg__)->startRingIndex.resize(__array_startRingIndex__.Size()); 
        for( uint32_t i = 0; i < __array_startRingIndex__.Size(); i++) {
          ((cloud_info*)__msg__)->startRingIndex[i] = mros::json::Number(__root__["startRingIndex"][i]).Value();
        }
        mros::json::Array __array_endRingIndex__ = mros::json::Array(__root__["endRingIndex"]);
        ((cloud_info*)__msg__)->endRingIndex.resize(__array_endRingIndex__.Size()); 
        for( uint32_t i = 0; i < __array_endRingIndex__.Size(); i++) {
          ((cloud_info*)__msg__)->endRingIndex[i] = mros::json::Number(__root__["endRingIndex"][i]).Value();
        }
        mros::json::Array __array_pointColInd__ = mros::json::Array(__root__["pointColInd"]);
        ((cloud_info*)__msg__)->pointColInd.resize(__array_pointColInd__.Size()); 
        for( uint32_t i = 0; i < __array_pointColInd__.Size(); i++) {
          ((cloud_info*)__msg__)->pointColInd[i] = mros::json::Number(__root__["pointColInd"][i]).Value();
        }
        mros::json::Array __array_pointRange__ = mros::json::Array(__root__["pointRange"]);
        ((cloud_info*)__msg__)->pointRange.resize(__array_pointRange__.Size()); 
        for( uint32_t i = 0; i < __array_pointRange__.Size(); i++) {
          ((cloud_info*)__msg__)->pointRange[i] = mros::json::Number(__root__["pointRange"][i]).Value();
        }
        ((cloud_info*)__msg__)->imuAvailable = mros::json::Number(__root__["imuAvailable"]).Value();
        ((cloud_info*)__msg__)->odomAvailable = mros::json::Number(__root__["odomAvailable"]).Value();
        ((cloud_info*)__msg__)->imuRollInit = mros::json::Number(__root__["imuRollInit"]).Value();
        ((cloud_info*)__msg__)->imuPitchInit = mros::json::Number(__root__["imuPitchInit"]).Value();
        ((cloud_info*)__msg__)->imuYawInit = mros::json::Number(__root__["imuYawInit"]).Value();
        ((cloud_info*)__msg__)->initialGuessX = mros::json::Number(__root__["initialGuessX"]).Value();
        ((cloud_info*)__msg__)->initialGuessY = mros::json::Number(__root__["initialGuessY"]).Value();
        ((cloud_info*)__msg__)->initialGuessZ = mros::json::Number(__root__["initialGuessZ"]).Value();
        ((cloud_info*)__msg__)->initialGuessRoll = mros::json::Number(__root__["initialGuessRoll"]).Value();
        ((cloud_info*)__msg__)->initialGuessPitch = mros::json::Number(__root__["initialGuessPitch"]).Value();
        ((cloud_info*)__msg__)->initialGuessYaw = mros::json::Number(__root__["initialGuessYaw"]).Value();
        std::stringstream __stream_cloud_deskewed__;
        mros::json::Writer::Write(__root__["cloud_deskewed"], __stream_cloud_deskewed__);
        ((cloud_info*)__msg__)->cloud_deskewed.parse(&((cloud_info*)__msg__)->cloud_deskewed, __stream_cloud_deskewed__.str());
        std::stringstream __stream_cloud_corner__;
        mros::json::Writer::Write(__root__["cloud_corner"], __stream_cloud_corner__);
        ((cloud_info*)__msg__)->cloud_corner.parse(&((cloud_info*)__msg__)->cloud_corner, __stream_cloud_corner__.str());
        std::stringstream __stream_cloud_surface__;
        mros::json::Writer::Write(__root__["cloud_surface"], __stream_cloud_surface__);
        ((cloud_info*)__msg__)->cloud_surface.parse(&((cloud_info*)__msg__)->cloud_surface, __stream_cloud_surface__.str());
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
      uint32_t __startRingIndex_length__ = this->startRingIndex.size();
      __echo__ += "\"startRingIndex\":[";
      for( uint32_t i = 0; i < __startRingIndex_length__; i++) {
        if( i == (__startRingIndex_length__ - 1)) {
          std::stringstream ss_startRingIndexi; ss_startRingIndexi << startRingIndex[i] <<"";
          __echo__ += ss_startRingIndexi.str();
        } else {
          std::stringstream ss_startRingIndexi; ss_startRingIndexi << startRingIndex[i] <<",";
          __echo__ += ss_startRingIndexi.str();
        }
      }
      __echo__ += "],";
      uint32_t __endRingIndex_length__ = this->endRingIndex.size();
      __echo__ += "\"endRingIndex\":[";
      for( uint32_t i = 0; i < __endRingIndex_length__; i++) {
        if( i == (__endRingIndex_length__ - 1)) {
          std::stringstream ss_endRingIndexi; ss_endRingIndexi << endRingIndex[i] <<"";
          __echo__ += ss_endRingIndexi.str();
        } else {
          std::stringstream ss_endRingIndexi; ss_endRingIndexi << endRingIndex[i] <<",";
          __echo__ += ss_endRingIndexi.str();
        }
      }
      __echo__ += "],";
      uint32_t __pointColInd_length__ = this->pointColInd.size();
      __echo__ += "\"pointColInd\":[";
      for( uint32_t i = 0; i < __pointColInd_length__; i++) {
        if( i == (__pointColInd_length__ - 1)) {
          std::stringstream ss_pointColIndi; ss_pointColIndi << pointColInd[i] <<"";
          __echo__ += ss_pointColIndi.str();
        } else {
          std::stringstream ss_pointColIndi; ss_pointColIndi << pointColInd[i] <<",";
          __echo__ += ss_pointColIndi.str();
        }
      }
      __echo__ += "],";
      uint32_t __pointRange_length__ = this->pointRange.size();
      __echo__ += "\"pointRange\":[";
      for( uint32_t i = 0; i < __pointRange_length__; i++) {
        if( i == (__pointRange_length__ - 1)) {
          std::stringstream ss_pointRangei; ss_pointRangei << pointRange[i] <<"";
          __echo__ += ss_pointRangei.str();
        } else {
          std::stringstream ss_pointRangei; ss_pointRangei << pointRange[i] <<",";
          __echo__ += ss_pointRangei.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_imuAvailable; ss_imuAvailable << "\"imuAvailable\":" << imuAvailable <<",";
      __echo__ += ss_imuAvailable.str();
      std::stringstream ss_odomAvailable; ss_odomAvailable << "\"odomAvailable\":" << odomAvailable <<",";
      __echo__ += ss_odomAvailable.str();
      std::stringstream ss_imuRollInit; ss_imuRollInit << "\"imuRollInit\":" << imuRollInit <<",";
      __echo__ += ss_imuRollInit.str();
      std::stringstream ss_imuPitchInit; ss_imuPitchInit << "\"imuPitchInit\":" << imuPitchInit <<",";
      __echo__ += ss_imuPitchInit.str();
      std::stringstream ss_imuYawInit; ss_imuYawInit << "\"imuYawInit\":" << imuYawInit <<",";
      __echo__ += ss_imuYawInit.str();
      std::stringstream ss_initialGuessX; ss_initialGuessX << "\"initialGuessX\":" << initialGuessX <<",";
      __echo__ += ss_initialGuessX.str();
      std::stringstream ss_initialGuessY; ss_initialGuessY << "\"initialGuessY\":" << initialGuessY <<",";
      __echo__ += ss_initialGuessY.str();
      std::stringstream ss_initialGuessZ; ss_initialGuessZ << "\"initialGuessZ\":" << initialGuessZ <<",";
      __echo__ += ss_initialGuessZ.str();
      std::stringstream ss_initialGuessRoll; ss_initialGuessRoll << "\"initialGuessRoll\":" << initialGuessRoll <<",";
      __echo__ += ss_initialGuessRoll.str();
      std::stringstream ss_initialGuessPitch; ss_initialGuessPitch << "\"initialGuessPitch\":" << initialGuessPitch <<",";
      __echo__ += ss_initialGuessPitch.str();
      std::stringstream ss_initialGuessYaw; ss_initialGuessYaw << "\"initialGuessYaw\":" << initialGuessYaw <<",";
      __echo__ += ss_initialGuessYaw.str();
      __echo__ += "\"cloud_deskewed\":";
      __echo__ += this->cloud_deskewed.echo();
      __echo__ += ",";
      __echo__ += "\"cloud_corner\":";
      __echo__ += this->cloud_corner.echo();
      __echo__ += ",";
      __echo__ += "\"cloud_surface\":";
      __echo__ += this->cloud_surface.echo();
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "lio_sam/cloud_info"; }
    static std::string getTypeStatic(){ return "lio_sam/cloud_info"; }
    virtual const std::string getMD5() const { return "50b728f6fcea6789af5feea0b14f80fe"; }
    static std::string getMD5Static(){ return "50b728f6fcea6789af5feea0b14f80fe"; }
    virtual const std::string getDefinition() const { return "std_msgs/Header header\nint32[] startRingIndex\nint32[] endRingIndex\nint32[] pointColInd\nfloat32[] pointRange\nint64 imuAvailable\nint64 odomAvailable\nfloat32 imuRollInit\nfloat32 imuPitchInit\nfloat32 imuYawInit\nfloat32 initialGuessX\nfloat32 initialGuessY\nfloat32 initialGuessZ\nfloat32 initialGuessRoll\nfloat32 initialGuessPitch\nfloat32 initialGuessYaw\nsensor_msgs/PointCloud2 cloud_deskewed\nsensor_msgs/PointCloud2 cloud_corner\nsensor_msgs/PointCloud2 cloud_surface\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static std::string getDefinitionStatic(){ return "std_msgs/Header header\nint32[] startRingIndex\nint32[] endRingIndex\nint32[] pointColInd\nfloat32[] pointRange\nint64 imuAvailable\nint64 odomAvailable\nfloat32 imuRollInit\nfloat32 imuPitchInit\nfloat32 imuYawInit\nfloat32 initialGuessX\nfloat32 initialGuessY\nfloat32 initialGuessZ\nfloat32 initialGuessRoll\nfloat32 initialGuessPitch\nfloat32 initialGuessYaw\nsensor_msgs/PointCloud2 cloud_deskewed\nsensor_msgs/PointCloud2 cloud_corner\nsensor_msgs/PointCloud2 cloud_surface\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n================================================================================\nMSG: sensor_msgs/PointCloud2\nstd_msgs/Header header\nuint32 height\nuint32 width\nsensor_msgs/PointField[] fields\nbool is_bigendian\nuint32 point_step\nuint32 row_step\nuint8[] data\nbool is_dense\n================================================================================\nMSG: sensor_msgs/PointField\nuint8 INT8    = 1\nuint8 UINT8   = 2\nuint8 INT16   = 3\nuint8 UINT16  = 4\nuint8 INT32   = 5\nuint8 UINT32  = 6\nuint8 FLOAT32 = 7\nuint8 FLOAT64 = 8\nstring name\nuint32 offset\nuint8 datatype\nuint32 count\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::lio_sam::cloud_info> Ptr;
    typedef std::shared_ptr<mros::lio_sam::cloud_info const> ConstPtr;
  };


typedef std::shared_ptr<mros::lio_sam::cloud_info> cloud_infoPtr;
typedef std::shared_ptr<mros::lio_sam::cloud_info const> cloud_infoConstPtr;

}
}
#endif
