//
// execution/scheduler.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_SCHEDULER_HPP
#define ASIOMROS_EXECUTION_SCHEDULER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/execution/schedule.hpp"
#include "mros/asio/traits/equality_comparable.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

template <typename T>
struct is_scheduler_base :
  integral_constant<bool,
    is_copy_constructible<typename remove_cvref<T>::type>::value
      && traits::equality_comparable<typename remove_cvref<T>::type>::is_valid
  >
{
};

} // namespace detail

/// The is_scheduler trait detects whether a type T satisfies the
/// execution::scheduler concept.
/**
 * Class template @c is_scheduler is a type trait that is derived from @c
 * true_type if the type @c T meets the concept definition for a scheduler for
 * error type @c E, otherwise @c false_type.
 */
template <typename T>
struct is_scheduler :
#if defined(GENERATING_DOCUMENTATION)
  integral_constant<bool, automatically_determined>
#else // defined(GENERATING_DOCUMENTATION)
  conditional<
    can_schedule<T>::value,
    detail::is_scheduler_base<T>,
    false_type
  >::type
#endif // defined(GENERATING_DOCUMENTATION)
{
};

#if defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

template <typename T>
ASIOMROS_CONSTEXPR const bool is_scheduler_v = is_scheduler<T>::value;

#endif // defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

#if defined(ASIOMROS_HAS_CONCEPTS)

template <typename T>
ASIOMROS_CONCEPT scheduler = is_scheduler<T>::value;

#define ASIOMROS_EXECUTION_SCHEDULER ::mrosasio::execution::scheduler

#else // defined(ASIOMROS_HAS_CONCEPTS)

#define ASIOMROS_EXECUTION_SCHEDULER typename

#endif // defined(ASIOMROS_HAS_CONCEPTS)

} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_SCHEDULER_HPP
