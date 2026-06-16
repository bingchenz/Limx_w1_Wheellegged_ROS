#ifndef _MROS_MSG_shape_msgs_Plane_h
#define _MROS_MSG_shape_msgs_Plane_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace shape_msgs
{

  class Plane : public mros::Msg
  {
    public:
      typedef double _coef_type;
      std::vector<_coef_type> coef;



    Plane():
      coef(4, 0.0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, this->coef.data(), 4 * 8);
      __offset__ += 4 * 8;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(this->coef.data(), __inbuffer__ + __offset__, 4 * 8);
      __offset__ += 4 * 8;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4 * 8;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_coef__ = mros::json::Array(__root__["coef"]);
        ((Plane*)__msg__)->coef.resize(4); 
        for( uint32_t i = 0; i < __array_coef__.Size() && i < 4; i++) {
          ((Plane*)__msg__)->coef[i] = mros::json::Number(__root__["coef"][i]).Value();
        }
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"coef\":[";
      for( uint32_t i = 0; i < 4; i++) {
        if( i == (4 - 1)) {
          std::stringstream ss_coefi; ss_coefi << coef[i] <<"";
          __echo__ += ss_coefi.str();
        } else {
          std::stringstream ss_coefi; ss_coefi << coef[i] <<",";
          __echo__ += ss_coefi.str();
        }
      }
      __echo__ += "]";
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "shape_msgs/Plane"; }
    static std::string getTypeStatic(){ return "shape_msgs/Plane"; }
    virtual const std::string getMD5() const { return "2c1b92ed8f31492f8e73f6a4a44ca796"; }
    static std::string getMD5Static(){ return "2c1b92ed8f31492f8e73f6a4a44ca796"; }
    virtual const std::string getDefinition() const { return "float64[4] coef\n"; }
    static std::string getDefinitionStatic(){ return "float64[4] coef\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::shape_msgs::Plane> Ptr;
    typedef std::shared_ptr<mros::shape_msgs::Plane const> ConstPtr;
  };


typedef std::shared_ptr<mros::shape_msgs::Plane> PlanePtr;
typedef std::shared_ptr<mros::shape_msgs::Plane const> PlaneConstPtr;

}
}
#endif
