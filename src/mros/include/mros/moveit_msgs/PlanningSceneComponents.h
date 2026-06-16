#ifndef _MROS_MSG_moveit_msgs_PlanningSceneComponents_h
#define _MROS_MSG_moveit_msgs_PlanningSceneComponents_h

#include <stdint.h>
#include <string>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "mros/os/msg.h"

namespace mros
{
namespace moveit_msgs
{

  class PlanningSceneComponents : public mros::Msg
  {
    public:
      typedef uint32_t _components_type;
      _components_type components;

      #if defined(_WIN32) && defined(SCENE_SETTINGS)
        #undef SCENE_SETTINGS
      #endif
      #if defined(_WIN32) && defined(ROBOT_STATE)
        #undef ROBOT_STATE
      #endif
      #if defined(_WIN32) && defined(ROBOT_STATE_ATTACHED_OBJECTS)
        #undef ROBOT_STATE_ATTACHED_OBJECTS
      #endif
      #if defined(_WIN32) && defined(WORLD_OBJECT_NAMES)
        #undef WORLD_OBJECT_NAMES
      #endif
      #if defined(_WIN32) && defined(WORLD_OBJECT_GEOMETRY)
        #undef WORLD_OBJECT_GEOMETRY
      #endif
      #if defined(_WIN32) && defined(OCTOMAP)
        #undef OCTOMAP
      #endif
      #if defined(_WIN32) && defined(TRANSFORMS)
        #undef TRANSFORMS
      #endif
      #if defined(_WIN32) && defined(ALLOWED_COLLISION_MATRIX)
        #undef ALLOWED_COLLISION_MATRIX
      #endif
      #if defined(_WIN32) && defined(LINK_PADDING_AND_SCALING)
        #undef LINK_PADDING_AND_SCALING
      #endif
      #if defined(_WIN32) && defined(OBJECT_COLORS)
        #undef OBJECT_COLORS
      #endif

      enum { SCENE_SETTINGS = 1 };
      enum { ROBOT_STATE = 2 };
      enum { ROBOT_STATE_ATTACHED_OBJECTS = 4 };
      enum { WORLD_OBJECT_NAMES = 8 };
      enum { WORLD_OBJECT_GEOMETRY = 16 };
      enum { OCTOMAP = 32 };
      enum { TRANSFORMS = 64 };
      enum { ALLOWED_COLLISION_MATRIX = 128 };
      enum { LINK_PADDING_AND_SCALING = 256 };
      enum { OBJECT_COLORS = 512 };

    PlanningSceneComponents():
      components(0)
    {
    }

    virtual int serialize(unsigned char *__outbuffer__, int __count__) const
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(__outbuffer__ + __offset__, &components, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int deserialize(unsigned char *__inbuffer__, int __count__)
    {
      (void)__count__;
      int __offset__ = 0;
      memcpy(&components, __inbuffer__ + __offset__, 4);
      __offset__ += 4;
      return __offset__;
    }

    virtual int serializedLength() const
    {
      int __length_ = 0;
      __length_ += 4;
      return __length_;
    }

    void parse(Msg* __msg__, const std::string& __json__)
    {
      try {
        mros::json::Object __root__;
        std::istringstream __stream__(__json__);
        mros::json::Reader::Read(__root__, __stream__);
        ((PlanningSceneComponents*)__msg__)->components = mros::json::Number(__root__["components"]).Value();
      } catch (const std::exception& e) {
        std::cout << "Caught mros::json::Exception: " << e.what() << std::endl;
      }
    }
    virtual const std::string echo() const
    {
      std::string __echo__ = "{";
      std::stringstream ss_components; ss_components << "\"components\":" << components <<"";
      __echo__ += ss_components.str();
      __echo__ += "}";
      return __echo__;
    }

    virtual const Msg* getHeader() const { return nullptr; }
    virtual const std::string getType() const { return "moveit_msgs/PlanningSceneComponents"; }
    static std::string getTypeStatic(){ return "moveit_msgs/PlanningSceneComponents"; }
    virtual const std::string getMD5() const { return "bc993e784476960b918b6e7ad5bb58ce"; }
    static std::string getMD5Static(){ return "bc993e784476960b918b6e7ad5bb58ce"; }
    virtual const std::string getDefinition() const { return "uint32 SCENE_SETTINGS=1\nuint32 ROBOT_STATE=2\nuint32 ROBOT_STATE_ATTACHED_OBJECTS=4\nuint32 WORLD_OBJECT_NAMES=8\nuint32 WORLD_OBJECT_GEOMETRY=16\nuint32 OCTOMAP=32\nuint32 TRANSFORMS=64\nuint32 ALLOWED_COLLISION_MATRIX=128\nuint32 LINK_PADDING_AND_SCALING=256\nuint32 OBJECT_COLORS=512\nuint32 components\n"; }
    static std::string getDefinitionStatic(){ return "uint32 SCENE_SETTINGS=1\nuint32 ROBOT_STATE=2\nuint32 ROBOT_STATE_ATTACHED_OBJECTS=4\nuint32 WORLD_OBJECT_NAMES=8\nuint32 WORLD_OBJECT_GEOMETRY=16\nuint32 OCTOMAP=32\nuint32 TRANSFORMS=64\nuint32 ALLOWED_COLLISION_MATRIX=128\nuint32 LINK_PADDING_AND_SCALING=256\nuint32 OBJECT_COLORS=512\nuint32 components\n"; }
    static bool hasHeader(){ return false; }
    typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneComponents> Ptr;
    typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneComponents const> ConstPtr;
  };


typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneComponents> PlanningSceneComponentsPtr;
typedef std::shared_ptr<mros::moveit_msgs::PlanningSceneComponents const> PlanningSceneComponentsConstPtr;

}
}
#endif
