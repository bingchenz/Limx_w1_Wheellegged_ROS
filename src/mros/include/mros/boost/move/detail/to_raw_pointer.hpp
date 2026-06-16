/////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga  2017-2017
//
// Distributed under the Boost Software License, Version 1.0.
//    (See accompanying file LICENSE_1_0.txt or copy at
//          http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/move for documentation.
//
/////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_MOVE_DETAIL_TO_RAW_POINTER_HPP
#define BOOSTMROS_MOVE_DETAIL_TO_RAW_POINTER_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/detail/config_begin.hpp>
#include <mros/boost/move/detail/workaround.hpp>
#include <mros/boost/move/detail/pointer_element.hpp>

namespace mrosboost {
namespace movelib {

template <class T>
BOOSTMROS_MOVE_FORCEINLINE T* to_raw_pointer(T* p)
{  return p; }

template <class Pointer>
BOOSTMROS_MOVE_FORCEINLINE typename mrosboost::movelib::pointer_element<Pointer>::type*
to_raw_pointer(const Pointer &p)
{  return ::mrosboost::movelib::to_raw_pointer(p.operator->());  }

} //namespace movelib
} //namespace mrosboost

#include <mros/boost/move/detail/config_end.hpp>

#endif //BOOSTMROS_MOVE_DETAIL_TO_RAW_POINTER_HPP
