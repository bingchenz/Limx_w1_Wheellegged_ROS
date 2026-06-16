//
// detail/tss_ptr.hpp
// ~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_TSS_PTR_HPP
#define ASIOMROS_DETAIL_TSS_PTR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_HAS_THREADS)
# include "mros/asio/detail/null_tss_ptr.hpp"
#elif defined(ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION)
# include "mros/asio/detail/keyword_tss_ptr.hpp"
#elif defined(ASIOMROS_WINDOWS)
# include "mros/asio/detail/win_tss_ptr.hpp"
#elif defined(ASIOMROS_HAS_PTHREADS)
# include "mros/asio/detail/posix_tss_ptr.hpp"
#else
# error Only Windows and POSIX are supported!
#endif

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

template <typename T>
class tss_ptr
#if !defined(ASIOMROS_HAS_THREADS)
  : public null_tss_ptr<T>
#elif defined(ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION)
  : public keyword_tss_ptr<T>
#elif defined(ASIOMROS_WINDOWS)
  : public win_tss_ptr<T>
#elif defined(ASIOMROS_HAS_PTHREADS)
  : public posix_tss_ptr<T>
#endif
{
public:
  void operator=(T* value)
  {
#if !defined(ASIOMROS_HAS_THREADS)
    null_tss_ptr<T>::operator=(value);
#elif defined(ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION)
    keyword_tss_ptr<T>::operator=(value);
#elif defined(ASIOMROS_WINDOWS)
    win_tss_ptr<T>::operator=(value);
#elif defined(ASIOMROS_HAS_PTHREADS)
    posix_tss_ptr<T>::operator=(value);
#endif
  }
};

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_DETAIL_TSS_PTR_HPP
