#ifndef _MROS_MSG_quest_msg_QuestMsg_h
#define _MROS_MSG_quest_msg_QuestMsg_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace quest_msg
{

  class QuestMsg : public mros::Msg
  {
    public:
      typedef float _l_tran_type;
      std::vector<_l_tran_type> l_tran;
      typedef float _l_rpy_type;
      std::vector<_l_rpy_type> l_rpy;
      typedef float _r_tran_type;
      std::vector<_r_tran_type> r_tran;
      typedef float _r_rpy_type;
      std::vector<_r_rpy_type> r_rpy;
      typedef float _l_R_type;
      std::vector<_l_R_type> l_R;
      typedef float _r_R_type;
      std::vector<_r_R_type> r_R;
      typedef bool _press_A_type;
      _press_A_type press_A;
      typedef bool _press_B_type;
      _press_B_type press_B;
      typedef bool _press_X_type;
      _press_X_type press_X;
      typedef bool _press_Y_type;
      _press_Y_type press_Y;
      typedef float _l_joy_type;
      std::vector<_l_joy_type> l_joy;
      typedef float _r_joy_type;
      std::vector<_r_joy_type> r_joy;
      typedef bool _rightTrig_type;
      _rightTrig_type rightTrig;
      typedef bool _leftTrig_type;
      _leftTrig_type leftTrig;



    QuestMsg():
      l_tran(3, 0.0),
      l_rpy(3, 0.0),
      r_tran(3, 0.0),
      r_rpy(3, 0.0),
      l_R(9, 0.0),
      r_R(9, 0.0),
      press_A(0),
      press_B(0),
      press_X(0),
      press_Y(0),
      l_joy(2, 0.0),
      r_joy(2, 0.0),
      rightTrig(0),
      leftTrig(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, this->l_tran.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->l_rpy.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->r_tran.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->r_rpy.data(), 3 * 4);
      __offset__ += 3 * 4;
      memcpy(__outbuffer__ + __offset__, this->l_R.data(), 9 * 4);
      __offset__ += 9 * 4;
      memcpy(__outbuffer__ + __offset__, this->r_R.data(), 9 * 4);
      __offset__ += 9 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_A__;
      __u_press_A__.real__ = this->press_A;
      *(__outbuffer__ + __offset__ + 0) = (__u_press_A__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_B__;
      __u_press_B__.real__ = this->press_B;
      *(__outbuffer__ + __offset__ + 0) = (__u_press_B__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_X__;
      __u_press_X__.real__ = this->press_X;
      *(__outbuffer__ + __offset__ + 0) = (__u_press_X__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_Y__;
      __u_press_Y__.real__ = this->press_Y;
      *(__outbuffer__ + __offset__ + 0) = (__u_press_Y__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      memcpy(__outbuffer__ + __offset__, this->l_joy.data(), 2 * 4);
      __offset__ += 2 * 4;
      memcpy(__outbuffer__ + __offset__, this->r_joy.data(), 2 * 4);
      __offset__ += 2 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_rightTrig__;
      __u_rightTrig__.real__ = this->rightTrig;
      *(__outbuffer__ + __offset__ + 0) = (__u_rightTrig__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_leftTrig__;
      __u_leftTrig__.real__ = this->leftTrig;
      *(__outbuffer__ + __offset__ + 0) = (__u_leftTrig__.base__ >> (8 * 0)) & 0xFF;
      __offset__ += 1;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(this->l_tran.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->l_rpy.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->r_tran.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->r_rpy.data(), __inbuffer__ + __offset__, 3 * 4);
      __offset__ += 3 * 4;
      memcpy(this->l_R.data(), __inbuffer__ + __offset__, 9 * 4);
      __offset__ += 9 * 4;
      memcpy(this->r_R.data(), __inbuffer__ + __offset__, 9 * 4);
      __offset__ += 9 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_A__;
      __u_press_A__.base__ = 0;
      __u_press_A__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->press_A = __u_press_A__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_B__;
      __u_press_B__.base__ = 0;
      __u_press_B__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->press_B = __u_press_B__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_X__;
      __u_press_X__.base__ = 0;
      __u_press_X__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->press_X = __u_press_X__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_press_Y__;
      __u_press_Y__.base__ = 0;
      __u_press_Y__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->press_Y = __u_press_Y__.real__;
      __offset__ += 1;
      memcpy(this->l_joy.data(), __inbuffer__ + __offset__, 2 * 4);
      __offset__ += 2 * 4;
      memcpy(this->r_joy.data(), __inbuffer__ + __offset__, 2 * 4);
      __offset__ += 2 * 4;
      union {
        bool real__;
        uint8_t base__;
      } __u_rightTrig__;
      __u_rightTrig__.base__ = 0;
      __u_rightTrig__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->rightTrig = __u_rightTrig__.real__;
      __offset__ += 1;
      union {
        bool real__;
        uint8_t base__;
      } __u_leftTrig__;
      __u_leftTrig__.base__ = 0;
      __u_leftTrig__.base__ |= ((uint8_t) (*(__inbuffer__ + __offset__ + 0))) << (8 * 0);
      this->leftTrig = __u_leftTrig__.real__;
      __offset__ += 1;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 3 * 4;
      __length_ += 9 * 4;
      __length_ += 9 * 4;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 1;
      __length_ += 2 * 4;
      __length_ += 2 * 4;
      __length_ += 1;
      __length_ += 1;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        mros::json::Array __array_l_tran__ = mros::json::Array(__root__["l_tran"]);
        ((QuestMsg*)__msg__)->l_tran.resize(3); 
        for( uint32_t i = 0; i < __array_l_tran__.Size() && i < 3; i++) {
          ((QuestMsg*)__msg__)->l_tran[i] = mros::json::Number(__root__["l_tran"][i]).Value();
        }
        mros::json::Array __array_l_rpy__ = mros::json::Array(__root__["l_rpy"]);
        ((QuestMsg*)__msg__)->l_rpy.resize(3); 
        for( uint32_t i = 0; i < __array_l_rpy__.Size() && i < 3; i++) {
          ((QuestMsg*)__msg__)->l_rpy[i] = mros::json::Number(__root__["l_rpy"][i]).Value();
        }
        mros::json::Array __array_r_tran__ = mros::json::Array(__root__["r_tran"]);
        ((QuestMsg*)__msg__)->r_tran.resize(3); 
        for( uint32_t i = 0; i < __array_r_tran__.Size() && i < 3; i++) {
          ((QuestMsg*)__msg__)->r_tran[i] = mros::json::Number(__root__["r_tran"][i]).Value();
        }
        mros::json::Array __array_r_rpy__ = mros::json::Array(__root__["r_rpy"]);
        ((QuestMsg*)__msg__)->r_rpy.resize(3); 
        for( uint32_t i = 0; i < __array_r_rpy__.Size() && i < 3; i++) {
          ((QuestMsg*)__msg__)->r_rpy[i] = mros::json::Number(__root__["r_rpy"][i]).Value();
        }
        mros::json::Array __array_l_R__ = mros::json::Array(__root__["l_R"]);
        ((QuestMsg*)__msg__)->l_R.resize(9); 
        for( uint32_t i = 0; i < __array_l_R__.Size() && i < 9; i++) {
          ((QuestMsg*)__msg__)->l_R[i] = mros::json::Number(__root__["l_R"][i]).Value();
        }
        mros::json::Array __array_r_R__ = mros::json::Array(__root__["r_R"]);
        ((QuestMsg*)__msg__)->r_R.resize(9); 
        for( uint32_t i = 0; i < __array_r_R__.Size() && i < 9; i++) {
          ((QuestMsg*)__msg__)->r_R[i] = mros::json::Number(__root__["r_R"][i]).Value();
        }
        ((QuestMsg*)__msg__)->press_A = mros::json::Number(__root__["press_A"]).Value();
        ((QuestMsg*)__msg__)->press_B = mros::json::Number(__root__["press_B"]).Value();
        ((QuestMsg*)__msg__)->press_X = mros::json::Number(__root__["press_X"]).Value();
        ((QuestMsg*)__msg__)->press_Y = mros::json::Number(__root__["press_Y"]).Value();
        mros::json::Array __array_l_joy__ = mros::json::Array(__root__["l_joy"]);
        ((QuestMsg*)__msg__)->l_joy.resize(2); 
        for( uint32_t i = 0; i < __array_l_joy__.Size() && i < 2; i++) {
          ((QuestMsg*)__msg__)->l_joy[i] = mros::json::Number(__root__["l_joy"][i]).Value();
        }
        mros::json::Array __array_r_joy__ = mros::json::Array(__root__["r_joy"]);
        ((QuestMsg*)__msg__)->r_joy.resize(2); 
        for( uint32_t i = 0; i < __array_r_joy__.Size() && i < 2; i++) {
          ((QuestMsg*)__msg__)->r_joy[i] = mros::json::Number(__root__["r_joy"][i]).Value();
        }
        ((QuestMsg*)__msg__)->rightTrig = mros::json::Number(__root__["rightTrig"]).Value();
        ((QuestMsg*)__msg__)->leftTrig = mros::json::Number(__root__["leftTrig"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      __echo__ += "\"l_tran\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_l_trani; ss_l_trani << l_tran[i] <<"";
          __echo__ += ss_l_trani.str();
        } else {
          std::stringstream ss_l_trani; ss_l_trani << l_tran[i] <<",";
          __echo__ += ss_l_trani.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"l_rpy\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_l_rpyi; ss_l_rpyi << l_rpy[i] <<"";
          __echo__ += ss_l_rpyi.str();
        } else {
          std::stringstream ss_l_rpyi; ss_l_rpyi << l_rpy[i] <<",";
          __echo__ += ss_l_rpyi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"r_tran\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_r_trani; ss_r_trani << r_tran[i] <<"";
          __echo__ += ss_r_trani.str();
        } else {
          std::stringstream ss_r_trani; ss_r_trani << r_tran[i] <<",";
          __echo__ += ss_r_trani.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"r_rpy\":[";
      for( uint32_t i = 0; i < 3; i++) {
        if( i == (3 - 1)) {
          std::stringstream ss_r_rpyi; ss_r_rpyi << r_rpy[i] <<"";
          __echo__ += ss_r_rpyi.str();
        } else {
          std::stringstream ss_r_rpyi; ss_r_rpyi << r_rpy[i] <<",";
          __echo__ += ss_r_rpyi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"l_R\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_l_Ri; ss_l_Ri << l_R[i] <<"";
          __echo__ += ss_l_Ri.str();
        } else {
          std::stringstream ss_l_Ri; ss_l_Ri << l_R[i] <<",";
          __echo__ += ss_l_Ri.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"r_R\":[";
      for( uint32_t i = 0; i < 9; i++) {
        if( i == (9 - 1)) {
          std::stringstream ss_r_Ri; ss_r_Ri << r_R[i] <<"";
          __echo__ += ss_r_Ri.str();
        } else {
          std::stringstream ss_r_Ri; ss_r_Ri << r_R[i] <<",";
          __echo__ += ss_r_Ri.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_press_A; ss_press_A << "\"press_A\":" << press_A <<",";
      __echo__ += ss_press_A.str();
      std::stringstream ss_press_B; ss_press_B << "\"press_B\":" << press_B <<",";
      __echo__ += ss_press_B.str();
      std::stringstream ss_press_X; ss_press_X << "\"press_X\":" << press_X <<",";
      __echo__ += ss_press_X.str();
      std::stringstream ss_press_Y; ss_press_Y << "\"press_Y\":" << press_Y <<",";
      __echo__ += ss_press_Y.str();
      __echo__ += "\"l_joy\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_l_joyi; ss_l_joyi << l_joy[i] <<"";
          __echo__ += ss_l_joyi.str();
        } else {
          std::stringstream ss_l_joyi; ss_l_joyi << l_joy[i] <<",";
          __echo__ += ss_l_joyi.str();
        }
      }
      __echo__ += "],";
      __echo__ += "\"r_joy\":[";
      for( uint32_t i = 0; i < 2; i++) {
        if( i == (2 - 1)) {
          std::stringstream ss_r_joyi; ss_r_joyi << r_joy[i] <<"";
          __echo__ += ss_r_joyi.str();
        } else {
          std::stringstream ss_r_joyi; ss_r_joyi << r_joy[i] <<",";
          __echo__ += ss_r_joyi.str();
        }
      }
      __echo__ += "],";
      std::stringstream ss_rightTrig; ss_rightTrig << "\"rightTrig\":" << rightTrig <<",";
      __echo__ += ss_rightTrig.str();
      std::stringstream ss_leftTrig; ss_leftTrig << "\"leftTrig\":" << leftTrig <<"";
      __echo__ += ss_leftTrig.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "quest_msg/QuestMsg"; }
    static std::string getTypeStatic(){ return "quest_msg/QuestMsg"; }
    virtual const std::string getMD5() const { return "957ebf7ac23d96e3ea641dee8e39b2ad"; }
    static std::string getMD5Static(){ return "957ebf7ac23d96e3ea641dee8e39b2ad"; }
    virtual const std::string getDefinition() const { return "float32[3] l_tran\nfloat32[3] l_rpy\nfloat32[3] r_tran\nfloat32[3] r_rpy\nfloat32[9] l_R\nfloat32[9] r_R\nbool press_A\nbool press_B\nbool press_X\nbool press_Y\nfloat32[2] l_joy\nfloat32[2] r_joy\nbool rightTrig\nbool leftTrig\n"; }
    static std::string getDefinitionStatic(){ return "float32[3] l_tran\nfloat32[3] l_rpy\nfloat32[3] r_tran\nfloat32[3] r_rpy\nfloat32[9] l_R\nfloat32[9] r_R\nbool press_A\nbool press_B\nbool press_X\nbool press_Y\nfloat32[2] l_joy\nfloat32[2] r_joy\nbool rightTrig\nbool leftTrig\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::quest_msg::QuestMsg> Ptr;
    typedef std::shared_ptr<mros::quest_msg::QuestMsg const> ConstPtr;
  };


typedef std::shared_ptr<mros::quest_msg::QuestMsg> QuestMsgPtr;
typedef std::shared_ptr<mros::quest_msg::QuestMsg const> QuestMsgConstPtr;

}
}
#endif
