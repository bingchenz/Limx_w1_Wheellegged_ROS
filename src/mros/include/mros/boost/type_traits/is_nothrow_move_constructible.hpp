
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  (C) Copyright Eric Friedman 2002-2003.
//  (C) Copyright Antony Polukhin 2013.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_NOTHROW_MOVE_CONSTRUCTIBLE_HPP_INCLUDED
#define BOOSTMROS_TT_IS_NOTHROW_MOVE_CONSTRUCTIBLE_HPP_INCLUDED

#include <cstddef> // size_t
#include <mros/boost/config.hpp>
#include <mros/boost/type_traits/intrinsics.hpp>
#include <mros/boost/type_traits/integral_constant.hpp>
#include <mros/boost/detail/workaround.hpp>
#include <mros/boost/type_traits/is_complete.hpp>
#include <mros/boost/static_assert.hpp>

#ifdef BOOSTMROS_IS_NOTHROW_MOVE_CONSTRUCT

namespace mrosboost {

template <class T>
struct is_nothrow_move_constructible : public integral_constant<bool, BOOSTMROS_IS_NOTHROW_MOVE_CONSTRUCT(T)>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_constructible must be complete types");
};

template <class T> struct is_nothrow_move_constructible<volatile T> : public ::mrosboost::false_type {};
template <class T> struct is_nothrow_move_constructible<const volatile T> : public ::mrosboost::false_type{};

#elif !defined(BOOSTMROS_NO_CXX11_NOEXCEPT) && !defined(BOOSTMROS_NO_SFINAE_EXPR) && !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC_VERSION, < 40700)

#include <mros/boost/type_traits/declval.hpp>
#include <mros/boost/type_traits/enable_if.hpp>

namespace mrosboost{ namespace detail{

template <class T, class Enable = void>
struct false_or_cpp11_noexcept_move_constructible: public ::mrosboost::false_type {};

template <class T>
struct false_or_cpp11_noexcept_move_constructible <
        T,
        typename ::mrosboost::enable_if_<sizeof(T) && BOOSTMROS_NOEXCEPT_EXPR(T(::mrosboost::declval<T>()))>::type
    > : public ::mrosboost::integral_constant<bool, BOOSTMROS_NOEXCEPT_EXPR(T(::mrosboost::declval<T>()))>
{};

}

template <class T> struct is_nothrow_move_constructible
   : public integral_constant<bool, ::mrosboost::detail::false_or_cpp11_noexcept_move_constructible<T>::value>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_constructible must be complete types");
};

template <class T> struct is_nothrow_move_constructible<volatile T> : public ::mrosboost::false_type {};
template <class T> struct is_nothrow_move_constructible<const volatile T> : public ::mrosboost::false_type{};
template <class T, std::size_t N> struct is_nothrow_move_constructible<T[N]> : public ::mrosboost::false_type{};
template <class T> struct is_nothrow_move_constructible<T[]> : public ::mrosboost::false_type{};

#else

#include <mros/boost/type_traits/has_trivial_move_constructor.hpp>
#include <mros/boost/type_traits/has_nothrow_copy.hpp>
#include <mros/boost/type_traits/is_array.hpp>

namespace mrosboost{

template <class T>
struct is_nothrow_move_constructible
   : public integral_constant<bool,
   (::mrosboost::has_trivial_move_constructor<T>::value || ::mrosboost::has_nothrow_copy<T>::value) && !::mrosboost::is_array<T>::value>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_constructible must be complete types");
};

#endif

template <> struct is_nothrow_move_constructible<void> : false_type{};
#ifndef BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS
template <> struct is_nothrow_move_constructible<void const> : false_type{};
template <> struct is_nothrow_move_constructible<void volatile> : false_type{};
template <> struct is_nothrow_move_constructible<void const volatile> : false_type{};
#endif
// References are always trivially constructible, even if the thing they reference is not:
template <class T> struct is_nothrow_move_constructible<T&> : public ::mrosboost::true_type{};
#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
template <class T> struct is_nothrow_move_constructible<T&&> : public ::mrosboost::true_type{};
#endif

} // namespace mrosboost

#endif // BOOSTMROS_TT_IS_NOTHROW_MOVE_CONSTRUCTIBLE_HPP_INCLUDED
