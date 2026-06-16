
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_SCALAR_HPP_INCLUDED
#define BOOSTMROS_TT_IS_SCALAR_HPP_INCLUDED

#include <mros/boost/type_traits/is_arithmetic.hpp>
#include <mros/boost/type_traits/is_enum.hpp>
#include <mros/boost/type_traits/is_pointer.hpp>
#include <mros/boost/type_traits/is_member_pointer.hpp>
#include <mros/boost/config.hpp>

namespace mrosboost {

template <typename T>
struct is_scalar
   : public integral_constant<bool, ::mrosboost::is_arithmetic<T>::value || ::mrosboost::is_enum<T>::value || ::mrosboost::is_pointer<T>::value || ::mrosboost::is_member_pointer<T>::value>
{};

} // namespace mrosboost

#endif // BOOSTMROS_TT_IS_SCALAR_HPP_INCLUDED
