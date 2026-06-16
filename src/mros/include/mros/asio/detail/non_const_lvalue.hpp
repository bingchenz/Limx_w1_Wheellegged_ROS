//
// detail/non_const_lvalue.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_NON_CONST_LVALUE_HPP
#define ASIOMROS_DETAIL_NON_CONST_LVALUE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

template <typename T>
struct non_const_lvalue
{
#if defined(ASIOMROS_HAS_MOVE)
  explicit non_const_lvalue(T& t)
    : value(static_cast<typename conditional<
        is_same<T, typename decay<T>::type>::value,
          typename decay<T>::type&, T&&>::type>(t))
  {
  }

  typename conditional<is_same<T, typename decay<T>::type>::value,
      typename decay<T>::type&, typename decay<T>::type>::type value;
#else // defined(ASIOMROS_HAS_MOVE) || defined(GENERATING_DOCUMENTATION)
  explicit non_const_lvalue(const typename decay<T>::type& t)
    : value(t)
  {
  }

  typename decay<T>::type value;
#endif // defined(ASIOMROS_HAS_MOVE)
};

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_DETAIL_NON_CONST_LVALUE_HPP
