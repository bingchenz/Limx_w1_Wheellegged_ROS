//
// impl/compose.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_COMPOSE_HPP
#define ASIOMROS_IMPL_COMPOSE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/associated_executor.hpp"
#include "mros/asio/detail/handler_alloc_helpers.hpp"
#include "mros/asio/detail/handler_cont_helpers.hpp"
#include "mros/asio/detail/handler_invoke_helpers.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"
#include "mros/asio/execution/executor.hpp"
#include "mros/asio/execution/outstanding_work.hpp"
#include "mros/asio/executor_work_guard.hpp"
#include "mros/asio/is_executor.hpp"
#include "mros/asio/system_executor.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {

namespace detail
{
  template <typename Executor, typename = void>
  class composed_work_guard
  {
  public:
    typedef typename decay<
        typename prefer_result<Executor,
          execution::outstanding_work_t::tracked_t
        >::type
      >::type executor_type;

    composed_work_guard(const Executor& ex)
      : executor_(mrosasio::prefer(ex, execution::outstanding_work.tracked))
    {
    }

    void reset()
    {
    }

    executor_type get_executor() const ASIOMROS_NOEXCEPT
    {
      return executor_;
    }

  private:
    executor_type executor_;
  };

#if !defined(ASIOMROS_NO_TS_EXECUTORS)

  template <typename Executor>
  struct composed_work_guard<Executor,
      typename enable_if<
        !execution::is_executor<Executor>::value
      >::type> : executor_work_guard<Executor>
  {
    composed_work_guard(const Executor& ex)
      : executor_work_guard<Executor>(ex)
    {
    }
  };

#endif // !defined(ASIOMROS_NO_TS_EXECUTORS)

  template <typename>
  struct composed_io_executors;

  template <>
  struct composed_io_executors<void()>
  {
    composed_io_executors() ASIOMROS_NOEXCEPT
      : head_(system_executor())
    {
    }

    typedef system_executor head_type;
    system_executor head_;
  };

  inline composed_io_executors<void()> make_composed_io_executors()
  {
    return composed_io_executors<void()>();
  }

  template <typename Head>
  struct composed_io_executors<void(Head)>
  {
    explicit composed_io_executors(const Head& ex) ASIOMROS_NOEXCEPT
      : head_(ex)
    {
    }

    typedef Head head_type;
    Head head_;
  };

  template <typename Head>
  inline composed_io_executors<void(Head)>
  make_composed_io_executors(const Head& head)
  {
    return composed_io_executors<void(Head)>(head);
  }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Head, typename... Tail>
  struct composed_io_executors<void(Head, Tail...)>
  {
    explicit composed_io_executors(const Head& head,
        const Tail&... tail) ASIOMROS_NOEXCEPT
      : head_(head),
        tail_(tail...)
    {
    }

    void reset()
    {
      head_.reset();
      tail_.reset();
    }

    typedef Head head_type;
    Head head_;
    composed_io_executors<void(Tail...)> tail_;
  };

