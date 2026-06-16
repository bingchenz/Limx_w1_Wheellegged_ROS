//
// detail/array.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_ARRAY_HPP
#define ASIOMROS_DETAIL_ARRAY_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_STD_ARRAY)
# include <array>
#else // defined(ASIOMROS_HAS_STD_ARRAY)
# include <boost/array.hpp>
#endif // defined(ASIOMROS_HAS_STD_ARRAY)

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_HAS_STD_ARRAY)
using std::array;
#else // defined(ASIOMROS_HAS_STD_ARRAY)
using mrosboost::array;
#endif // defined(ASIOMROS_HAS_STD_ARRAY)

} // namespace detail
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_ARRAY_HPP
