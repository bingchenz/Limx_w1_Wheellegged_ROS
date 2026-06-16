//
// detail/assert.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_ASSERT_HPP
#define ASIOMROS_DETAIL_ASSERT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)
# include <boost/assert.hpp>
#else // defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)
# include <cassert>
#endif // defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)

#if defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)
# define ASIOMROS_ASSERT(expr) BOOSTMROS_ASSERT(expr)
#else // defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)
# define ASIOMROS_ASSERT(expr) assert(expr)
#endif // defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)

#endif // ASIOMROS_DETAIL_ASSERT_HPP
