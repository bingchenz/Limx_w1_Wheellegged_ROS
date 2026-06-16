#ifndef _MROS_MSG_microstrain_inertial_msgs_MipBaseDeviceInfo_h
#define _MROS_MSG_microstrain_inertial_msgs_MipBaseDeviceInfo_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace microstrain_inertial_msgs
{

  class MipBaseDeviceInfo : public mros::Msg
  {
    public:
      typedef std::string _firmware_version_type;
      _firmware_version_type firmware_version;
      typedef std::string _model_name_type;
      _model_name_type model_name;
      typedef std::string _model_number_type;
      _model_number_type model_number;
      typedef std::string _serial_number_type;
      _serial_number_type serial_number;
      typedef std::string _lot_number_type;
      _lot_number_type lot_number;
      typedef std::string _device_options_type;
      _device_options_type device_options;



    MipBaseDeviceInfo():
      firmware_version(""),
      model_name(""),
      model_number(""),
      serial_number(""),
      lot_number(""),
      device_options("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_firmware_version__ = this->firmware_version.size();
      memcpy(__outbuffer__ + __offset__, &__length_firmware_version__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->firmware_version.c_str(), __length_firmware_version__);
      __offset__ += __length_firmware_version__;
      uint32_t __length_model_name__ = this->model_name.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_name__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_name.c_str(), __length_model_name__);
      __offset__ += __length_model_name__;
      uint32_t __length_model_number__ = this->model_number.size();
      memcpy(__outbuffer__ + __offset__, &__length_model_number__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->model_number.c_str(), __length_model_number__);
      __offset__ += __length_model_number__;
      uint32_t __length_serial_number__ = this->serial_number.size();
      memcpy(__outbuffer__ + __offset__, &__length_serial_number__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->serial_number.c_str(), __length_serial_number__);
      __offset__ += __length_serial_number__;
      uint32_t __length_lot_number__ = this->lot_number.size();
      memcpy(__outbuffer__ + __offset__, &__length_lot_number__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->lot_number.c_str(), __length_lot_number__);
      __offset__ += __length_lot_number__;
      uint32_t __length_device_options__ = this->device_options.size();
      memcpy(__outbuffer__ + __offset__, &__length_device_options__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->device_options.c_str(), __length_device_options__);
      __offset__ += __length_device_options__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __length_firmware_version__ = 0;
      memcpy(&__length_firmware_version__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->firmware_version.assign((const char*)&__inbuffer__[__offset__], __length_firmware_version__);
      __offset__ += __length_firmware_version__;
      uint32_t __length_model_name__ = 0;
      memcpy(&__length_model_name__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_name.assign((const char*)&__inbuffer__[__offset__], __length_model_name__);
      __offset__ += __length_model_name__;
      uint32_t __length_model_number__ = 0;
      memcpy(&__length_model_number__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->model_number.assign((const char*)&__inbuffer__[__offset__], __length_model_number__);
      __offset__ += __length_model_number__;
      uint32_t __length_serial_number__ = 0;
      memcpy(&__length_serial_number__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->serial_number.assign((const char*)&__inbuffer__[__offset__], __length_serial_number__);
      __offset__ += __length_serial_number__;
      uint32_t __length_lot_number__ = 0;
      memcpy(&__length_lot_number__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->lot_number.assign((const char*)&__inbuffer__[__offset__], __length_lot_number__);
      __offset__ += __length_lot_number__;
      uint32_t __length_device_options__ = 0;
      memcpy(&__length_device_options__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->device_options.assign((const char*)&__inbuffer__[__offset__], __length_device_options__);
      __offset__ += __length_device_options__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __length_firmware_version__ = this->firmware_version.size();
      __length_ += 4;
      __length_ += __length_firmware_version__;
      uint32_t __length_model_name__ = this->model_name.size();
      __length_ += 4;
      __length_ += __length_model_name__;
      uint32_t __length_model_number__ = this->model_number.size();
      __length_ += 4;
      __length_ += __length_model_number__;
      uint32_t __length_serial_number__ = this->serial_number.size();
      __length_ += 4;
      __length_ += __length_serial_number__;
      uint32_t __length_lot_number__ = this->lot_number.size();
      __length_ += 4;
      __length_ += __length_lot_number__;
      uint32_t __length_device_options__ = this->device_options.size();
      __length_ += 4;
      __length_ += __length_device_options__;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((MipBaseDeviceInfo*)__msg__)->firmware_version = mros::json::String(__root__["firmware_version"]).Value();
        ((MipBaseDeviceInfo*)__msg__)->model_name = mros::json::String(__root__["model_name"]).Value();
        ((MipBaseDeviceInfo*)__msg__)->model_number = mros::json::String(__root__["model_number"]).Value();
        ((MipBaseDeviceInfo*)__msg__)->serial_number = mros::json::String(__root__["serial_number"]).Value();
        ((MipBaseDeviceInfo*)__msg__)->lot_number = mros::json::String(__root__["lot_number"]).Value();
        ((MipBaseDeviceInfo*)__msg__)->device_options = mros::json::String(__root__["device_options"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"firmware_version\":";
      __echo__ += matchString2(firmware_version);
      __echo__ += ",";
      __echo__ += "\"model_name\":";
      __echo__ += matchString2(model_name);
      __echo__ += ",";
      __echo__ += "\"model_number\":";
      __echo__ += matchString2(model_number);
      __echo__ += ",";
      __echo__ += "\"serial_number\":";
      __echo__ += matchString2(serial_number);
      __echo__ += ",";
      __echo__ += "\"lot_number\":";
      __echo__ += matchString2(lot_number);
      __echo__ += ",";
      __echo__ += "\"device_options\":";
      __echo__ += matchString2(device_options);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "microstrain_inertial_msgs/MipBaseDeviceInfo"; }
    static std::string getTypeStatic(){ return "microstrain_inertial_msgs/MipBaseDeviceInfo"; }
    virtual const std::string getMD5() const { return "df41d79ab6c7222345becf9da712892f"; }
    static std::string getMD5Static(){ return "df41d79ab6c7222345becf9da712892f"; }
    virtual const std::string getDefinition() const { return "string firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static std::string getDefinitionStatic(){ return "string firmware_version\nstring model_name\nstring model_number\nstring serial_number\nstring lot_number\nstring device_options\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseDeviceInfo> Ptr;
    typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseDeviceInfo const> ConstPtr;
  };


typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseDeviceInfo> MipBaseDeviceInfoPtr;
typedef std::shared_ptr<mros::microstrain_inertial_msgs::MipBaseDeviceInfo const> MipBaseDeviceInfoConstPtr;

}
}
#endif
