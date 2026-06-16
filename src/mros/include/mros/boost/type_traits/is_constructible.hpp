
//  (C) Copyright John Maddock 2015.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_CONSTRUCTIBLE_HPP_INCLUDED
#define BOOSTMROS_TT_IS_CONSTRUCTIBLE_HPP_INCLUDED

#include <mros/boost/type_traits/integral_constant.hpp>
#include <mros/boost/detail/workaround.hpp>

#if !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && !defined(BOOSTMROS_NO_CXX11_DECLTYPE) && !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1800) && !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC_VERSION, < 40500)

#include <mros/boost/type_traits/is_destructible.hpp>
#include <mros/boost/type_traits/is_default_constructible.hpp>
#include <mros/boost/type_traits/detail/yes_no_type.hpp>
#include <mros/boost/type_traits/declval.hpp>
#include <mros/boost/type_traits/is_complete.hpp>
#include <mros/boost/static_assert.hpp>

#define BOOSTMROS_TT_IS_CONSTRUCTIBLE_CONFORMING 1

namespace mrosboost{

   namespace detail{

      struct is_constructible_imp
      {
         template<typename T, typename ...TheArgs, typename = decltype(T(mrosboost::declval<TheArgs>()...))>
         static mrosboost::type_traits::yes_type test(int);
         template<typename, typename...>
         static mrosboost::type_traits::no_type test(...);

         template<typename T, typename Arg, typename = decltype(::new T(mrosboost::declval<Arg>()))>
         static mrosboost::type_traits::yes_type test1(int);
         template<typename, typename>
         static mrosboost::type_traits::no_type test1(...);

         template <typename T>
         static mrosboost::type_traits::yes_type ref_test(T);
         template <typename T>
         static mrosboost::type_traits::no_type ref_test(...);
      };

   }

   template <class T, class ...Args> struct is_constructible : public integral_constant<bool, sizeof(detail::is_constructible_imp::test<T, Args...>(0)) == sizeof(mrosboost::type_traits::yes_type)>
   {
      BOOSTMROS_STATIC_ASSERT_MSG(::mrosboost::is_complete<T>::value, "The target type must be complete in order to test for constructibility");
   };
   template <class T, class Arg> struct is_constructible<T, Arg> : public integral_constant<bool, is_destructible<T>::value && sizeof(mrosboost::detail::is_constructible_imp::test1<T, Arg>(0)) == sizeof(mrosboost::type_traits::yes_type)>
   {
      BOOSTMROS_STATIC_ASSERT_MSG(::mrosboost::is_complete<T>::value, "The target type must be complete in order to test for constructibility");
   };
   template <class Ref, class Arg> struct is_constructible<Ref&, Arg> : public integral_constant<bool, sizeof(detail::is_constructible_imp::ref_test<Ref&>(mrosboost::declval<Arg>())) == sizeof(mrosboost::type_traits::yes_type)>{};
   template <class Ref, class Arg> struct is_constructible<Ref&&, Arg> : public integral_constant<bool, sizeof(detail::is_constructible_imp::ref_test<Ref&&>(mrosboost::declval<Arg>())) == sizeof(mrosboost::type_traits::yes_type)>{};

   template <> struct is_constructible<void> : public false_type{};
   template <> struct is_constructible<void const> : public false_type{};
   template <> struct is_constructible<void const volatile> : public false_type{};
   template <> struct is_constructible<void volatile> : public false_type{};

   template <class T> struct is_constructible<T> : public is_default_constructible<T>{};

#else

#include <mros/boost/type_traits/is_convertible.hpp>
#include <mros/boost/type_traits/is_default_constructible.hpp>

namespace mrosboost{

   // We don't know how to implement this:
   template <class T, class U = void> struct is_constructible : public is_convertible<U, T>{};
   template <class T> struct is_constructible<T, void> : public is_default_constructible<T>{};
   template <> struct is_constructible<void, void> : public false_type{};
   template <> struct is_constructible<void const, void> : public false_type{};
   template <> struct is_constructible<void const volatile, void> : public false_type{};
   template <> struct is_constructible<void volatile, void> : public false_type{};
   template <class Ref> struct is_constructible<Ref&, void> : public false_type{};
#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
   template <class Ref> struct is_constructible<Ref&&, void> : public false_type{};
#endif
#endif

} // namespace mrosboost

#endif // BOOSTMROS_TT_IS_CONSTRUCTIBLE_HPP_INCLUDED
