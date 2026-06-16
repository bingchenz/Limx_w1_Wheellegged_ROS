//
// detail/handler_tracking.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_HANDLER_TRACKING_HPP
#define ASIOMROS_DETAIL_HANDLER_TRACKING_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

namespace mrosasio {

class execution_context;

} // namespace mrosasio

#if defined(ASIOMROS_CUSTOM_HANDLER_TRACKING)
# include ASIOMROS_CUSTOM_HANDLER_TRACKING
#elif defined(ASIOMROS_ENABLE_HANDLER_TRACKING)
# include "mros/asio/error_code.hpp"
# include "mros/asio/detail/cstdint.hpp"
# include "mros/asio/detail/static_mutex.hpp"
# include "mros/asio/detail/tss_ptr.hpp"
#endif // defined(ASIOMROS_ENABLE_HANDLER_TRACKING)

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_CUSTOM_HANDLER_TRACKING)

// The user-specified header must define the following macros:
// - ASIOMROS_INHERIT_TRACKED_HANDLER
// - ASIOMROS_ALSO_INHERIT_TRACKED_HANDLER
// - ASIOMROS_HANDLER_TRACKING_INIT
// - ASIOMROS_HANDLER_CREATION(args)
// - ASIOMROS_HANDLER_COMPLETION(args)
// - ASIOMROS_HANDLER_INVOCATION_BEGIN(args)
// - ASIOMROS_HANDLER_INVOCATION_END
// - ASIOMROS_HANDLER_OPERATION(args)
// - ASIOMROS_HANDLER_REACTOR_REGISTRATION(args)
// - ASIOMROS_HANDLER_REACTOR_DEREGISTRATION(args)
// - ASIOMROS_HANDLER_REACTOR_READ_EVENT
// - ASIOMROS_HANDLER_REACTOR_WRITE_EVENT
// - ASIOMROS_HANDLER_REACTOR_ERROR_EVENT
// - ASIOMROS_HANDLER_REACTOR_EVENTS(args)
// - ASIOMROS_HANDLER_REACTOR_OPERATION(args)

# if !defined(ASIOMROS_ENABLE_HANDLER_TRACKING)
#  define ASIOMROS_ENABLE_HANDLER_TRACKING 1
# endif /// !defined(ASIOMROS_ENABLE_HANDLER_TRACKING)

#elif defined(ASIOMROS_ENABLE_HANDLER_TRACKING)

class handler_tracking
{
public:
  class completion;

  // Base class for objects containing tracked handlers.
  class tracked_handler
  {
  private:
    // Only the handler_tracking class will have access to the id.
    friend class handler_tracking;
    friend class completion;
    uint64_t id_;

  protected:
    // Constructor initialises with no id.
    tracked_handler() : id_(0) {}

    // Prevent deletion through this type.
    ~tracked_handler() {}
  };

  // Initialise the tracking system.
  ASIOMROS_DECL static void init();

  class location
  {
  public:
    // Constructor adds a location to the stack.
    ASIOMROS_DECL explicit location(const char* file,
        int line, const char* func);

    // Destructor removes a location from the stack.
    ASIOMROS_DECL ~location();

  private:
    // Disallow copying and assignment.
    location(const location&) ASIOMROS_DELETED;
    location& operator=(const location&) ASIOMROS_DELETED;

    friend class handler_tracking;
    const char* file_;
    int line_;
    const char* func_;
    location* next_;
  };

  // Record the creation of a tracked handler.
  ASIOMROS_DECL static void creation(
      execution_context& context, tracked_handler& h,
      const char* object_type, void* object,
      uintmax_t native_handle, const char* op_name);

  class completion
  {
  public:
    // Constructor records that handler is to be invoked with no arguments.
    ASIOMROS_DECL explicit completion(const tracked_handler& h);

    // Destructor records only when an exception is thrown from the handler, or
    // if the memory is being freed without the handler having been invoked.
    ASIOMROS_DECL ~completion();

    // Records that handler is to be invoked with no arguments.
    ASIOMROS_DECL void invocation_begin();

    // Records that handler is to be invoked with one arguments.
    ASIOMROS_DECL void invocation_begin(const mrosasio::error_code& ec);

    // Constructor records that handler is to be invoked with two arguments.
    ASIOMROS_DECL void invocation_begin(
        const mrosasio::error_code& ec, std::size_t bytes_transferred);

    // Constructor records that handler is to be invoked with two arguments.
    ASIOMROS_DECL void invocation_begin(
        const mrosasio::error_code& ec, int signal_number);

    // Constructor records that handler is to be invoked with two arguments.
    ASIOMROS_DECL void invocation_begin(
        const mrosasio::error_code& ec, const char* arg);

    // Record that handler invocation has ended.
    ASIOMROS_DECL void invocation_end();

  private:
    friend class handler_tracking;
    uint64_t id_;
    bool invoked_;
    completion* next_;
  };

