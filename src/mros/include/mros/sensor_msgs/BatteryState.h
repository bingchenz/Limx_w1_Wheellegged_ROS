#ifndef _MROS_MSG_sensor_msgs_BatteryState_h
#define _MROS_MSG_sensor_msgs_BatteryState_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/std_msgs/Header.h"

namespace mros
{
namespace sensor_msgs
{

  class BatteryState : public mros::Msg
  {
    public:
      typedef mros::std_msgs::Header _header_type;
      _header_type header;
      typedef float _voltage_type;
      _voltage_type voltage;
      typedef float _temperature_type;
      _temperature_type temperature;
      typedef float _current_type;
      _current_type current;
      typedef float _charge_type;
      _charge_type charge;
      typedef float _capacity_type;
      _capacity_type capacity;
      typedef float _design_capacity_type;
      _design_capacity_type design_capacity;
      typedef float _percentage_type;
      _percentage_type percentage;
      typedef uint8_t _power_supply_status_type;
      _power_supply_status_type power_supply_status;
      typedef uint8_t _power_supply_health_type;
      _power_supply_health_type power_supply_health;
      typedef uint8_t _power_supply_technology_type;
      _power_supply_technology_type power_supply_technology;
      typedef bool _present_type;
      _present_type present;
      typedef float _cell_voltage_type;
      std::vector<_cell_voltage_type> cell_voltage;
      typedef float _cell_temperature_type;
      std::vector<_cell_temperature_type> cell_temperature;
      typedef std::string _location_type;
      _location_type location;
      typedef std::string _serial_number_type;
      _serial_number_type serial_number;

