//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2012-2012.
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/move for documentation.
//
//////////////////////////////////////////////////////////////////////////////

//! \file
//! This header defines core utilities to ease the development
//! of move-aware functions. This header minimizes dependencies
//! from other libraries.

#ifndef BOOSTMROS_MOVE_MOVE_UTILITY_CORE_HPP
#define BOOSTMROS_MOVE_MOVE_UTILITY_CORE_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/detail/config_begin.hpp>
#include <mros/boost/move/detail/workaround.hpp>  //forceinline
#include <mros/boost/move/core.hpp>
#include <mros/boost/move/detail/meta_utils.hpp>
#include <mros/boost/static_assert.hpp>

#if defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   namespace mrosboost {

   template<class T>
   struct enable_move_utility_emulation
   {
      static const bool value = true;
   };
    
   //////////////////////////////////////////////////////////////////////////////
   //
   //                            move()
   //
   //////////////////////////////////////////////////////////////////////////////

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < T &
      , enable_move_utility_emulation<T>
      , has_move_emulation_disabled<T>
      >::type
         move(T& x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < rv<T>&
      , enable_move_utility_emulation<T>
      , has_move_emulation_enabled<T>
      >::type
         move(T& x) BOOSTMROS_NOEXCEPT
   {
      return *BOOSTMROS_MOVE_TO_RV_CAST(::mrosboost::rv<T>*, ::mrosboost::move_detail::addressof(x) );
   }

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < rv<T>&
      , enable_move_utility_emulation<T>
      , has_move_emulation_enabled<T>
      >::type
         move(rv<T>& x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   //////////////////////////////////////////////////////////////////////////////
   //
   //                            forward()
   //
   //////////////////////////////////////////////////////////////////////////////

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < T &
      , enable_move_utility_emulation<T>
      , ::mrosboost::move_detail::is_rv<T>
      >::type
         forward(const typename ::mrosboost::move_detail::identity<T>::type &x) BOOSTMROS_NOEXCEPT
   {
      return const_cast<T&>(x);
   }

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < const T &
      , enable_move_utility_emulation<T>
      , ::mrosboost::move_detail::is_not_rv<T>
      >::type
         forward(const typename ::mrosboost::move_detail::identity<T>::type &x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   //////////////////////////////////////////////////////////////////////////////
   //
   //                        move_if_not_lvalue_reference()
   //
   //////////////////////////////////////////////////////////////////////////////

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < T &
      , enable_move_utility_emulation<T>
      , ::mrosboost::move_detail::is_rv<T>
      >::type
         move_if_not_lvalue_reference(const typename ::mrosboost::move_detail::identity<T>::type &x) BOOSTMROS_NOEXCEPT
   {
      return const_cast<T&>(x);
   }

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < typename ::mrosboost::move_detail::add_lvalue_reference<T>::type
      , enable_move_utility_emulation<T>
      , ::mrosboost::move_detail::is_not_rv<T>
      , ::mrosboost::move_detail::or_
         < ::mrosboost::move_detail::is_lvalue_reference<T>
         , has_move_emulation_disabled<T>
         >
      >::type
         move_if_not_lvalue_reference(typename ::mrosboost::move_detail::remove_reference<T>::type &x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   template <class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_and
      < rv<T>&
      , enable_move_utility_emulation<T>
      , ::mrosboost::move_detail::is_not_rv<T>
      , ::mrosboost::move_detail::and_
         < ::mrosboost::move_detail::not_< ::mrosboost::move_detail::is_lvalue_reference<T> >
         , has_move_emulation_enabled<T>
         >
      >::type
         move_if_not_lvalue_reference(typename ::mrosboost::move_detail::remove_reference<T>::type &x) BOOSTMROS_NOEXCEPT
   {
      return move(x);
   }

   }  //namespace mrosboost

#else    //#if defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   #if defined(BOOSTMROS_MOVE_USE_STANDARD_LIBRARY_MOVE)
      #include <utility>

      namespace mrosboost{

      using ::std::move;
      using ::std::forward;

      }  //namespace mrosboost

   #else //!BOOSTMROS_MOVE_USE_STANDARD_LIBRARY_MOVE

      namespace mrosboost {

      //! This trait's internal boolean `value` is false in compilers with rvalue references
      //! and true in compilers without rvalue references.
      //!
      //! A user can specialize this trait for a type T to false to SFINAE out `move` and `forward`
      //! so that the user can define a different move emulation for that type in namespace mrosboost
      //! (e.g. another Boost library for its types) and avoid any overload ambiguity.
      template<class T>
      struct enable_move_utility_emulation
      {
         static const bool value = false;
      };

      //////////////////////////////////////////////////////////////////////////////
      //
      //                                  move
      //
      //////////////////////////////////////////////////////////////////////////////

      #if defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)
         //! This function provides a way to convert a reference into a rvalue reference
         //! in compilers with rvalue references. For other compilers if `T` is Boost.Move
         //! enabled type then it converts `T&` into <tt>::mrosboost::rv<T> &</tt> so that
         //! move emulation is activated, else it returns `T &`.
         template <class T>
         rvalue_reference move(input_reference) noexcept;

      #elif defined(BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES)

         //Old move approach, lvalues could bind to rvalue references
         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::remove_reference<T>::type && move(T&& t) BOOSTMROS_NOEXCEPT
         {  return t;   }

      #else //BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::remove_reference<T>::type && move(T&& t) BOOSTMROS_NOEXCEPT
         { return static_cast<typename ::mrosboost::move_detail::remove_reference<T>::type &&>(t); }

      #endif   //BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES

      //////////////////////////////////////////////////////////////////////////////
      //
      //                                  forward
      //
      //////////////////////////////////////////////////////////////////////////////


      #if defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)
         //! This function provides limited form of forwarding that is usually enough for
         //! in-place construction and avoids the exponential overloading for
         //! achieve the limited forwarding in C++03.
         //!
         //! For compilers with rvalue references this function provides perfect forwarding.
         //!
         //! Otherwise:
         //! * If input_reference binds to const ::mrosboost::rv<T> & then it output_reference is
         //!   ::mrosboost::rv<T> &
         //!
         //! * Else, output_reference is equal to input_reference.
         template <class T> output_reference forward(input_reference) noexcept;
      #elif defined(BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES)

         //Old move approach, lvalues could bind to rvalue references

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& forward(typename ::mrosboost::move_detail::identity<T>::type&& t) BOOSTMROS_NOEXCEPT
         {  return t;   }

      #else //Old move

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& forward(typename ::mrosboost::move_detail::remove_reference<T>::type& t) BOOSTMROS_NOEXCEPT
         {  return static_cast<T&&>(t);   }

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& forward(typename ::mrosboost::move_detail::remove_reference<T>::type&& t) BOOSTMROS_NOEXCEPT
         {
            //"mrosboost::forward<T> error: 'T' is a lvalue reference, can't forward as rvalue.";
            BOOSTMROS_STATIC_ASSERT(!mrosboost::move_detail::is_lvalue_reference<T>::value);
            return static_cast<T&&>(t);
         }

      #endif   //BOOSTMROS_MOVE_DOXYGEN_INVOKED

      //////////////////////////////////////////////////////////////////////////////
      //
      //                         move_if_not_lvalue_reference
      //
      //////////////////////////////////////////////////////////////////////////////


      #if defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)
         //! <b>Effects</b>: Calls `mrosboost::move` if `input_reference` is not a lvalue reference.
         //!   Otherwise returns the reference
         template <class T> output_reference move_if_not_lvalue_reference(input_reference) noexcept;
      #elif defined(BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES)

         //Old move approach, lvalues could bind to rvalue references

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& move_if_not_lvalue_reference(typename ::mrosboost::move_detail::identity<T>::type&& t) BOOSTMROS_NOEXCEPT
         {  return t;   }

      #else //Old move

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& move_if_not_lvalue_reference(typename ::mrosboost::move_detail::remove_reference<T>::type& t) BOOSTMROS_NOEXCEPT
         {  return static_cast<T&&>(t);   }

         template <class T>
         BOOSTMROS_MOVE_FORCEINLINE T&& move_if_not_lvalue_reference(typename ::mrosboost::move_detail::remove_reference<T>::type&& t) BOOSTMROS_NOEXCEPT
         {
            //"mrosboost::forward<T> error: 'T' is a lvalue reference, can't forward as rvalue.";
            BOOSTMROS_STATIC_ASSERT(!mrosboost::move_detail::is_lvalue_reference<T>::value);
            return static_cast<T&&>(t);
         }

      #endif   //BOOSTMROS_MOVE_DOXYGEN_INVOKED

      }  //namespace mrosboost {

   #endif   //#if defined(BOOSTMROS_MOVE_USE_STANDARD_LIBRARY_MOVE)

#endif   //BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

#if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

namespace mrosboost{
namespace move_detail{

template <typename T>
typename mrosboost::move_detail::add_rvalue_reference<T>::type declval();

}  //namespace move_detail{
}  //namespace mrosboost{

#endif   //#if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)


#include <mros/boost/move/detail/config_end.hpp>

#endif //#ifndef BOOSTMROS_MOVE_MOVE_UTILITY_CORE_HPP
