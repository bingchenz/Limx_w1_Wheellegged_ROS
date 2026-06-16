//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2008-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_CONTAINERS_VERSION_TYPE_HPP
#define BOOSTMROS_INTERPROCESS_CONTAINERS_VERSION_TYPE_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/config_begin.hpp>
#include <mros/boost/container/detail/version_type.hpp>

namespace mrosboost {
namespace interprocess {

using mrosboost::container::dtl::version_type;
using mrosboost::container::dtl::version;

}  //namespace interprocess {
}  //namespace mrosboost {

#include <mros/boost/interprocess/detail/config_end.hpp>

#endif //   #ifndef  BOOSTMROS_INTERPROCESS_CONTAINERS_VERSION_TYPE_HPP

