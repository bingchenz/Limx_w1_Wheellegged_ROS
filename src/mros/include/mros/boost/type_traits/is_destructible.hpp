
//  (C) Copyright John Maddock 2015.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_DESTRUCTIBLE_HPP_INCLUDED
#define BOOSTMROS_TT_IS_DESTRUCTIBLE_HPP_INCLUDED

#include <cstddef> // size_t
#include <mros/boost/type_traits/integral_constant.hpp>
#include <mros/boost/detail/workaround.hpp>
#include <mros/boost/type_traits/is_complete.hpp>
#include <mros/boost/static_assert.hpp>

#if !defined(BOOSTMROS_NO_CXX11_DECLTYPE) && !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1800)

#include <mros/boost/type_traits/detail/yes_no_type.hpp>
#include <mros/boost/type_traits/declval.hpp>

namespace mrosboost{

   namespace detail{

      struct is_destructible_imp
      {
         template<typename T, typename = decltype(mrosboost::declval<T&>().~T())>
         static mrosboost::type_traits::yes_type test(int);
         template<typename>
         static mrosboost::type_traits::no_type test(...);
      };

   }

   template <class T> struct is_destructible : public integral_constant<bool, sizeof(mrosboost::detail::is_destructible_imp::test<T>(0)) == sizeof(mrosboost::type_traits::yes_type)>
   {
      BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_destructible must be complete types");
   };

#else

#include <mros/boost/type_traits/is_pod.hpp>
#include <mros/boost/type_traits/is_class.hpp>

namespace mrosboost{

   // We don't know how to implement this:
   template <class T> struct is_destructible : public integral_constant<bool, is_pod<T>::value || is_class<T>::value>
   {
      BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_destructible must be complete types");
   };
#endif

   template <> struct is_destructible<void> : public false_type{};
   template <> struct is_destructible<void const> : public false_type{};
   template <> struct is_destructible<void volatile> : public false_type{};
   template <> struct is_destructible<void const volatile> : public false_type{};
   template <class T> struct is_destructible<T&> : public is_destructible<T>{};
#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
   template <class T> struct is_destructible<T&&> : public is_destructible<T>{};
#endif
   template <class T, std::size_t N> struct is_destructible<T[N]> : public is_destructible<T>{};
   template <class T> struct is_destructible<T[]> : public is_destructible<T>{};

} // namespace mrosboost

#endif // BOOSTMROS_TT_IS_DESTRUCTIBLE_HPP_INCLUDED
