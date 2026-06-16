//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2012-2013. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_CONTAINER_THROW_EXCEPTION_HPP
#define BOOSTMROS_CONTAINER_THROW_EXCEPTION_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/container/detail/config_begin.hpp>
#include <mros/boost/container/detail/workaround.hpp>

#ifndef BOOSTMROS_NO_EXCEPTIONS
   #include <stdexcept> //for std exception types
   #include <string>    //for implicit std::string conversion
   #include <new>       //for std::bad_alloc
#else
   #include <mros/boost/assert.hpp>
   #include <cstdlib>   //for std::abort
#endif

namespace mrosboost {
namespace container {

#if defined(BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS)
   //The user must provide definitions for the following functions

   void throw_bad_alloc();

   void throw_out_of_range(const char* str);

   void throw_length_error(const char* str);

   void throw_logic_error(const char* str);

   void throw_runtime_error(const char* str);

#elif defined(BOOSTMROS_NO_EXCEPTIONS)

   BOOSTMROS_NORETURN inline void throw_bad_alloc()
   {
      const char msg[] = "mrosboost::container bad_alloc thrown";
      (void)msg;
      BOOSTMROS_ASSERT(!msg);
      std::abort();
   }

   BOOSTMROS_NORETURN inline void throw_out_of_range(const char* str)
   {
      const char msg[] = "mrosboost::container out_of_range thrown";
      (void)msg; (void)str;
      BOOSTMROS_ASSERT_MSG(!msg, str);
      std::abort();
   }

   BOOSTMROS_NORETURN inline void throw_length_error(const char* str)
   {
      const char msg[] = "mrosboost::container length_error thrown";
      (void)msg; (void)str;
      BOOSTMROS_ASSERT_MSG(!msg, str);
      std::abort();
   }

   BOOSTMROS_NORETURN inline void throw_logic_error(const char* str)
   {
      const char msg[] = "mrosboost::container logic_error thrown";
      (void)msg; (void)str;
      BOOSTMROS_ASSERT_MSG(!msg, str);
      std::abort();
   }

   BOOSTMROS_NORETURN inline void throw_runtime_error(const char* str)
   {
      const char msg[] = "mrosboost::container runtime_error thrown";
      (void)msg; (void)str;
      BOOSTMROS_ASSERT_MSG(!msg, str);
      std::abort();
   }

#else //defined(BOOSTMROS_NO_EXCEPTIONS)

   //! Exception callback called by Boost.Container when fails to allocate the requested storage space.
   //! <ul>
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is NOT defined <code>std::bad_alloc()</code> is thrown.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is defined and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS
   //!   is NOT defined <code>BOOSTMROS_ASSERT(!"mrosboost::container bad_alloc thrown")</code> is called
   //!   and <code>std::abort()</code> if the former returns.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS are defined
   //!   the user must provide an implementation and the function should not return.</li>
   //! </ul>
   BOOSTMROS_NORETURN inline void throw_bad_alloc()
   {
      throw std::bad_alloc();
   }

   //! Exception callback called by Boost.Container to signal arguments out of range.
   //! <ul>
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is NOT defined <code>std::out_of_range(str)</code> is thrown.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is defined and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS
   //!   is NOT defined <code>BOOSTMROS_ASSERT_MSG(!"mrosboost::container out_of_range thrown", str)</code> is called
   //!   and <code>std::abort()</code> if the former returns.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS are defined
   //!   the user must provide an implementation and the function should not return.</li>
   //! </ul>
   BOOSTMROS_NORETURN inline void throw_out_of_range(const char* str)
   {
      throw std::out_of_range(str);
   }

   //! Exception callback called by Boost.Container to signal errors resizing.
   //! <ul>
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is NOT defined <code>std::length_error(str)</code> is thrown.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is defined and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS
   //!   is NOT defined <code>BOOSTMROS_ASSERT_MSG(!"mrosboost::container length_error thrown", str)</code> is called
   //!   and <code>std::abort()</code> if the former returns.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS are defined
   //!   the user must provide an implementation and the function should not return.</li>
   //! </ul>
   BOOSTMROS_NORETURN inline void throw_length_error(const char* str)
   {
      throw std::length_error(str);
   }

   //! Exception callback called by Boost.Container  to report errors in the internal logical
   //! of the program, such as violation of logical preconditions or class invariants.
   //! <ul>
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is NOT defined <code>std::logic_error(str)</code> is thrown.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is defined and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS
   //!   is NOT defined <code>BOOSTMROS_ASSERT_MSG(!"mrosboost::container logic_error thrown", str)</code> is called
   //!   and <code>std::abort()</code> if the former returns.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS are defined
   //!   the user must provide an implementation and the function should not return.</li>
   //! </ul>
   BOOSTMROS_NORETURN inline void throw_logic_error(const char* str)
   {
      throw std::logic_error(str);
   }

   //! Exception callback called by Boost.Container  to report errors that can only be detected during runtime.
   //! <ul>
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is NOT defined <code>std::runtime_error(str)</code> is thrown.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS is defined and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS
   //!   is NOT defined <code>BOOSTMROS_ASSERT_MSG(!"mrosboost::container runtime_error thrown", str)</code> is called
   //!   and <code>std::abort()</code> if the former returns.</li>
   //!
   //! <li>If BOOSTMROS_NO_EXCEPTIONS and BOOSTMROS_CONTAINER_USER_DEFINED_THROW_CALLBACKS are defined
   //!   the user must provide an implementation and the function should not return.</li>
   //! </ul>
   BOOSTMROS_NORETURN inline void throw_runtime_error(const char* str)
   {
      throw std::runtime_error(str);
   }

#endif

}}  //namespace mrosboost { namespace container {

#include <mros/boost/container/detail/config_end.hpp>

#endif //#ifndef BOOSTMROS_CONTAINER_THROW_EXCEPTION_HPP
