#ifndef MROS_TF_MESSAGE_TRAITS_H
#define MROS_TF_MESSAGE_TRAITS_H
#include <string>
#include <type_traits>
#include "mros/mros.h"
#include "mros/tf/message_forward.h"

namespace std
{
  template <bool B, class T = void>
  struct disable_if_c {
    typedef T type;
  };
  
  template <class T>
  struct disable_if_c<true, T> {};
  
  template <class Cond, class T = void>
  struct disable_if : public disable_if_c<Cond::value, T> {};

  template <bool, typename T=void>
  struct enable_if1 {
  };
   
  template <typename T>
  struct enable_if1<true, T> {
  using type = T;
};
}

namespace mros
{
namespace tf
{
namespace message_traits
{
/**
 * \brief Specialize to provide the md5sum for a message
 */
template<typename M>
struct MD5Sum
{
  static const char* value()
  {
    return M::getMD5Static().c_str();
  }

  static const char* value(const M& m)
  {
    return m.getMD5().c_str();
  }
};

/**
 * \brief Specialize to provide the datatype for a message
 */
template<typename M>
struct DataType
{
  static const char* value()
  {
    return M::getTypeStatic().c_str();
  }

  static const char* value(const M& m)
  {
    return m.getType().c_str();
  }
};

/**
 * \brief Specialize to provide the definition for a message
 */
template<typename M>
struct Definition
{
  static const char* value()
  {
    return M::getDefinitionStatic().c_str();
  }

  static const char* value(const M& m)
  {
    return m.getDefinition().c_str();
  }
};

/**
 * \brief Header trait.  In the default implementation pointer()
 * returns &m.header if HasHeader<M>::value is true, otherwise returns NULL
 */
template<typename M>
struct Header
{
  static mros::std_msgs::Header* pointer(M& m) { return (M::hasHeader() ? &m.header : 0); }
  static mros::std_msgs::Header const* pointer(const M& m) { return (M::hasHeader() ? &m.header : 0); }
};

/**
 * \brief FrameId trait.  In the default implementation pointer()
 * returns &m.header.frame_id if HasHeader<M>::value is true, otherwise returns NULL.  value()
 * does not exist, and causes a compile error
 */
template<typename M>
struct FrameId
{
  static std::string* pointer(M& m) { return (M::hasHeader() ? &m.header.frame_id : 0); }
  static std::string const* pointer(const M& m) { return (M::hasHeader() ? &m.header.frame_id : 0); }
  static std::string value(const M& m) { return (M::hasHeader() ? m.header.frame_id : ""); }
};

/**
 * \brief TimeStamp trait.  In the default implementation pointer()
 * returns &m.header.stamp if HasHeader<M>::value is true, otherwise returns NULL.  value()
 * does not exist, and causes a compile error
 */
template<typename M>
struct TimeStamp
{
  static mros::Time* pointer(typename std::remove_const<M>::type &m) { return (M::hasHeader() ? &m.header.stamp : 0); }
  static mros::Time const* pointer(const M& m) { return (M::hasHeader() ? &m.header.stamp : 0); }
  static mros::Time value(const M& m) { return (M::hasHeader() ? m.header.stamp : mros::Time()); }
};

template<typename M> struct HasHeader
{
  static bool value() { return M::hasHeader(); }
};

} 
} 
}

#endif