  template <typename Head, typename... Tail>
  inline composed_io_executors<void(Head, Tail...)>
  make_composed_io_executors(const Head& head, const Tail&... tail)
  {
    return composed_io_executors<void(Head, Tail...)>(head, tail...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#define ASIOMROS_PRIVATE_COMPOSED_IO_EXECUTORS_DEF(n) \
  template <typename Head, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct composed_io_executors<void(Head, ASIOMROS_VARIADIC_TARGS(n))> \
  { \
    explicit composed_io_executors(const Head& head, \
        ASIOMROS_VARIADIC_CONSTREF_PARAMS(n)) ASIOMROS_NOEXCEPT \
      : head_(head), \
        tail_(ASIOMROS_VARIADIC_BYVAL_ARGS(n)) \
    { \
    } \
  \
    void reset() \
    { \
      head_.reset(); \
      tail_.reset(); \
    } \
  \
    typedef Head head_type; \
    Head head_; \
    composed_io_executors<void(ASIOMROS_VARIADIC_TARGS(n))> tail_; \
  }; \
  \
  template <typename Head, ASIOMROS_VARIADIC_TPARAMS(n)> \
  inline composed_io_executors<void(Head, ASIOMROS_VARIADIC_TARGS(n))> \
  make_composed_io_executors(const Head& head, \
      ASIOMROS_VARIADIC_CONSTREF_PARAMS(n)) \
  { \
    return composed_io_executors< \
      void(Head, ASIOMROS_VARIADIC_TARGS(n))>( \
        head, ASIOMROS_VARIADIC_BYVAL_ARGS(n)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_COMPOSED_IO_EXECUTORS_DEF)
#undef ASIOMROS_PRIVATE_COMPOSED_IO_EXECUTORS_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename>
  struct composed_work;

  template <>
  struct composed_work<void()>
  {
    typedef composed_io_executors<void()> executors_type;

    composed_work(const executors_type&) ASIOMROS_NOEXCEPT
      : head_(system_executor())
    {
    }

    void reset()
    {
      head_.reset();
    }

    typedef system_executor head_type;
    composed_work_guard<system_executor> head_;
  };

  template <typename Head>
  struct composed_work<void(Head)>
  {
    typedef composed_io_executors<void(Head)> executors_type;

    explicit composed_work(const executors_type& ex) ASIOMROS_NOEXCEPT
      : head_(ex.head_)
    {
    }

    void reset()
    {
      head_.reset();
    }

    typedef Head head_type;
    composed_work_guard<Head> head_;
  };

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Head, typename... Tail>
  struct composed_work<void(Head, Tail...)>
  {
    typedef composed_io_executors<void(Head, Tail...)> executors_type;

    explicit composed_work(const executors_type& ex) ASIOMROS_NOEXCEPT
      : head_(ex.head_),
        tail_(ex.tail_)
    {
    }

    void reset()
    {
      head_.reset();
      tail_.reset();
    }

    typedef Head head_type;
    composed_work_guard<Head> head_;
    composed_work<void(Tail...)> tail_;
  };

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#define ASIOMROS_PRIVATE_COMPOSED_WORK_DEF(n) \
  template <typename Head, ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct composed_work<void(Head, ASIOMROS_VARIADIC_TARGS(n))> \
  { \
    typedef composed_io_executors<void(Head, \
      ASIOMROS_VARIADIC_TARGS(n))> executors_type; \
  \
    explicit composed_work(const executors_type& ex) ASIOMROS_NOEXCEPT \
      : head_(ex.head_), \
        tail_(ex.tail_) \
    { \
    } \
  \
    void reset() \
    { \
      head_.reset(); \
      tail_.reset(); \
    } \
  \
    typedef Head head_type; \
    composed_work_guard<Head> head_; \
    composed_work<void(ASIOMROS_VARIADIC_TARGS(n))> tail_; \
  }; \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_COMPOSED_WORK_DEF)
#undef ASIOMROS_PRIVATE_COMPOSED_WORK_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
  template <typename Impl, typename Work, typename Handler, typename Signature>
  class composed_op;

  template <typename Impl, typename Work, typename Handler,
      typename R, typename... Args>
  class composed_op<Impl, Work, Handler, R(Args...)>
#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
  template <typename Impl, typename Work, typename Handler, typename Signature>
  class composed_op
#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
  {
  public:
    template <typename I, typename W, typename H>
    composed_op(ASIOMROS_MOVE_ARG(I) impl,
        ASIOMROS_MOVE_ARG(W) work,
        ASIOMROS_MOVE_ARG(H) handler)
      : impl_(ASIOMROS_MOVE_CAST(I)(impl)),
        work_(ASIOMROS_MOVE_CAST(W)(work)),
        handler_(ASIOMROS_MOVE_CAST(H)(handler)),
        invocations_(0)
    {
    }

#if defined(ASIOMROS_HAS_MOVE)
    composed_op(composed_op&& other)
      : impl_(ASIOMROS_MOVE_CAST(Impl)(other.impl_)),
        work_(ASIOMROS_MOVE_CAST(Work)(other.work_)),
        handler_(ASIOMROS_MOVE_CAST(Handler)(other.handler_)),
        invocations_(other.invocations_)
    {
    }
#endif // defined(ASIOMROS_HAS_MOVE)

    typedef typename associated_executor<Handler,
        typename composed_work_guard<
          typename Work::head_type
        >::executor_type
      >::type executor_type;

    executor_type get_executor() const ASIOMROS_NOEXCEPT
    {
      return (get_associated_executor)(handler_, work_.head_.get_executor());
    }

    typedef typename associated_allocator<Handler,
      std::allocator<void> >::type allocator_type;

    allocator_type get_allocator() const ASIOMROS_NOEXCEPT
    {
      return (get_associated_allocator)(handler_, std::allocator<void>());
    }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    template<typename... T>
    void operator()(ASIOMROS_MOVE_ARG(T)... t)
    {
      if (invocations_ < ~0u)
        ++invocations_;
      impl_(*this, ASIOMROS_MOVE_CAST(T)(t)...);
    }

    void complete(Args... args)
    {
      this->work_.reset();
      this->handler_(ASIOMROS_MOVE_CAST(Args)(args)...);
    }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    void operator()()
    {
      if (invocations_ < ~0u)
        ++invocations_;
      impl_(*this);
    }

    void complete()
    {
      this->work_.reset();
      this->handler_();
    }

#define ASIOMROS_PRIVATE_COMPOSED_OP_DEF(n) \
    template<ASIOMROS_VARIADIC_TPARAMS(n)> \
    void operator()(ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
    { \
      if (invocations_ < ~0u) \
        ++invocations_; \
      impl_(*this, ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
    } \
    \
    template<ASIOMROS_VARIADIC_TPARAMS(n)> \
    void complete(ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
    { \
      this->work_.reset(); \
      this->handler_(ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
    } \
    /**/
    ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_COMPOSED_OP_DEF)
#undef ASIOMROS_PRIVATE_COMPOSED_OP_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  //private:
    Impl impl_;
    Work work_;
    Handler handler_;
    unsigned invocations_;
  };

  template <typename Impl, typename Work, typename Handler, typename Signature>
  inline asio_handler_allocate_is_deprecated
  asio_handler_allocate(std::size_t size,
      composed_op<Impl, Work, Handler, Signature>* this_handler)
  {
#if defined(ASIOMROS_NO_DEPRECATED)
    mrosasio_handler_alloc_helpers::allocate(size, this_handler->handler_);
    return asio_handler_allocate_is_no_longer_used();
#else // defined(ASIOMROS_NO_DEPRECATED)
    return mrosasio_handler_alloc_helpers::allocate(
        size, this_handler->handler_);
#endif // defined(ASIOMROS_NO_DEPRECATED)
  }

  template <typename Impl, typename Work, typename Handler, typename Signature>
  inline asio_handler_deallocate_is_deprecated
  asio_handler_deallocate(void* pointer, std::size_t size,
      composed_op<Impl, Work, Handler, Signature>* this_handler)
  {
    mrosasio_handler_alloc_helpers::deallocate(
        pointer, size, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
    return asio_handler_deallocate_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
  }

  template <typename Impl, typename Work, typename Handler, typename Signature>
  inline bool asio_handler_is_continuation(
      composed_op<Impl, Work, Handler, Signature>* this_handler)
  {
    return this_handler->invocations_ > 1 ? true
      : mrosasio_handler_cont_helpers::is_continuation(
          this_handler->handler_);
  }

  template <typename Function, typename Impl,
      typename Work, typename Handler, typename Signature>
  inline asio_handler_invoke_is_deprecated
  asio_handler_invoke(Function& function,
      composed_op<Impl, Work, Handler, Signature>* this_handler)
  {
    mrosasio_handler_invoke_helpers::invoke(
        function, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
    return asio_handler_invoke_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
  }

  template <typename Function, typename Impl,
      typename Work, typename Handler, typename Signature>
  inline asio_handler_invoke_is_deprecated
  asio_handler_invoke(const Function& function,
      composed_op<Impl, Work, Handler, Signature>* this_handler)
  {
    mrosasio_handler_invoke_helpers::invoke(
        function, this_handler->handler_);
#if defined(ASIOMROS_NO_DEPRECATED)
    return asio_handler_invoke_is_no_longer_used();
#endif // defined(ASIOMROS_NO_DEPRECATED)
  }

  template <typename Signature, typename Executors>
  class initiate_composed_op
  {
  public:
    typedef typename composed_io_executors<Executors>::head_type executor_type;

    template <typename T>
    explicit initiate_composed_op(int, ASIOMROS_MOVE_ARG(T) executors)
      : executors_(ASIOMROS_MOVE_CAST(T)(executors))
    {
    }

    executor_type get_executor() const ASIOMROS_NOEXCEPT
    {
      return executors_.head_;
    }

    template <typename Handler, typename Impl>
    void operator()(ASIOMROS_MOVE_ARG(Handler) handler,
        ASIOMROS_MOVE_ARG(Impl) impl) const
    {
      composed_op<typename decay<Impl>::type, composed_work<Executors>,
        typename decay<Handler>::type, Signature>(
          ASIOMROS_MOVE_CAST(Impl)(impl),
          composed_work<Executors>(executors_),
          ASIOMROS_MOVE_CAST(Handler)(handler))();
    }

  private:
    composed_io_executors<Executors> executors_;
  };

  template <typename Signature, typename Executors>
  inline initiate_composed_op<Signature, Executors> make_initiate_composed_op(
      ASIOMROS_MOVE_ARG(composed_io_executors<Executors>) executors)
  {
    return initiate_composed_op<Signature, Executors>(0,
        ASIOMROS_MOVE_CAST(composed_io_executors<Executors>)(executors));
  }

  template <typename IoObject>
  inline typename IoObject::executor_type
  get_composed_io_executor(IoObject& io_object,
      typename enable_if<
        !is_executor<IoObject>::value
      >::type* = 0,
      typename enable_if<
        !execution::is_executor<IoObject>::value
      >::type* = 0)
  {
    return io_object.get_executor();
  }

  template <typename Executor>
  inline const Executor& get_composed_io_executor(const Executor& ex,
      typename enable_if<
        is_executor<Executor>::value
          || execution::is_executor<Executor>::value
      >::type* = 0)
  {
    return ex;
  }
} // namespace detail

#if !defined(GENERATING_DOCUMENTATION)
#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename CompletionToken, typename Signature,
    typename Implementation, typename... IoObjectsOrExecutors>
ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature)
async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token,
    ASIOMROS_MOVE_ARG(IoObjectsOrExecutors)... io_objects_or_executors)
{
  return async_initiate<CompletionToken, Signature>(
      detail::make_initiate_composed_op<Signature>(
        detail::make_composed_io_executors(
          detail::get_composed_io_executor(
            ASIOMROS_MOVE_CAST(IoObjectsOrExecutors)(
              io_objects_or_executors))...)),
      token, ASIOMROS_MOVE_CAST(Implementation)(implementation));
}

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename CompletionToken, typename Signature, typename Implementation>
ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature)
async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation,
    ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token)
{
  return async_initiate<CompletionToken, Signature>(
      detail::make_initiate_composed_op<Signature>(
        detail::make_composed_io_executors()),
      token, ASIOMROS_MOVE_CAST(Implementation)(implementation));
}

# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR(n) \
  ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_##n

# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_1 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_2 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_3 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_4 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T4)(x4))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_5 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T4)(x4)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T5)(x5))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_6 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T4)(x4)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T5)(x5)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T6)(x6))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_7 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T4)(x4)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T5)(x5)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T6)(x6)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T7)(x7))
# define ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_8 \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T1)(x1)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T2)(x2)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T3)(x3)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T4)(x4)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T5)(x5)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T6)(x6)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T7)(x7)), \
  detail::get_composed_io_executor(ASIOMROS_MOVE_CAST(T8)(x8))

#define ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF(n) \
  template <typename CompletionToken, typename Signature, \
      typename Implementation, ASIOMROS_VARIADIC_TPARAMS(n)> \
  ASIOMROS_INITFN_AUTO_RESULT_TYPE(CompletionToken, Signature) \
  async_compose(ASIOMROS_MOVE_ARG(Implementation) implementation, \
      ASIOMROS_NONDEDUCED_MOVE_ARG(CompletionToken) token, \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    return async_initiate<CompletionToken, Signature>( \
        detail::make_initiate_composed_op<Signature>( \
          detail::make_composed_io_executors( \
            ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR(n))), \
        token, ASIOMROS_MOVE_CAST(Implementation)(implementation)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF)
#undef ASIOMROS_PRIVATE_ASYNC_COMPOSE_DEF

#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_1
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_2
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_3
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_4
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_5
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_6
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_7
#undef ASIOMROS_PRIVATE_GET_COMPOSED_IO_EXECUTOR_8

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
#endif // !defined(GENERATING_DOCUMENTATION)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IMPL_COMPOSE_HPP
