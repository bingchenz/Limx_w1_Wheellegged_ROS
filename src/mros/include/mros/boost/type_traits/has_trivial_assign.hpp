
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_HAS_TRIVIAL_ASSIGN_HPP_INCLUDED
#define BOOSTMROS_TT_HAS_TRIVIAL_ASSIGN_HPP_INCLUDED

#include <cstddef> // size_t
#include <mros/boost/type_traits/detail/config.hpp>
#include <mros/boost/type_traits/intrinsics.hpp>
#include <mros/boost/type_traits/integral_constant.hpp>

#if !defined(BOOSTMROS_HAS_TRIVIAL_ASSIGN) || defined(BOOSTMROS_MSVC) || defined(__GNUC__) || defined(BOOSTMROS_INTEL) || defined(__SUNPRO_CC) || defined(__clang__)
#include <mros/boost/type_traits/is_pod.hpp>
#include <mros/boost/type_traits/is_const.hpp>
#include <mros/boost/type_traits/is_volatile.hpp>
#include <mros/boost/type_traits/is_assignable.hpp>
#endif

namespace mrosboost {

   template <typename T>
   struct has_trivial_assign : public integral_constant < bool,
#ifdef BOOSTMROS_HAS_TRIVIAL_ASSIGN
      BOOSTMROS_HAS_TRIVIAL_ASSIGN(T)
#else
      ::mrosboost::is_pod<T>::value && !::mrosboost::is_const<T>::value && !::mrosboost::is_volatile<T>::value
#endif
   > {};

   template<> struct has_trivial_assign<void> : public false_type{};
#ifndef BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS
   template<> struct has_trivial_assign<void const> : public false_type{};
   template<> struct has_trivial_assign<void const volatile> : public false_type{};
   template<> struct has_trivial_assign<void volatile> : public false_type{};
#endif
   template <class T> struct has_trivial_assign<T volatile> : public false_type{};
   template <class T> struct has_trivial_assign<T&> : public false_type{};
#if !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES)
   template <class T> struct has_trivial_assign<T&&> : public false_type{};
#endif
   // Arrays are not explictly assignable:
   template <typename T, std::size_t N> struct has_trivial_assign<T[N]> : public false_type{};
   template <typename T> struct has_trivial_assign<T[]> : public false_type{};

} // namespace mrosboost

#endif // BOOSTMROS_TT_HAS_TRIVIAL_ASSIGN_HPP_INCLUDED
