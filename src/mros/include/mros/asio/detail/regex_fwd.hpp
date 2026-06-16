//
// detail/regex_fwd.hpp
// ~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_REGEX_FWD_HPP
#define ASIOMROS_DETAIL_REGEX_FWD_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#if defined(ASIOMROS_HAS_BOOSTMROS_REGEX)

#include <boost/regex_fwd.hpp>
#include <boost/version.hpp>
#if BOOSTMROS_VERSION >= 107600
# if defined(BOOSTMROS_REGEX_CXX03)
#  include <boost/regex/v4/match_flags.hpp>
# else // defined(BOOSTMROS_REGEX_CXX03)
#  include <boost/regex/v5/match_flags.hpp>
# endif // defined(BOOSTMROS_REGEX_CXX03)
#else // BOOSTMROS_VERSION >= 107600
# include <boost/regex/v4/match_flags.hpp>
#endif // BOOSTMROS_VERSION >= 107600

namespace mrosboost {

template <class BidiIterator>
struct sub_match;

template <class BidiIterator, class Allocator>
class match_results;

} // namespace mrosboost

#endif // defined(ASIOMROS_HAS_BOOSTMROS_REGEX)

#endif // ASIOMROS_DETAIL_REGEX_FWD_HPP
