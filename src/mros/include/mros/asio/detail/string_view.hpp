//
// detail/string_view.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_STRING_VIEW_HPP
#define ASIOMROS_DETAIL_STRING_VIEW_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_STRING_VIEW)

#if defined(ASIOMROS_HAS_STD_STRING_VIEW)
# include <string_view>
#elif defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
# include <experimental/string_view>
#else // defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
# error ASIOMROS_HAS_STRING_VIEW is set but no string_view is available
#endif // defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)

namespace mrosasio {

#if defined(ASIOMROS_HAS_STD_STRING_VIEW)
using std::basic_string_view;
using std::string_view;
#elif defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
using std::experimental::basic_string_view;
using std::experimental::string_view;
#endif // defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)

} // namespace mrosasio

# define ASIOMROS_STRING_VIEW_PARAM mrosasio::string_view
#else // defined(ASIOMROS_HAS_STRING_VIEW)
# define ASIOMROS_STRING_VIEW_PARAM const std::string&
#endif // defined(ASIOMROS_HAS_STRING_VIEW)

#endif // ASIOMROS_DETAIL_STRING_VIEW_HPP