      #if defined(_WIN32) && defined(POWER_SUPPLY_STATUS_UNKNOWN)
        #undef POWER_SUPPLY_STATUS_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_STATUS_CHARGING)
        #undef POWER_SUPPLY_STATUS_CHARGING
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_STATUS_DISCHARGING)
        #undef POWER_SUPPLY_STATUS_DISCHARGING
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_STATUS_NOT_CHARGING)
        #undef POWER_SUPPLY_STATUS_NOT_CHARGING
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_STATUS_FULL)
        #undef POWER_SUPPLY_STATUS_FULL
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_UNKNOWN)
        #undef POWER_SUPPLY_HEALTH_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_GOOD)
        #undef POWER_SUPPLY_HEALTH_GOOD
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_OVERHEAT)
        #undef POWER_SUPPLY_HEALTH_OVERHEAT
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_DEAD)
        #undef POWER_SUPPLY_HEALTH_DEAD
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_OVERVOLTAGE)
        #undef POWER_SUPPLY_HEALTH_OVERVOLTAGE
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_UNSPEC_FAILURE)
        #undef POWER_SUPPLY_HEALTH_UNSPEC_FAILURE
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_COLD)
        #undef POWER_SUPPLY_HEALTH_COLD
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_WATCHDOG_TIMER_EXPIRE)
        #undef POWER_SUPPLY_HEALTH_WATCHDOG_TIMER_EXPIRE
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_HEALTH_SAFETY_TIMER_EXPIRE)
        #undef POWER_SUPPLY_HEALTH_SAFETY_TIMER_EXPIRE
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_UNKNOWN)
        #undef POWER_SUPPLY_TECHNOLOGY_UNKNOWN
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_NIMH)
        #undef POWER_SUPPLY_TECHNOLOGY_NIMH
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_LION)
        #undef POWER_SUPPLY_TECHNOLOGY_LION
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_LIPO)
        #undef POWER_SUPPLY_TECHNOLOGY_LIPO
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_LIFE)
        #undef POWER_SUPPLY_TECHNOLOGY_LIFE
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_NICD)
        #undef POWER_SUPPLY_TECHNOLOGY_NICD
      #endif
      #if defined(_WIN32) && defined(POWER_SUPPLY_TECHNOLOGY_LIMN)
        #undef POWER_SUPPLY_TECHNOLOGY_LIMN
      #endif

      enum { POWER_SUPPLY_STATUS_UNKNOWN =  0 };
      enum { POWER_SUPPLY_STATUS_CHARGING =  1 };
      enum { POWER_SUPPLY_STATUS_DISCHARGING =  2 };
      enum { POWER_SUPPLY_STATUS_NOT_CHARGING =  3 };
      enum { POWER_SUPPLY_STATUS_FULL =  4 };
      enum { POWER_SUPPLY_HEALTH_UNKNOWN =  0 };
      enum { POWER_SUPPLY_HEALTH_GOOD =  1 };
      enum { POWER_SUPPLY_HEALTH_OVERHEAT =  2 };
      enum { POWER_SUPPLY_HEALTH_DEAD =  3 };
      enum { POWER_SUPPLY_HEALTH_OVERVOLTAGE =  4 };
      enum { POWER_SUPPLY_HEALTH_UNSPEC_FAILURE =  5 };
      enum { POWER_SUPPLY_HEALTH_COLD =  6 };
      enum { POWER_SUPPLY_HEALTH_WATCHDOG_TIMER_EXPIRE =  7 };
      enum { POWER_SUPPLY_HEALTH_SAFETY_TIMER_EXPIRE =  8 };
      enum { POWER_SUPPLY_TECHNOLOGY_UNKNOWN =  0 };
      enum { POWER_SUPPLY_TECHNOLOGY_NIMH =  1 };
      enum { POWER_SUPPLY_TECHNOLOGY_LION =  2 };
      enum { POWER_SUPPLY_TECHNOLOGY_LIPO =  3 };
      enum { POWER_SUPPLY_TECHNOLOGY_LIFE =  4 };
      enum { POWER_SUPPLY_TECHNOLOGY_NICD =  5 };
      enum { POWER_SUPPLY_TECHNOLOGY_LIMN =  6 };

    BatteryState():
      header(),
      voltage(0),
      temperature(0),
      current(0),
      charge(0),
      capacity(0),
      design_capacity(0),
      percentage(0),
      power_supply_status(0),
      power_supply_health(0),
      power_supply_technology(0),
      present(0),
      cell_voltage(0),
      cell_temperature(0),
      location(""),
      serial_number("")
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      memcpy(__outbuffer__ + __offset__, &voltage, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &temperature, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &current, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &charge, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &capacity, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &design_capacity, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &percentage, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &power_supply_status, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &power_supply_health, 1);
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &power_supply_technology, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_present__;
      __u_present__.real__ = this->present;
      *(__outbuffer__ + __offset__ + 0) = (__u_present__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      uint32_t __cell_voltage_length__ = this->cell_voltage.size();
      memcpy(__outbuffer__ + __offset__, &__cell_voltage_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cell_voltage.data(), __cell_voltage_length__ * 4);
      __offset__ += __cell_voltage_length__ * 4;
      uint32_t __cell_temperature_length__ = this->cell_temperature.size();
      memcpy(__outbuffer__ + __offset__, &__cell_temperature_length__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->cell_temperature.data(), __cell_temperature_length__ * 4);
      __offset__ += __cell_temperature_length__ * 4;
      uint32_t __length_location__ = this->location.size();
      memcpy(__outbuffer__ + __offset__, &__length_location__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->location.c_str(), __length_location__);
      __offset__ += __length_location__;
      uint32_t __length_serial_number__ = this->serial_number.size();
      memcpy(__outbuffer__ + __offset__, &__length_serial_number__, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, this->serial_number.c_str(), __length_serial_number__);
      __offset__ += __length_serial_number__;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      __offset__ += this->header.deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      memcpy(&voltage, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&temperature, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&current, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&charge, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&capacity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&design_capacity, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&percentage, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&power_supply_status, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&power_supply_health, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      memcpy(&power_supply_technology, __inbuffer__ + __offset__, 1);
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_present__;
      __u_present__.base__ = 0;
      __u_present__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->present = __u_present__.real__;
      __offset__ += 1;
      uint32_t __cell_voltage_length__ = 0; 
      memcpy(&__cell_voltage_length__, __inbuffer__ + __offset__, 4);
      this->cell_voltage.resize(__cell_voltage_length__); 
      __offset__ += 4;
      memcpy(this->cell_voltage.data(), __inbuffer__ + __offset__, __cell_voltage_length__ * 4);
      __offset__ += __cell_voltage_length__ * 4;
      uint32_t __cell_temperature_length__ = 0; 
      memcpy(&__cell_temperature_length__, __inbuffer__ + __offset__, 4);
      this->cell_temperature.resize(__cell_temperature_length__); 
      __offset__ += 4;
      memcpy(this->cell_temperature.data(), __inbuffer__ + __offset__, __cell_temperature_length__ * 4);
      __offset__ += __cell_temperature_length__ * 4;
      uint32_t __length_location__ = 0;
      memcpy(&__length_location__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->location.assign((const char*)&__inbuffer__[__offset__], __length_location__);
      __offset__ += __length_location__;
      uint32_t __length_serial_number__ = 0;
      memcpy(&__length_serial_number__, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      this->serial_number.assign((const char*)&__inbuffer__[__offset__], __length_serial_number__);
      __offset__ += __length_serial_number__;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += this->header.serializedLength();
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 4;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      uint32_t __cell_voltage_length__ = this->cell_voltage.size();
      __length_ += 4;
      __length_ += __cell_voltage_length__ * 4;
      uint32_t __cell_temperature_length__ = this->cell_temperature.size();
      __length_ += 4;
      __length_ += __cell_temperature_length__ * 4;
      uint32_t __length_location__ = this->location.size();
      __length_ += 4;
      __length_ += __length_location__;
      uint32_t __length_serial_number__ = this->serial_number.size();
      __length_ += 4;
      __length_ += __length_serial_number__;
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
        ((BatteryState*)__msg__)->header.parse(&((BatteryState*)__msg__)->header, __stream_header__.str());
        ((BatteryState*)__msg__)->voltage = mros::json::Number(__root__["voltage"]).Value();
        ((BatteryState*)__msg__)->temperature = mros::json::Number(__root__["temperature"]).Value();
        ((BatteryState*)__msg__)->current = mros::json::Number(__root__["current"]).Value();
        ((BatteryState*)__msg__)->charge = mros::json::Number(__root__["charge"]).Value();
        ((BatteryState*)__msg__)->capacity = mros::json::Number(__root__["capacity"]).Value();
        ((BatteryState*)__msg__)->design_capacity = mros::json::Number(__root__["design_capacity"]).Value();
        ((BatteryState*)__msg__)->percentage = mros::json::Number(__root__["percentage"]).Value();
        ((BatteryState*)__msg__)->power_supply_status = mros::json::Number(__root__["power_supply_status"]).Value();
        ((BatteryState*)__msg__)->power_supply_health = mros::json::Number(__root__["power_supply_health"]).Value();
        ((BatteryState*)__msg__)->power_supply_technology = mros::json::Number(__root__["power_supply_technology"]).Value();
        ((BatteryState*)__msg__)->present = mros::json::Number(__root__["present"]).Value();
        mros::json::Array __array_cell_voltage__ = mros::json::Array(__root__["cell_voltage"]);
        ((BatteryState*)__msg__)->cell_voltage.resize(__array_cell_voltage__.Size()); 
        for( uint32_t i = 0; i < __array_cell_voltage__.Size(); i++) {
          ((BatteryState*)__msg__)->cell_voltage[i] = mros::json::Number(__root__["cell_voltage"][i]).Value();
        }
        mros::json::Array __array_cell_temperature__ = mros::json::Array(__root__["cell_temperature"]);
        ((BatteryState*)__msg__)->cell_temperature.resize(__array_cell_temperature__.Size()); 
        for( uint32_t i = 0; i < __array_cell_temperature__.Size(); i++) {
          ((BatteryState*)__msg__)->cell_temperature[i] = mros::json::Number(__root__["cell_temperature"][i]).Value();
        }
        ((BatteryState*)__msg__)->location = mros::json::String(__root__["location"]).Value();
        ((BatteryState*)__msg__)->serial_number = mros::json::String(__root__["serial_number"]).Value();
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
      std::stringstream ss_voltage; ss_voltage << "\"voltage\":" << voltage <<",";
      __echo__ += ss_voltage.str();
      std::stringstream ss_temperature; ss_temperature << "\"temperature\":" << temperature <<",";
      __echo__ += ss_temperature.str();
      std::stringstream ss_current; ss_current << "\"current\":" << current <<",";
      __echo__ += ss_current.str();
      std::stringstream ss_charge; ss_charge << "\"charge\":" << charge <<",";
      __echo__ += ss_charge.str();
      std::stringstream ss_capacity; ss_capacity << "\"capacity\":" << capacity <<",";
      __echo__ += ss_capacity.str();
      std::stringstream ss_design_capacity; ss_design_capacity << "\"design_capacity\":" << design_capacity <<",";
      __echo__ += ss_design_capacity.str();
      std::stringstream ss_percentage; ss_percentage << "\"percentage\":" << percentage <<",";
      __echo__ += ss_percentage.str();
      std::stringstream ss_power_supply_status; ss_power_supply_status << "\"power_supply_status\":" << (uint16_t)power_supply_status <<",";
      __echo__ += ss_power_supply_status.str();
      std::stringstream ss_power_supply_health; ss_power_supply_health << "\"power_supply_health\":" << (uint16_t)power_supply_health <<",";
      __echo__ += ss_power_supply_health.str();
      std::stringstream ss_power_supply_technology; ss_power_supply_technology << "\"power_supply_technology\":" << (uint16_t)power_supply_technology <<",";
      __echo__ += ss_power_supply_technology.str();
      std::stringstream ss_present; ss_present << "\"present\":" << present <<",";
      __echo__ += ss_present.str();
      uint32_t __cell_voltage_length__ = this->cell_voltage.size();
      __echo__ += "\"cell_voltage\":[";
      for( uint32_t i = 0; i < __cell_voltage_length__; i++) {
        if( i == (__cell_voltage_length__ - 1)) {
          std::stringstream ss_cell_voltagei; ss_cell_voltagei << cell_voltage[i] <<"";
          __echo__ += ss_cell_voltagei.str();
        } else {
          std::stringstream ss_cell_voltagei; ss_cell_voltagei << cell_voltage[i] <<",";
          __echo__ += ss_cell_voltagei.str();
        }
      }
      __echo__ += "],";
      uint32_t __cell_temperature_length__ = this->cell_temperature.size();
      __echo__ += "\"cell_temperature\":[";
      for( uint32_t i = 0; i < __cell_temperature_length__; i++) {
        if( i == (__cell_temperature_length__ - 1)) {
          std::stringstream ss_cell_temperaturei; ss_cell_temperaturei << cell_temperature[i] <<"";
          __echo__ += ss_cell_temperaturei.str();
        } else {
          std::stringstream ss_cell_temperaturei; ss_cell_temperaturei << cell_temperature[i] <<",";
          __echo__ += ss_cell_temperaturei.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"location\":";
      __echo__ += matchString2(location);
      __echo__ += ",";
      __echo__ += "\"serial_number\":";
      __echo__ += matchString2(serial_number);
      __echo__ += "";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return &header; }
    virtual const std::string getType() const { return "sensor_msgs/BatteryState"; }
    static std::string getTypeStatic(){ return "sensor_msgs/BatteryState"; }
    virtual const std::string getMD5() const { return "4ddae7f048e32fda22cac764685e3974"; }
    static std::string getMD5Static(){ return "4ddae7f048e32fda22cac764685e3974"; }
    virtual const std::string getDefinition() const { return "uint8 POWER_SUPPLY_STATUS_UNKNOWN = 0\nuint8 POWER_SUPPLY_STATUS_CHARGING = 1\nuint8 POWER_SUPPLY_STATUS_DISCHARGING = 2\nuint8 POWER_SUPPLY_STATUS_NOT_CHARGING = 3\nuint8 POWER_SUPPLY_STATUS_FULL = 4\nuint8 POWER_SUPPLY_HEALTH_UNKNOWN = 0\nuint8 POWER_SUPPLY_HEALTH_GOOD = 1\nuint8 POWER_SUPPLY_HEALTH_OVERHEAT = 2\nuint8 POWER_SUPPLY_HEALTH_DEAD = 3\nuint8 POWER_SUPPLY_HEALTH_OVERVOLTAGE = 4\nuint8 POWER_SUPPLY_HEALTH_UNSPEC_FAILURE = 5\nuint8 POWER_SUPPLY_HEALTH_COLD = 6\nuint8 POWER_SUPPLY_HEALTH_WATCHDOG_TIMER_EXPIRE = 7\nuint8 POWER_SUPPLY_HEALTH_SAFETY_TIMER_EXPIRE = 8\nuint8 POWER_SUPPLY_TECHNOLOGY_UNKNOWN = 0\nuint8 POWER_SUPPLY_TECHNOLOGY_NIMH = 1\nuint8 POWER_SUPPLY_TECHNOLOGY_LION = 2\nuint8 POWER_SUPPLY_TECHNOLOGY_LIPO = 3\nuint8 POWER_SUPPLY_TECHNOLOGY_LIFE = 4\nuint8 POWER_SUPPLY_TECHNOLOGY_NICD = 5\nuint8 POWER_SUPPLY_TECHNOLOGY_LIMN = 6\nstd_msgs/Header header\nfloat32 voltage\nfloat32 temperature\nfloat32 current\nfloat32 charge\nfloat32 capacity\nfloat32 design_capacity\nfloat32 percentage\nuint8 power_supply_status\nuint8 power_supply_health\nuint8 power_supply_technology\nbool present\nfloat32[] cell_voltage\nfloat32[] cell_temperature\nstring location\nstring serial_number\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static std::string getDefinitionStatic(){ return "uint8 POWER_SUPPLY_STATUS_UNKNOWN = 0\nuint8 POWER_SUPPLY_STATUS_CHARGING = 1\nuint8 POWER_SUPPLY_STATUS_DISCHARGING = 2\nuint8 POWER_SUPPLY_STATUS_NOT_CHARGING = 3\nuint8 POWER_SUPPLY_STATUS_FULL = 4\nuint8 POWER_SUPPLY_HEALTH_UNKNOWN = 0\nuint8 POWER_SUPPLY_HEALTH_GOOD = 1\nuint8 POWER_SUPPLY_HEALTH_OVERHEAT = 2\nuint8 POWER_SUPPLY_HEALTH_DEAD = 3\nuint8 POWER_SUPPLY_HEALTH_OVERVOLTAGE = 4\nuint8 POWER_SUPPLY_HEALTH_UNSPEC_FAILURE = 5\nuint8 POWER_SUPPLY_HEALTH_COLD = 6\nuint8 POWER_SUPPLY_HEALTH_WATCHDOG_TIMER_EXPIRE = 7\nuint8 POWER_SUPPLY_HEALTH_SAFETY_TIMER_EXPIRE = 8\nuint8 POWER_SUPPLY_TECHNOLOGY_UNKNOWN = 0\nuint8 POWER_SUPPLY_TECHNOLOGY_NIMH = 1\nuint8 POWER_SUPPLY_TECHNOLOGY_LION = 2\nuint8 POWER_SUPPLY_TECHNOLOGY_LIPO = 3\nuint8 POWER_SUPPLY_TECHNOLOGY_LIFE = 4\nuint8 POWER_SUPPLY_TECHNOLOGY_NICD = 5\nuint8 POWER_SUPPLY_TECHNOLOGY_LIMN = 6\nstd_msgs/Header header\nfloat32 voltage\nfloat32 temperature\nfloat32 current\nfloat32 charge\nfloat32 capacity\nfloat32 design_capacity\nfloat32 percentage\nuint8 power_supply_status\nuint8 power_supply_health\nuint8 power_supply_technology\nbool present\nfloat32[] cell_voltage\nfloat32[] cell_temperature\nstring location\nstring serial_number\n================================================================================\nMSG: std_msgs/Header\nuint32 seq\ntime stamp\nstring frame_id\n"; }
    static bool hasHeader(){ return true; }
    typedef std::shared_ptr<mros::sensor_msgs::BatteryState> Ptr;
    typedef std::shared_ptr<mros::sensor_msgs::BatteryState const> ConstPtr;
  };


typedef std::shared_ptr<mros::sensor_msgs::BatteryState> BatteryStatePtr;
typedef std::shared_ptr<mros::sensor_msgs::BatteryState const> BatteryStateConstPtr;

}
}
#endif
