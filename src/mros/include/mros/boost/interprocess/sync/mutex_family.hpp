//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_MUTEX_FAMILY_HPP
#define BOOSTMROS_INTERPROCESS_MUTEX_FAMILY_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/config_begin.hpp>
#include <mros/boost/interprocess/detail/workaround.hpp>

#include <mros/boost/interprocess/sync/interprocess_mutex.hpp>
#include <mros/boost/interprocess/sync/interprocess_recursive_mutex.hpp>
#include <mros/boost/interprocess/sync/null_mutex.hpp>

//!\file
//!Describes a shared interprocess_mutex family fit algorithm used to allocate objects in shared memory.

namespace mrosboost {

namespace interprocess {

//!Describes interprocess_mutex family to use with Interprocess framework
//!based on mrosboost::interprocess synchronization objects.
struct mutex_family
{
   typedef mrosboost::interprocess::interprocess_mutex                 mutex_type;
   typedef mrosboost::interprocess::interprocess_recursive_mutex       recursive_mutex_type;
};

//!Describes interprocess_mutex family to use with Interprocess frameworks
//!based on null operation synchronization objects.
struct null_mutex_family
{
   typedef mrosboost::interprocess::null_mutex                   mutex_type;
   typedef mrosboost::interprocess::null_mutex                   recursive_mutex_type;
};

}  //namespace interprocess {

}  //namespace mrosboost {

#include <mros/boost/interprocess/detail/config_end.hpp>

#endif   //#ifndef BOOSTMROS_INTERPROCESS_MUTEX_FAMILY_HPP


