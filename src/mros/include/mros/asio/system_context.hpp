//
// system_context.hpp
// ~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_SYSTEM_CONTEXT_HPP
#define ASIOMROS_SYSTEM_CONTEXT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/scheduler.hpp"
#include "mros/asio/detail/thread_group.hpp"
#include "mros/asio/execution.hpp"
#include "mros/asio/execution_context.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

template <typename Blocking, typename Relationship, typename Allocator>
class basic_system_executor;

/// The executor context for the system executor.
class system_context : public execution_context
{
public:
  /// The executor type associated with the context.
  typedef basic_system_executor<
      execution::blocking_t::possibly_t,
      execution::relationship_t::fork_t,
      std::allocator<void>
    > executor_type;

  /// Destructor shuts down all threads in the system thread pool.
  ASIOMROS_DECL ~system_context();

  /// Obtain an executor for the context.
  executor_type get_executor() ASIOMROS_NOEXCEPT;

  /// Signal all threads in the system thread pool to stop.
  ASIOMROS_DECL void stop();

  /// Determine whether the system thread pool has been stopped.
  ASIOMROS_DECL bool stopped() const ASIOMROS_NOEXCEPT;

  /// Join all threads in the system thread pool.
  ASIOMROS_DECL void join();

#if defined(GENERATING_DOCUMENTATION)
private:
#endif // defined(GENERATING_DOCUMENTATION)
  // Constructor creates all threads in the system thread pool.
  ASIOMROS_DECL system_context();

private:
  template <typename, typename, typename> friend class basic_system_executor;

  struct thread_function;

  // Helper function to create the underlying scheduler.
  ASIOMROS_DECL detail::scheduler& add_scheduler(detail::scheduler* s);

  // The underlying scheduler.
  detail::scheduler& scheduler_;

  // The threads in the system thread pool.
  detail::thread_group threads_;

  // The number of threads in the pool.
  std::size_t num_threads_;
};

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#include "mros/asio/impl/system_context.hpp"
#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/impl/system_context.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_SYSTEM_CONTEXT_HPP
