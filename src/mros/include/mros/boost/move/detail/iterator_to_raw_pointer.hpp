//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2014-2015. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////
#ifndef BOOSTMROS_MOVE_DETAIL_ITERATOR_TO_RAW_POINTER_HPP
#define BOOSTMROS_MOVE_DETAIL_ITERATOR_TO_RAW_POINTER_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/detail/iterator_traits.hpp>
#include <mros/boost/move/detail/to_raw_pointer.hpp>
#include <mros/boost/move/detail/pointer_element.hpp>

namespace mrosboost {
namespace movelib {
namespace detail {

template <class T>
inline T* iterator_to_pointer(T* i)
{  return i; }

template <class Iterator>
inline typename mrosboost::movelib::iterator_traits<Iterator>::pointer
   iterator_to_pointer(const Iterator &i)
{  return i.operator->();  }

template <class Iterator>
struct iterator_to_element_ptr
{
   typedef typename mrosboost::movelib::iterator_traits<Iterator>::pointer  pointer;
   typedef typename mrosboost::movelib::pointer_element<pointer>::type      element_type;
   typedef element_type* type;
};

}  //namespace detail {

template <class Iterator>
inline typename mrosboost::movelib::detail::iterator_to_element_ptr<Iterator>::type
   iterator_to_raw_pointer(const Iterator &i)
{
   return ::mrosboost::movelib::to_raw_pointer
      (  ::mrosboost::movelib::detail::iterator_to_pointer(i)   );
}

}  //namespace movelib {
}  //namespace mrosboost {

#endif   //#ifndef BOOSTMROS_MOVE_DETAIL_ITERATOR_TO_RAW_POINTER_HPP
