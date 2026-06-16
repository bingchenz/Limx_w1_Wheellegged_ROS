//////////////////////////////////////////////////////////////////////////////
// (C) Copyright John Maddock 2000.
// (C) Copyright Ion Gaztanaga 2005-2015.
//
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
// The alignment and Type traits implementation comes from
// John Maddock's TypeTraits library.
//
// Some other tricks come from Howard Hinnant's papers and StackOverflow replies
//////////////////////////////////////////////////////////////////////////////
#ifndef BOOSTMROS_CONTAINER_CONTAINER_DETAIL_TYPE_TRAITS_HPP
#define BOOSTMROS_CONTAINER_CONTAINER_DETAIL_TYPE_TRAITS_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/detail/type_traits.hpp>

namespace mrosboost {
namespace container {
namespace dtl {

using ::mrosboost::move_detail::enable_if;
using ::mrosboost::move_detail::enable_if_and;
using ::mrosboost::move_detail::is_same;
using ::mrosboost::move_detail::is_different;
using ::mrosboost::move_detail::is_pointer;
using ::mrosboost::move_detail::add_reference;
using ::mrosboost::move_detail::add_const;
using ::mrosboost::move_detail::add_const_reference;
using ::mrosboost::move_detail::remove_const;
using ::mrosboost::move_detail::remove_reference;
using ::mrosboost::move_detail::make_unsigned;
using ::mrosboost::move_detail::is_floating_point;
using ::mrosboost::move_detail::is_integral;
using ::mrosboost::move_detail::is_enum;
using ::mrosboost::move_detail::is_pod;
using ::mrosboost::move_detail::is_empty;
using ::mrosboost::move_detail::is_trivially_destructible;
using ::mrosboost::move_detail::is_trivially_default_constructible;
using ::mrosboost::move_detail::is_trivially_copy_constructible;
using ::mrosboost::move_detail::is_trivially_move_constructible;
using ::mrosboost::move_detail::is_trivially_copy_assignable;
using ::mrosboost::move_detail::is_trivially_move_assignable;
using ::mrosboost::move_detail::is_nothrow_default_constructible;
using ::mrosboost::move_detail::is_nothrow_copy_constructible;
using ::mrosboost::move_detail::is_nothrow_move_constructible;
using ::mrosboost::move_detail::is_nothrow_copy_assignable;
using ::mrosboost::move_detail::is_nothrow_move_assignable;
using ::mrosboost::move_detail::is_nothrow_swappable;
using ::mrosboost::move_detail::alignment_of;
using ::mrosboost::move_detail::aligned_storage;
using ::mrosboost::move_detail::nat;
using ::mrosboost::move_detail::nat2;
using ::mrosboost::move_detail::nat3;
using ::mrosboost::move_detail::max_align_t;

}  //namespace dtl {
}  //namespace container {
}  //namespace mrosboost {

#endif   //#ifndef BOOSTMROS_CONTAINER_CONTAINER_DETAIL_TYPE_TRAITS_HPP
