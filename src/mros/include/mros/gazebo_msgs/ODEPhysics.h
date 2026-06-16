#ifndef _MROS_MSG_gazebo_msgs_ODEPhysics_h
#define _MROS_MSG_gazebo_msgs_ODEPhysics_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace gazebo_msgs
{

  class ODEPhysics : public mros::Msg
  {
    public:
      typedef bool _auto_disable_bodies_type;
      _auto_disable_bodies_type auto_disable_bodies;
      typedef uint32_t _sor_pgs_precon_iters_type;
      _sor_pgs_precon_iters_type sor_pgs_precon_iters;
      typedef uint32_t _sor_pgs_iters_type;
      _sor_pgs_iters_type sor_pgs_iters;
      typedef double _sor_pgs_w_type;
      _sor_pgs_w_type sor_pgs_w;
      typedef double _sor_pgs_rms_error_tol_type;
      _sor_pgs_rms_error_tol_type sor_pgs_rms_error_tol;
      typedef double _contact_surface_layer_type;
      _contact_surface_layer_type contact_surface_layer;
      typedef double _contact_max_correcting_vel_type;
      _contact_max_correcting_vel_type contact_max_correcting_vel;
      typedef double _cfm_type;
      _cfm_type cfm;
      typedef double _erp_type;
      _erp_type erp;
      typedef uint32_t _max_contacts_type;
      _max_contacts_type max_contacts;



    ODEPhysics():
      auto_disable_bodies(0),
      sor_pgs_precon_iters(0),
      sor_pgs_iters(0),
      sor_pgs_w(0),
      sor_pgs_rms_error_tol(0),
      contact_surface_layer(0),
      contact_max_correcting_vel(0),
      cfm(0),
      erp(0),
      max_contacts(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_auto_disable_bodies__;
      __u_auto_disable_bodies__.real__ = this->auto_disable_bodies;
      *(__outbuffer__ + __offset__ + 0) = (__u_auto_disable_bodies__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, &sor_pgs_precon_iters, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &sor_pgs_iters, 4);
      __offset__ += 4;
      memcpy(__outbuffer__ + __offset__, &sor_pgs_w, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &sor_pgs_rms_error_tol, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &contact_surface_layer, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &contact_max_correcting_vel, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &cfm, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &erp, 8);
      __offset__ += 8;
      memcpy(__outbuffer__ + __offset__, &max_contacts, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      union {
        bool real__;
        uint8_t base__;
      } __u_auto_disable_bodies__;
      __u_auto_disable_bodies__.base__ = 0;
      __u_auto_disable_bodies__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->auto_disable_bodies = __u_auto_disable_bodies__.real__;
      __offset__ += 1;
      memcpy(&sor_pgs_precon_iters, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&sor_pgs_iters, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      memcpy(&sor_pgs_w, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&sor_pgs_rms_error_tol, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&contact_surface_layer, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&contact_max_correcting_vel, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&cfm, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&erp, __inbuffer__ + __offset__, 8);
      __offset__ += 8;
      memcpy(&max_contacts, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 1;
      __length_ += 4;
      __length_ += 4;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 8;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((ODEPhysics*)__msg__)->auto_disable_bodies = mros::json::Number(__root__["auto_disable_bodies"]).Value();
        ((ODEPhysics*)__msg__)->sor_pgs_precon_iters = mros::json::Number(__root__["sor_pgs_precon_iters"]).Value();
        ((ODEPhysics*)__msg__)->sor_pgs_iters = mros::json::Number(__root__["sor_pgs_iters"]).Value();
        ((ODEPhysics*)__msg__)->sor_pgs_w = mros::json::Number(__root__["sor_pgs_w"]).Value();
        ((ODEPhysics*)__msg__)->sor_pgs_rms_error_tol = mros::json::Number(__root__["sor_pgs_rms_error_tol"]).Value();
        ((ODEPhysics*)__msg__)->contact_surface_layer = mros::json::Number(__root__["contact_surface_layer"]).Value();
        ((ODEPhysics*)__msg__)->contact_max_correcting_vel = mros::json::Number(__root__["contact_max_correcting_vel"]).Value();
        ((ODEPhysics*)__msg__)->cfm = mros::json::Number(__root__["cfm"]).Value();
        ((ODEPhysics*)__msg__)->erp = mros::json::Number(__root__["erp"]).Value();
        ((ODEPhysics*)__msg__)->max_contacts = mros::json::Number(__root__["max_contacts"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_auto_disable_bodies; ss_auto_disable_bodies << "\"auto_disable_bodies\":" << auto_disable_bodies <<",";
      __echo__ += ss_auto_disable_bodies.str();
      std::stringstream ss_sor_pgs_precon_iters; ss_sor_pgs_precon_iters << "\"sor_pgs_precon_iters\":" << sor_pgs_precon_iters <<",";
      __echo__ += ss_sor_pgs_precon_iters.str();
      std::stringstream ss_sor_pgs_iters; ss_sor_pgs_iters << "\"sor_pgs_iters\":" << sor_pgs_iters <<",";
      __echo__ += ss_sor_pgs_iters.str();
      std::stringstream ss_sor_pgs_w; ss_sor_pgs_w << "\"sor_pgs_w\":" << sor_pgs_w <<",";
      __echo__ += ss_sor_pgs_w.str();
      std::stringstream ss_sor_pgs_rms_error_tol; ss_sor_pgs_rms_error_tol << "\"sor_pgs_rms_error_tol\":" << sor_pgs_rms_error_tol <<",";
      __echo__ += ss_sor_pgs_rms_error_tol.str();
      std::stringstream ss_contact_surface_layer; ss_contact_surface_layer << "\"contact_surface_layer\":" << contact_surface_layer <<",";
      __echo__ += ss_contact_surface_layer.str();
      std::stringstream ss_contact_max_correcting_vel; ss_contact_max_correcting_vel << "\"contact_max_correcting_vel\":" << contact_max_correcting_vel <<",";
      __echo__ += ss_contact_max_correcting_vel.str();
      std::stringstream ss_cfm; ss_cfm << "\"cfm\":" << cfm <<",";
      __echo__ += ss_cfm.str();
      std::stringstream ss_erp; ss_erp << "\"erp\":" << erp <<",";
      __echo__ += ss_erp.str();
      std::stringstream ss_max_contacts; ss_max_contacts << "\"max_contacts\":" << max_contacts <<"";
      __echo__ += ss_max_contacts.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "gazebo_msgs/ODEPhysics"; }
    static std::string getTypeStatic(){ return "gazebo_msgs/ODEPhysics"; }
    virtual const std::string getMD5() const { return "667d56ddbd547918c32d1934503dc335"; }
    static std::string getMD5Static(){ return "667d56ddbd547918c32d1934503dc335"; }
    virtual const std::string getDefinition() const { return "bool auto_disable_bodies\nuint32 sor_pgs_precon_iters\nuint32 sor_pgs_iters\nfloat64 sor_pgs_w\nfloat64 sor_pgs_rms_error_tol\nfloat64 contact_surface_layer\nfloat64 contact_max_correcting_vel\nfloat64 cfm\nfloat64 erp\nuint32 max_contacts\n"; }
    static std::string getDefinitionStatic(){ return "bool auto_disable_bodies\nuint32 sor_pgs_precon_iters\nuint32 sor_pgs_iters\nfloat64 sor_pgs_w\nfloat64 sor_pgs_rms_error_tol\nfloat64 contact_surface_layer\nfloat64 contact_max_correcting_vel\nfloat64 cfm\nfloat64 erp\nuint32 max_contacts\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::gazebo_msgs::ODEPhysics> Ptr;
    typedef std::shared_ptr<mros::gazebo_msgs::ODEPhysics const> ConstPtr;
  };


typedef std::shared_ptr<mros::gazebo_msgs::ODEPhysics> ODEPhysicsPtr;
typedef std::shared_ptr<mros::gazebo_msgs::ODEPhysics const> ODEPhysicsConstPtr;

}
}
#endif
