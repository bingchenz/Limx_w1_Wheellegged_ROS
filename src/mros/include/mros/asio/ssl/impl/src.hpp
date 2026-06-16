//
// impl/ssl/src.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_SSL_IMPL_SRC_HPP
#define ASIOMROS_SSL_IMPL_SRC_HPP

#define ASIOMROS_SOURCE

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# error Do not compile Asio library source with ASIOMROS_HEADER_ONLY defined
#endif

#include "mros/asio/ssl/impl/context.ipp"
#include "mros/asio/ssl/impl/error.ipp"
#include "mros/asio/ssl/detail/impl/engine.ipp"
#include "mros/asio/ssl/detail/impl/openssl_init.ipp"
#include "mros/asio/ssl/impl/host_name_verification.ipp"
#include "mros/asio/ssl/impl/rfc2818_verification.ipp"

#endif // ASIOMROS_SSL_IMPL_SRC_HPP
