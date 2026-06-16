//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2008-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_CONTAINERS_ALLOCATION_TYPE_HPP
#define BOOSTMROS_INTERPROCESS_CONTAINERS_ALLOCATION_TYPE_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/config_begin.hpp>
#include <mros/boost/container/detail/allocation_type.hpp>

namespace mrosboost {
namespace interprocess {

#if !defined(BOOSTMROS_INTERPROCESS_DOXYGEN_INVOKED)
typedef int allocation_type;
#endif   //#ifndef BOOSTMROS_INTERPROCESS_DOXYGEN_INVOKED
static const allocation_type allocate_new       = mrosboost::container::allocate_new;
static const allocation_type expand_fwd         = mrosboost::container::expand_fwd;
static const allocation_type expand_bwd         = mrosboost::container::expand_bwd;
static const allocation_type shrink_in_place    = mrosboost::container::shrink_in_place;
static const allocation_type try_shrink_in_place= mrosboost::container::try_shrink_in_place;
static const allocation_type nothrow_allocation = mrosboost::container::nothrow_allocation;
static const allocation_type zero_memory        = mrosboost::container::zero_memory;

}  //namespace interprocess {
}  //namespace mrosboost {

#include <mros/boost/interprocess/detail/config_end.hpp>

#endif //   #ifndef  BOOSTMROS_INTERPROCESS_CONTAINERS_ALLOCATION_TYPE_HPP