  // Record an operation that is not directly associated with a handler.
  ASIOMROS_DECL static void operation(execution_context& context,
      const char* object_type, void* object,
      uintmax_t native_handle, const char* op_name);

  // Record that a descriptor has been registered with the reactor.
  ASIOMROS_DECL static void reactor_registration(execution_context& context,
      uintmax_t native_handle, uintmax_t registration);

  // Record that a descriptor has been deregistered from the reactor.
  ASIOMROS_DECL static void reactor_deregistration(execution_context& context,
      uintmax_t native_handle, uintmax_t registration);

  // Record a reactor-based operation that is associated with a handler.
  ASIOMROS_DECL static void reactor_events(execution_context& context,
      uintmax_t registration, unsigned events);

  // Record a reactor-based operation that is associated with a handler.
  ASIOMROS_DECL static void reactor_operation(
      const tracked_handler& h, const char* op_name,
      const mrosasio::error_code& ec);

  // Record a reactor-based operation that is associated with a handler.
  ASIOMROS_DECL static void reactor_operation(
      const tracked_handler& h, const char* op_name,
      const mrosasio::error_code& ec, std::size_t bytes_transferred);

  // Write a line of output.
  ASIOMROS_DECL static void write_line(const char* format, ...);

private:
  struct tracking_state;
  ASIOMROS_DECL static tracking_state* get_state();
};

# define ASIOMROS_INHERIT_TRACKED_HANDLER \
  : public mrosasio::detail::handler_tracking::tracked_handler

# define ASIOMROS_ALSO_INHERIT_TRACKED_HANDLER \
  , public mrosasio::detail::handler_tracking::tracked_handler

# define ASIOMROS_HANDLER_TRACKING_INIT \
  mrosasio::detail::handler_tracking::init()

# define ASIOMROS_HANDLER_LOCATION(args) \
  mrosasio::detail::handler_tracking::location tracked_location args

# define ASIOMROS_HANDLER_CREATION(args) \
  mrosasio::detail::handler_tracking::creation args

# define ASIOMROS_HANDLER_COMPLETION(args) \
  mrosasio::detail::handler_tracking::completion tracked_completion args

# define ASIOMROS_HANDLER_INVOCATION_BEGIN(args) \
  tracked_completion.invocation_begin args

# define ASIOMROS_HANDLER_INVOCATION_END \
  tracked_completion.invocation_end()

# define ASIOMROS_HANDLER_OPERATION(args) \
  mrosasio::detail::handler_tracking::operation args

# define ASIOMROS_HANDLER_REACTOR_REGISTRATION(args) \
  mrosasio::detail::handler_tracking::reactor_registration args

# define ASIOMROS_HANDLER_REACTOR_DEREGISTRATION(args) \
  mrosasio::detail::handler_tracking::reactor_deregistration args

# define ASIOMROS_HANDLER_REACTOR_READ_EVENT 1
# define ASIOMROS_HANDLER_REACTOR_WRITE_EVENT 2
# define ASIOMROS_HANDLER_REACTOR_ERROR_EVENT 4

# define ASIOMROS_HANDLER_REACTOR_EVENTS(args) \
  mrosasio::detail::handler_tracking::reactor_events args

# define ASIOMROS_HANDLER_REACTOR_OPERATION(args) \
  mrosasio::detail::handler_tracking::reactor_operation args

#else // defined(ASIOMROS_ENABLE_HANDLER_TRACKING)

# define ASIOMROS_INHERIT_TRACKED_HANDLER
# define ASIOMROS_ALSO_INHERIT_TRACKED_HANDLER
# define ASIOMROS_HANDLER_TRACKING_INIT (void)0
# define ASIOMROS_HANDLER_LOCATION(loc) (void)0
# define ASIOMROS_HANDLER_CREATION(args) (void)0
# define ASIOMROS_HANDLER_COMPLETION(args) (void)0
# define ASIOMROS_HANDLER_INVOCATION_BEGIN(args) (void)0
# define ASIOMROS_HANDLER_INVOCATION_END (void)0
# define ASIOMROS_HANDLER_OPERATION(args) (void)0
# define ASIOMROS_HANDLER_REACTOR_REGISTRATION(args) (void)0
# define ASIOMROS_HANDLER_REACTOR_DEREGISTRATION(args) (void)0
# define ASIOMROS_HANDLER_REACTOR_READ_EVENT 0
# define ASIOMROS_HANDLER_REACTOR_WRITE_EVENT 0
# define ASIOMROS_HANDLER_REACTOR_ERROR_EVENT 0
# define ASIOMROS_HANDLER_REACTOR_EVENTS(args) (void)0
# define ASIOMROS_HANDLER_REACTOR_OPERATION(args) (void)0

#endif // defined(ASIOMROS_ENABLE_HANDLER_TRACKING)

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/handler_tracking.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_DETAIL_HANDLER_TRACKING_HPP
