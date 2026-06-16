#ifndef MROS_TF_NULL_TYPES_H
#define MROS_TF_NULL_TYPES_H

#include "mros/tf/connection.h"

#include <memory>
#include <mros/mros.h>

#include <mros/tf/message_traits.h>

namespace mros
{
namespace tf
{

struct NullType
{
};
typedef std::shared_ptr<NullType const> NullTypeConstPtr;

template<class M>
struct NullFilter
{
  template<typename C>
  Connection registerCallback(const C&)
  {
    return Connection();
  }

  template<typename P>
  Connection registerCallback(const std::function<void(P)>&)
  {
    return Connection();
  }
};
}
}

namespace mros
{
namespace tf
{
namespace message_traits
{
template<>
struct TimeStamp<mros::tf::NullType>
{
  static mros::Time value(const mros::tf::NullType&)
  {
    return mros::Time();
  }
};
}
}
}

#endif // MROS_TF_NULL_TYPES_H