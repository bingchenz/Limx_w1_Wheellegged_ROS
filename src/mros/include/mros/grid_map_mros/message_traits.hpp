#pragma once

#include <mros/grid_map_msgs/GridMap.h>
#include <mros/tf/message_traits.h>

namespace mros {
namespace tf {
namespace message_traits {
  
template<>
struct MD5Sum<mros::grid_map_msgs::GridMap>
{
  static const char* value()
  {
    return mros::grid_map_msgs::GridMap::getMD5Static().c_str();
  }

  static const char* value(const mros::grid_map_msgs::GridMap& m)
  {
    return m.getMD5().c_str();
  }
};

template<>
struct DataType<mros::grid_map_msgs::GridMap>
{
  static const char* value()
  {
    return mros::grid_map_msgs::GridMap::getTypeStatic().c_str();
  }

  static const char* value(const mros::grid_map_msgs::GridMap& m)
  {
    return m.getType().c_str();
  }
};

template<>
struct Definition<mros::grid_map_msgs::GridMap>
{
  static const char* value()
  {
    return mros::grid_map_msgs::GridMap::getDefinitionStatic().c_str();
  }

  static const char* value(const mros::grid_map_msgs::GridMap& m)
  {
    return m.getDefinition().c_str();
  }
};

template<>
struct HasHeader<mros::grid_map_msgs::GridMap> { 
  static bool value() { return true; }
};

template<>
struct Header<mros::grid_map_msgs::GridMap>
{
  static mros::std_msgs::Header* pointer(mros::grid_map_msgs::GridMap& m) { return &m.info.header; }
  static mros::std_msgs::Header const* pointer(const mros::grid_map_msgs::GridMap& m) { return &m.info.header; }
};

template<>
struct FrameId<mros::grid_map_msgs::GridMap>
{
  static std::string* pointer(mros::grid_map_msgs::GridMap& m)
  {
    return &m.info.header.frame_id;
  }

  static std::string const* pointer(const mros::grid_map_msgs::GridMap& m)
  {
    return &m.info.header.frame_id;
  }

  static std::string value(const mros::grid_map_msgs::GridMap& m)
  {
    return m.info.header.frame_id;
  }
};

template<>
struct TimeStamp<mros::grid_map_msgs::GridMap>
{
  static mros::Time* pointer(mros::grid_map_msgs::GridMap& m)
  {
    return &m.info.header.stamp;
  }

  static mros::Time const* pointer(const mros::grid_map_msgs::GridMap& m)
  {
    return &m.info.header.stamp;
  }

  static mros::Time value(const mros::grid_map_msgs::GridMap& m)
  {
    return m.info.header.stamp;
  }
};

}
}
}
