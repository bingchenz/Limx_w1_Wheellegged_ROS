#ifndef _MROS_MSG_fiveai_node_msgs_NodeDiagnostics_h
#define _MROS_MSG_fiveai_node_msgs_NodeDiagnostics_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"
#include "mros/fiveai_node_msgs/StampedDiagnostic.h"

namespace mros
{
namespace fiveai_node_msgs
{

  class NodeDiagnostics : public mros::Msg
  {
    public:
      typedef mros::fiveai_node_msgs::StampedDiagnostic _diagnostics_type;
      std::vector<_diagnostics_type> diagnostics;



    NodeDiagnostics():
      diagnostics(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __diagnostics_length__ = this->diagnostics.size();
      memcpy(__outbuffer__ + __offset__, &__diagnostics_length__, 4);
      __offset__ += 4;
      for( uint32_t i = 0; i < __diagnostics_length__; i++) {
        __offset__ += this->diagnostics[i].serialize(__outbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      uint32_t __diagnostics_length__ = 0; 
      memcpy(&__diagnostics_length__, __inbuffer__ + __offset__, 4);
      this->diagnostics.resize(__diagnostics_length__); 
      __offset__ += 4;
      for( uint32_t i = 0; i < __diagnostics_length__; i++) {
        __offset__ += this->diagnostics[i].deserialize(__inbuffer__ + __offset__, __count__ - __offset__);
      }
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      uint32_t __diagnostics_length__ = this->diagnostics.size();
      __length_ += 4;
      for( uint32_t i = 0; i < __diagnostics_length__; i++) {
        __length_ += this->diagnostics[i].serializedLength();
      }
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_diagnostics__ = mros::json::Array(__root__["diagnostics"]);
        ((NodeDiagnostics*)__msg__)->diagnostics.resize(__array_diagnostics__.Size()); 
        for( uint32_t i = 0; i < __array_diagnostics__.Size(); i++) {
          std::stringstream __stream_diagnostics__;
          mros::json::Writer::Write(__root__["diagnostics"][i], __stream_diagnostics__);
          ((NodeDiagnostics*)__msg__)->diagnostics[i].parse(&((NodeDiagnostics*)__msg__)->diagnostics[i], __stream_diagnostics__.str());
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      uint32_t __diagnostics_length__ = this->diagnostics.size();
      __echo__ += "\"diagnostics\":[";
      for( uint32_t i = 0; i < __diagnostics_length__; i++) {
        if( i == (__diagnostics_length__ - 1)) {
          __echo__ += this->diagnostics[i].echo();
          __echo__ += "";
        } else {
          __echo__ += this->diagnostics[i].echo();
          __echo__ += ",";
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "fiveai_node_msgs/NodeDiagnostics"; }
    static std::string getTypeStatic(){ return "fiveai_node_msgs/NodeDiagnostics"; }
    virtual const std::string getMD5() const { return "37fa8ec5030feca8ff782b4851cc90a7"; }
    static std::string getMD5Static(){ return "37fa8ec5030feca8ff782b4851cc90a7"; }
    virtual const std::string getDefinition() const { return "fiveai_node_msgs/StampedDiagnostic[] diagnostics\n================================================================================\nMSG: fiveai_node_msgs/StampedDiagnostic\nuint8 status\ntime stamp\nstring key\nstring value\n"; }
    static std::string getDefinitionStatic(){ return "fiveai_node_msgs/StampedDiagnostic[] diagnostics\n================================================================================\nMSG: fiveai_node_msgs/StampedDiagnostic\nuint8 status\ntime stamp\nstring key\nstring value\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::fiveai_node_msgs::NodeDiagnostics> Ptr;
    typedef std::shared_ptr<mros::fiveai_node_msgs::NodeDiagnostics const> ConstPtr;
  };


typedef std::shared_ptr<mros::fiveai_node_msgs::NodeDiagnostics> NodeDiagnosticsPtr;
typedef std::shared_ptr<mros::fiveai_node_msgs::NodeDiagnostics const> NodeDiagnosticsConstPtr;

}
}
#endif
