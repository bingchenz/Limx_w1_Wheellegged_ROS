#ifndef _MROS_SRV_algorithm_drag_h
#define _MROS_SRV_algorithm_drag_h
#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace algorithm
{

static const char DRAG[] = "algorithm/drag";

  class dragRequest : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _ifOpenDragTeach_type;
      _ifOpenDragTeach_type ifOpenDragTeach;



    dragRequest():
      ifOpenDragTeach(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_ifOpenDragTeach__;
      __u_ifOpenDragTeach__.real__ = this->ifOpenDragTeach;
      *(__outbuffer__ + __offset__ + 0) = (__u_ifOpenDragTeach__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_ifOpenDragTeach__;
      __u_ifOpenDragTeach__.base__ = 0;
      __u_ifOpenDragTeach__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->ifOpenDragTeach = __u_ifOpenDragTeach__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((dragRequest*)__msg__)->ifOpenDragTeach = mros::json::Number(__root__["ifOpenDragTeach"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_ifOpenDragTeach; ss_ifOpenDragTeach << "\"ifOpenDragTeach\":" << ifOpenDragTeach <<"";
      __echo__ += ss_ifOpenDragTeach.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return DRAG; }
    static std::string getTypeStatic(){ return DRAG; }
    virtual const std::string getMD5() const { return "cc73ad7559c78bc567198caa8f23c8bb"; }
    static std::string getMD5Static(){ return "cc73ad7559c78bc567198caa8f23c8bb"; }
    virtual const std::string getDefinition() const { return "bool ifOpenDragTeach\n"; }
    static std::string getDefinitionStatic(){ return "bool ifOpenDragTeach\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::dragRequest> Ptr;
    typedef std::shared_ptr<mros::algorithm::dragRequest const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::dragRequest> dragRequestPtr;
typedef std::shared_ptr<mros::algorithm::dragRequest const> dragRequestConstPtr;

  class dragResponse : public mros::Msg
  {
    private:
      typedef uint32_t ___id___type;
      ___id___type __id__;

    public:
      typedef bool _executionStatus_type;
      _executionStatus_type executionStatus;



    dragResponse():
      executionStatus(0)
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
      union {
        bool real__;
        uint8_t base__;
      } __u_executionStatus__;
      __u_executionStatus__.real__ = this->executionStatus;
      *(__outbuffer__ + __offset__ + 0) = (__u_executionStatus__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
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
      union {
        bool real__;
        uint8_t base__;
      } __u_executionStatus__;
      __u_executionStatus__.base__ = 0;
      __u_executionStatus__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->executionStatus = __u_executionStatus__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((dragResponse*)__msg__)->executionStatus = mros::json::Number(__root__["executionStatus"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_executionStatus; ss_executionStatus << "\"executionStatus\":" << executionStatus <<"";
      __echo__ += ss_executionStatus.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return DRAG; }
    static std::string getTypeStatic(){ return DRAG; }
    virtual const std::string getMD5() const { return "cc73ad7559c78bc567198caa8f23c8bb"; }
    static std::string getMD5Static(){ return "cc73ad7559c78bc567198caa8f23c8bb"; }
    virtual const std::string getDefinition() const { return "bool executionStatus\n"; }
    static std::string getDefinitionStatic(){ return "bool executionStatus\n"; }
    static bool hasHeader(){ return false; }
    uint32_t const getID() const { return this->__id__; }
    void setID(uint32_t id){ this->__id__ = id; }
    typedef std::shared_ptr<mros::algorithm::dragResponse> Ptr;
    typedef std::shared_ptr<mros::algorithm::dragResponse const> ConstPtr;
  };


typedef std::shared_ptr<mros::algorithm::dragResponse> dragResponsePtr;
typedef std::shared_ptr<mros::algorithm::dragResponse const> dragResponseConstPtr;

  class drag {
    public:
    typedef dragRequest Request;
    typedef dragResponse Response;
    Request request;
    Response response;
  };

}
}
#endif
