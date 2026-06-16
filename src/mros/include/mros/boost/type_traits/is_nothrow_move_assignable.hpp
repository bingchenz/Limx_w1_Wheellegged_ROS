
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  (C) Copyright Eric Friedman 2002-2003.
//  (C) Copyright Antony Polukhin 2013.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_NOTHROW_MOVE_ASSIGNABLE_HPP_INCLUDED
#define BOOSTMROS_TT_IS_NOTHROW_MOVE_ASSIGNABLE_HPP_INCLUDED

#include <mros/boost/config.hpp>
#include <mros/boost/type_traits/has_trivial_move_assign.hpp>
#include <mros/boost/type_traits/has_nothrow_assign.hpp>
#include <mros/boost/type_traits/is_array.hpp>
#include <mros/boost/type_traits/is_reference.hpp>
#include <mros/boost/type_traits/enable_if.hpp>
#include <mros/boost/type_traits/declval.hpp>
#include <mros/boost/type_traits/is_complete.hpp>
#include <mros/boost/static_assert.hpp>

namespace mrosboost {

#ifdef BOOSTMROS_IS_NOTHROW_MOVE_ASSIGN

template <class T>
struct is_nothrow_move_assignable : public integral_constant<bool, BOOSTMROS_IS_NOTHROW_MOVE_ASSIGN(T)>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_assignable must be complete types");
};
template <class T> struct is_nothrow_move_assignable<T const> : public false_type{};
template <class T> struct is_nothrow_move_assignable<T volatile> : public false_type{};
template <class T> struct is_nothrow_move_assignable<T const volatile> : public false_type{};
template <class T> struct is_nothrow_move_assignable<T&> : public false_type{};
#if !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) 
template <class T> struct is_nothrow_move_assignable<T&&> : public false_type{};
#endif

#elif !defined(BOOSTMROS_NO_CXX11_NOEXCEPT) && !defined(BOOSTMROS_NO_SFINAE_EXPR) && !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC_VERSION, < 40700)

namespace detail{

template <class T, class Enable = void>
struct false_or_cpp11_noexcept_move_assignable: public ::mrosboost::false_type {};

template <class T>
struct false_or_cpp11_noexcept_move_assignable <
        T,
        typename ::mrosboost::enable_if_<sizeof(T) && BOOSTMROS_NOEXCEPT_EXPR(::mrosboost::declval<T&>() = ::mrosboost::declval<T>())>::type
    > : public ::mrosboost::integral_constant<bool, BOOSTMROS_NOEXCEPT_EXPR(::mrosboost::declval<T&>() = ::mrosboost::declval<T>())>
{};

}

template <class T>
struct is_nothrow_move_assignable : public integral_constant<bool, ::mrosboost::detail::false_or_cpp11_noexcept_move_assignable<T>::value>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_assignable must be complete types");
};

template <class T> struct is_nothrow_move_assignable<T const> : public ::mrosboost::false_type {};
template <class T> struct is_nothrow_move_assignable<T const volatile> : public ::mrosboost::false_type{};
template <class T> struct is_nothrow_move_assignable<T volatile> : public ::mrosboost::false_type{};
template <class T> struct is_nothrow_move_assignable<T&> : public ::mrosboost::false_type{};
#ifndef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
template <class T> struct is_nothrow_move_assignable<T&&> : public ::mrosboost::false_type{};
#endif

#else

template <class T>
struct is_nothrow_move_assignable : public integral_constant<bool,
   (::mrosboost::has_trivial_move_assign<T>::value || ::mrosboost::has_nothrow_assign<T>::value) &&  ! ::mrosboost::is_array<T>::value>
{
   BOOSTMROS_STATIC_ASSERT_MSG(mrosboost::is_complete<T>::value, "Arguments to is_nothrow_move_assignable must be complete types");
};

#endif


template <> struct is_nothrow_move_assignable<void> : public false_type{};
#ifndef BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS
template <> struct is_nothrow_move_assignable<void const> : public false_type{};
template <> struct is_nothrow_move_assignable<void const volatile> : public false_type{};
template <> struct is_nothrow_move_assignable<void volatile> : public false_type{};
#endif

} // namespace mrosboost

#endif // BOOSTMROS_TT_IS_NOTHROW_MOVE_ASSIGNABLE_HPP_INCLUDED
