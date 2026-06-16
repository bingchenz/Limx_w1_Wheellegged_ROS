#ifndef BOOSTMROS_DETAIL_SP_TYPEINFO_HPP_INCLUDED
#define BOOSTMROS_DETAIL_SP_TYPEINFO_HPP_INCLUDED

// MS compatible compilers support #pragma once

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
# pragma once
#endif

//  detail/sp_typeinfo.hpp
//
//  Deprecated, please use boost/core/typeinfo.hpp
//
//  Copyright 2007 Peter Dimov
//
//  Distributed under the Boost Software License, Version 1.0.
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)

#include <mros/boost/core/typeinfo.hpp>
#include <mros/boost/config/header_deprecated.hpp>

BOOSTMROS_HEADER_DEPRECATED( "<mros/boost/core/typeinfo.hpp>" )

namespace mrosboost
{

namespace detail
{

typedef mrosboost::core::typeinfo sp_typeinfo;

} // namespace detail

} // namespace mrosboost

#define BOOSTMROS_SP_TYPEID(T) BOOSTMROS_CORE_TYPEID(T)

#endif  // #ifndef BOOSTMROS_DETAIL_SP_TYPEINFO_HPP_INCLUDED
