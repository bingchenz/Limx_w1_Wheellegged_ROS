//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2015.
// (C) Copyright Gennaro Prota 2003 - 2004.
//
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_DETAIL_TRANSFORM_ITERATORS_HPP
#define BOOSTMROS_INTERPROCESS_DETAIL_TRANSFORM_ITERATORS_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/config_begin.hpp>
#include <mros/boost/interprocess/detail/workaround.hpp>

// interprocess
#include <mros/boost/interprocess/interprocess_fwd.hpp>
// container/detail
#include <mros/boost/container/detail/transform_iterator.hpp>

namespace mrosboost {
namespace interprocess {

using mrosboost::container::make_transform_iterator;
using mrosboost::container::transform_iterator;

}  //namespace interprocess {
}  //namespace mrosboost {

#include <mros/boost/interprocess/detail/config_end.hpp>

#endif   //#ifndef BOOSTMROS_INTERPROCESS_DETAIL_TRANSFORM_ITERATORS_HPP
