//
// impl/io_context.ipp
// ~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_IO_CONTEXT_IPP
#define ASIOMROS_IMPL_IO_CONTEXT_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/io_context.hpp"
#include "mros/asio/detail/concurrency_hint.hpp"
#include "mros/asio/detail/limits.hpp"
#include "mros/asio/detail/scoped_ptr.hpp"
#include "mros/asio/detail/service_registry.hpp"
#include "mros/asio/detail/throw_error.hpp"

#if defined(ASIOMROS_HAS_IOCP)
# include "mros/asio/detail/win_iocp_io_context.hpp"
#else
# include "mros/asio/detail/scheduler.hpp"
#endif

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

io_context::io_context()
  : impl_(add_impl(new impl_type(*this,
          ASIOMROS_CONCURRENCY_HINT_DEFAULT, false)))
{
}

io_context::io_context(int concurrency_hint)
  : impl_(add_impl(new impl_type(*this, concurrency_hint == 1
          ? ASIOMROS_CONCURRENCY_HINT_1 : concurrency_hint, false)))
{
}

io_context::impl_type& io_context::add_impl(io_context::impl_type* impl)
{
  mrosasio::detail::scoped_ptr<impl_type> scoped_impl(impl);
  mrosasio::add_service<impl_type>(*this, scoped_impl.get());
  return *scoped_impl.release();
}

io_context::~io_context()
{
}

io_context::count_type io_context::run()
{
  mrosasio::error_code ec;
  count_type s = impl_.run(ec);
  mrosasio::detail::throw_error(ec);
  return s;
}

#if !defined(ASIOMROS_NO_DEPRECATED)
io_context::count_type io_context::run(mrosasio::error_code& ec)
{
  return impl_.run(ec);
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

io_context::count_type io_context::run_one()
{
  mrosasio::error_code ec;
  count_type s = impl_.run_one(ec);
  mrosasio::detail::throw_error(ec);
  return s;
}

#if !defined(ASIOMROS_NO_DEPRECATED)
io_context::count_type io_context::run_one(mrosasio::error_code& ec)
{
  return impl_.run_one(ec);
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

io_context::count_type io_context::poll()
{
  mrosasio::error_code ec;
  count_type s = impl_.poll(ec);
  mrosasio::detail::throw_error(ec);
  return s;
}

#if !defined(ASIOMROS_NO_DEPRECATED)
io_context::count_type io_context::poll(mrosasio::error_code& ec)
{
  return impl_.poll(ec);
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

io_context::count_type io_context::poll_one()
{
  mrosasio::error_code ec;
  count_type s = impl_.poll_one(ec);
  mrosasio::detail::throw_error(ec);
  return s;
}

#if !defined(ASIOMROS_NO_DEPRECATED)
io_context::count_type io_context::poll_one(mrosasio::error_code& ec)
{
  return impl_.poll_one(ec);
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

void io_context::stop()
{
  impl_.stop();
}

bool io_context::stopped() const
{
  return impl_.stopped();
}

void io_context::restart()
{
  impl_.restart();
}

io_context::service::service(mrosasio::io_context& owner)
  : execution_context::service(owner)
{
}

io_context::service::~service()
{
}

void io_context::service::shutdown()
{
#if !defined(ASIOMROS_NO_DEPRECATED)
  shutdown_service();
#endif // !defined(ASIOMROS_NO_DEPRECATED)
}

#if !defined(ASIOMROS_NO_DEPRECATED)
void io_context::service::shutdown_service()
{
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

void io_context::service::notify_fork(io_context::fork_event ev)
{
#if !defined(ASIOMROS_NO_DEPRECATED)
  fork_service(ev);
#else // !defined(ASIOMROS_NO_DEPRECATED)
  (void)ev;
#endif // !defined(ASIOMROS_NO_DEPRECATED)
}

#if !defined(ASIOMROS_NO_DEPRECATED)
void io_context::service::fork_service(io_context::fork_event)
{
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IMPL_IO_CONTEXT_IPP
