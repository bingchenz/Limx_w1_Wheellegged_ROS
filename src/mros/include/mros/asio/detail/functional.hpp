//
// detail/functional.hpp
// ~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_FUNCTIONAL_HPP
#define ASIOMROS_DETAIL_FUNCTIONAL_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#include <functional>

#if !defined(ASIOMROS_HAS_STD_FUNCTION)
# include <boost/function.hpp>
#endif // !defined(ASIOMROS_HAS_STD_FUNCTION)

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_HAS_STD_FUNCTION)
using std::function;
#else // defined(ASIOMROS_HAS_STD_FUNCTION)
using mrosboost::function;
#endif // defined(ASIOMROS_HAS_STD_FUNCTION)

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_FUNCTIONAL_HPP
