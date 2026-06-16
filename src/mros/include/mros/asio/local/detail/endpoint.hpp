//
// local/detail/endpoint.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
// Derived from a public domain implementation written by Daniel Casimiro.
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_LOCAL_DETAIL_ENDPOINT_HPP
#define ASIOMROS_LOCAL_DETAIL_ENDPOINT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_LOCAL_SOCKETS)

#include <cstddef>
#include <string>
#include "mros/asio/detail/socket_types.hpp"
#include "mros/asio/detail/string_view.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace local {
namespace detail {

// Helper class for implementing a UNIX domain endpoint.
class endpoint
{
public:
  // Default constructor.
  ASIOMROS_DECL endpoint();

  // Construct an endpoint using the specified path name.
  ASIOMROS_DECL endpoint(const char* path_name);

  // Construct an endpoint using the specified path name.
  ASIOMROS_DECL endpoint(const std::string& path_name);

  #if defined(ASIOMROS_HAS_STRING_VIEW)
  // Construct an endpoint using the specified path name.
  ASIOMROS_DECL endpoint(string_view path_name);
  #endif // defined(ASIOMROS_HAS_STRING_VIEW)

  // Copy constructor.
  endpoint(const endpoint& other)
    : data_(other.data_),
      path_length_(other.path_length_)
  {
  }

  // Assign from another endpoint.
  endpoint& operator=(const endpoint& other)
  {
    data_ = other.data_;
    path_length_ = other.path_length_;
    return *this;
  }

  // Get the underlying endpoint in the native type.
  mrosasio::detail::socket_addr_type* data()
  {
    return &data_.base;
  }

  // Get the underlying endpoint in the native type.
  const mrosasio::detail::socket_addr_type* data() const
  {
    return &data_.base;
  }

  // Get the underlying size of the endpoint in the native type.
  std::size_t size() const
  {
    return path_length_
      + offsetof(mrosasio::detail::sockaddr_un_type, sun_path);
  }

  // Set the underlying size of the endpoint in the native type.
  ASIOMROS_DECL void resize(std::size_t size);

  // Get the capacity of the endpoint in the native type.
  std::size_t capacity() const
  {
    return sizeof(mrosasio::detail::sockaddr_un_type);
  }

  // Get the path associated with the endpoint.
  ASIOMROS_DECL std::string path() const;

  // Set the path associated with the endpoint.
  ASIOMROS_DECL void path(const char* p);

  // Set the path associated with the endpoint.
  ASIOMROS_DECL void path(const std::string& p);

  // Compare two endpoints for equality.
  ASIOMROS_DECL friend bool operator==(
      const endpoint& e1, const endpoint& e2);

  // Compare endpoints for ordering.
  ASIOMROS_DECL friend bool operator<(
      const endpoint& e1, const endpoint& e2);

private:
  // The underlying UNIX socket address.
  union data_union
  {
    mrosasio::detail::socket_addr_type base;
    mrosasio::detail::sockaddr_un_type local;
  } data_;

  // The length of the path associated with the endpoint.
  std::size_t path_length_;

  // Initialise with a specified path.
  ASIOMROS_DECL void init(const char* path, std::size_t path_length);
};

} // namespace detail
} // namespace local
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/local/detail/impl/endpoint.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // defined(ASIOMROS_HAS_LOCAL_SOCKETS)

#endif // ASIOMROS_LOCAL_DETAIL_ENDPOINT_HPP
