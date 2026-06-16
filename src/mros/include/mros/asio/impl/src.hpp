//
// impl/src.hpp
// ~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_SRC_HPP
#define ASIOMROS_IMPL_SRC_HPP

#define ASIOMROS_SOURCE

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# error Do not compile Asio library source with ASIOMROS_HEADER_ONLY defined
#endif

#include "mros/asio/impl/error.ipp"
#include "mros/asio/impl/error_code.ipp"
#include "mros/asio/impl/execution_context.ipp"
#include "mros/asio/impl/executor.ipp"
#include "mros/asio/impl/handler_alloc_hook.ipp"
#include "mros/asio/impl/io_context.ipp"
#include "mros/asio/impl/multiple_exceptions.ipp"
#include "mros/asio/impl/serial_port_base.ipp"
#include "mros/asio/impl/system_context.ipp"
#include "mros/asio/impl/thread_pool.ipp"
#include "mros/asio/detail/impl/buffer_sequence_adapter.ipp"
#include "mros/asio/detail/impl/descriptor_ops.ipp"
#include "mros/asio/detail/impl/dev_poll_reactor.ipp"
#include "mros/asio/detail/impl/epoll_reactor.ipp"
#include "mros/asio/detail/impl/eventfd_select_interrupter.ipp"
#include "mros/asio/detail/impl/handler_tracking.ipp"
#include "mros/asio/detail/impl/kqueue_reactor.ipp"
#include "mros/asio/detail/impl/null_event.ipp"
#include "mros/asio/detail/impl/pipe_select_interrupter.ipp"
#include "mros/asio/detail/impl/posix_event.ipp"
#include "mros/asio/detail/impl/posix_mutex.ipp"
#include "mros/asio/detail/impl/posix_thread.ipp"
#include "mros/asio/detail/impl/posix_tss_ptr.ipp"
#include "mros/asio/detail/impl/reactive_descriptor_service.ipp"
#include "mros/asio/detail/impl/reactive_serial_port_service.ipp"
#include "mros/asio/detail/impl/reactive_socket_service_base.ipp"
#include "mros/asio/detail/impl/resolver_service_base.ipp"
#include "mros/asio/detail/impl/scheduler.ipp"
#include "mros/asio/detail/impl/select_reactor.ipp"
#include "mros/asio/detail/impl/service_registry.ipp"
#include "mros/asio/detail/impl/signal_set_service.ipp"
#include "mros/asio/detail/impl/socket_ops.ipp"
#include "mros/asio/detail/impl/socket_select_interrupter.ipp"
#include "mros/asio/detail/impl/strand_executor_service.ipp"
#include "mros/asio/detail/impl/strand_service.ipp"
#include "mros/asio/detail/impl/thread_context.ipp"
#include "mros/asio/detail/impl/throw_error.ipp"
#include "mros/asio/detail/impl/timer_queue_ptime.ipp"
#include "mros/asio/detail/impl/timer_queue_set.ipp"
#include "mros/asio/detail/impl/win_iocp_handle_service.ipp"
#include "mros/asio/detail/impl/win_iocp_io_context.ipp"
#include "mros/asio/detail/impl/win_iocp_serial_port_service.ipp"
#include "mros/asio/detail/impl/win_iocp_socket_service_base.ipp"
#include "mros/asio/detail/impl/win_event.ipp"
#include "mros/asio/detail/impl/win_mutex.ipp"
#include "mros/asio/detail/impl/win_object_handle_service.ipp"
#include "mros/asio/detail/impl/win_static_mutex.ipp"
#include "mros/asio/detail/impl/win_thread.ipp"
#include "mros/asio/detail/impl/win_tss_ptr.ipp"
#include "mros/asio/detail/impl/winrt_ssocket_service_base.ipp"
#include "mros/asio/detail/impl/winrt_timer_scheduler.ipp"
#include "mros/asio/detail/impl/winsock_init.ipp"
#include "mros/asio/execution/impl/bad_executor.ipp"
#include "mros/asio/execution/impl/receiver_invocation_error.ipp"
#include "mros/asio/generic/detail/impl/endpoint.ipp"
#include "mros/asio/ip/impl/address.ipp"
#include "mros/asio/ip/impl/address_v4.ipp"
#include "mros/asio/ip/impl/address_v6.ipp"
#include "mros/asio/ip/impl/host_name.ipp"
#include "mros/asio/ip/impl/network_v4.ipp"
#include "mros/asio/ip/impl/network_v6.ipp"
#include "mros/asio/ip/detail/impl/endpoint.ipp"
#include "mros/asio/local/detail/impl/endpoint.ipp"

#endif // ASIOMROS_IMPL_SRC_HPP
