//
// detail/cstdint.hpp
// ~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_CSTDINT_HPP
#define ASIOMROS_DETAIL_CSTDINT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_CSTDINT)
# include <cstdint>
#else // defined(ASIOMROS_HAS_CSTDINT)
# include <boost/cstdint.hpp>
#endif // defined(ASIOMROS_HAS_CSTDINT)

namespace mrosasio {

#if defined(ASIOMROS_HAS_CSTDINT)
using std::int16_t;
using std::int_least16_t;
using std::uint16_t;
using std::uint_least16_t;
using std::int32_t;
using std::int_least32_t;
using std::uint32_t;
using std::uint_least32_t;
using std::int64_t;
using std::int_least64_t;
using std::uint64_t;
using std::uint_least64_t;
using std::uintmax_t;
#else // defined(ASIOMROS_HAS_CSTDINT)
using mrosboost::int16_t;
using mrosboost::int_least16_t;
using mrosboost::uint16_t;
using mrosboost::uint_least16_t;
using mrosboost::int32_t;
using mrosboost::int_least32_t;
using mrosboost::uint32_t;
using mrosboost::uint_least32_t;
using mrosboost::int64_t;
using mrosboost::int_least64_t;
using mrosboost::uint64_t;
using mrosboost::uint_least64_t;
using mrosboost::uintmax_t;
#endif // defined(ASIOMROS_HAS_CSTDINT)

} // namespace mrosasio

#endif // ASIOMROS_DETAIL_CSTDINT_HPP
