#ifndef BOOSTMROS_SMART_PTR_DETAIL_SP_TYPEINFO_HPP_INCLUDED
#define BOOSTMROS_SMART_PTR_DETAIL_SP_TYPEINFO_HPP_INCLUDED

// MS compatible compilers support #pragma once

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
# pragma once
#endif

//  smart_ptr/detail/sp_typeinfo_.hpp
//
//  Copyright 2007, 2019 Peter Dimov
//
//  Distributed under the Boost Software License, Version 1.0.
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)

#include <mros/boost/config.hpp>

#if defined( BOOSTMROS_NO_TYPEID ) || defined( BOOSTMROS_NO_STD_TYPEINFO )

#include <mros/boost/core/typeinfo.hpp>

namespace mrosboost
{

namespace detail
{

typedef mrosboost::core::typeinfo sp_typeinfo_;

} // namespace detail

} // namespace mrosboost

#define BOOSTMROS_SP_TYPEID_(T) BOOSTMROS_CORE_TYPEID(T)

#else // defined( BOOSTMROS_NO_TYPEID ) || defined( BOOSTMROS_NO_STD_TYPEINFO )

#include <typeinfo>

namespace mrosboost
{

namespace detail
{

typedef std::type_info sp_typeinfo_;

} // namespace detail

} // namespace mrosboost

#define BOOSTMROS_SP_TYPEID_(T) typeid(T)

#endif // defined( BOOSTMROS_NO_TYPEID ) || defined( BOOSTMROS_NO_STD_TYPEINFO )

#endif  // #ifndef BOOSTMROS_SMART_PTR_DETAIL_SP_TYPEINFO_HPP_INCLUDED
