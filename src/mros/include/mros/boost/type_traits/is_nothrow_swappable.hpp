#ifndef BOOSTMROS_TYPE_TRAITS_IS_NOTHROW_SWAPPABLE_HPP_INCLUDED
#define BOOSTMROS_TYPE_TRAITS_IS_NOTHROW_SWAPPABLE_HPP_INCLUDED

//  Copyright 2017 Peter Dimov
//
//  Distributed under the Boost Software License, Version 1.0.
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt

#include <mros/boost/config.hpp>
#include <mros/boost/config/workaround.hpp>

#if defined(BOOSTMROS_NO_SFINAE_EXPR) || defined(BOOSTMROS_NO_CXX11_NOEXCEPT) || defined(BOOSTMROS_NO_CXX11_DECLTYPE) \
   || defined(BOOSTMROS_NO_CXX11_FUNCTION_TEMPLATE_DEFAULT_ARGS) || BOOSTMROS_WORKAROUND(BOOSTMROS_GCC, < 40700)

#include <mros/boost/type_traits/is_scalar.hpp>
#include <mros/boost/type_traits/is_const.hpp>
#include <mros/boost/type_traits/integral_constant.hpp>

namespace mrosboost
{
template <class T> struct is_nothrow_swappable : mrosboost::integral_constant<bool,
    mrosboost::is_scalar<T>::value && !mrosboost::is_const<T>::value> {};

template <class T, class U> struct is_nothrow_swappable_with : false_type {};
template <class T> struct is_nothrow_swappable_with<T, T> : is_nothrow_swappable<T> {};
}

#else

#include <mros/boost/type_traits/declval.hpp>
#include <mros/boost/type_traits/integral_constant.hpp>
#include <algorithm>

namespace mrosboost
{

namespace type_traits_swappable_detail
{

using std::swap;

template<class T, class U, bool B = noexcept(swap(declval<T>(), declval<U>()))> integral_constant<bool, B> is_nothrow_swappable_with_impl( int );
template<class T, class U> false_type is_nothrow_swappable_with_impl( ... );
template<class T, class U>
struct is_nothrow_swappable_with_helper { typedef decltype( type_traits_swappable_detail::is_nothrow_swappable_with_impl<T, U>(0) ) type; };

template<class T, bool B = noexcept(swap(declval<T&>(), declval<T&>()))> integral_constant<bool, B> is_nothrow_swappable_impl( int );
template<class T> false_type is_nothrow_swappable_impl( ... );
template<class T>
struct is_nothrow_swappable_helper { typedef decltype( type_traits_swappable_detail::is_nothrow_swappable_impl<T>(0) ) type; };

} // namespace type_traits_swappable_detail

template<class T, class U> struct is_nothrow_swappable_with: type_traits_swappable_detail::is_nothrow_swappable_with_helper<T, U>::type
{
};

template<class T> struct is_nothrow_swappable: type_traits_swappable_detail::is_nothrow_swappable_helper<T>::type
{
};

} // namespace mrosboost

#endif

#endif // #ifndef BOOSTMROS_TYPE_TRAITS_IS_NOTHROW_SWAPPABLE_HPP_INCLUDED
