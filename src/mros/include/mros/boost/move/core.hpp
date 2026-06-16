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
//! This header implements macros to define movable classes and
//! move-aware functions

#ifndef BOOSTMROS_MOVE_CORE_HPP
#define BOOSTMROS_MOVE_CORE_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/detail/config_begin.hpp>
#include <mros/boost/move/detail/workaround.hpp>

// @cond

//mrosboost_move_no_copy_constructor_or_assign typedef
//used to detect noncopyable types for other Boost libraries.
#if defined(BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS) || defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES)
   #define BOOSTMROS_MOVE_IMPL_NO_COPY_CTOR_OR_ASSIGN(TYPE) \
      private:\
      TYPE(TYPE &);\
      TYPE& operator=(TYPE &);\
      public:\
      typedef int mrosboost_move_no_copy_constructor_or_assign; \
      private:\
   //
#else
   #define BOOSTMROS_MOVE_IMPL_NO_COPY_CTOR_OR_ASSIGN(TYPE) \
      public:\
      TYPE(TYPE const &) = delete;\
      TYPE& operator=(TYPE const &) = delete;\
      public:\
      typedef int mrosboost_move_no_copy_constructor_or_assign; \
      private:\
   //
#endif   //BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS

// @endcond

#if defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   #include <mros/boost/move/detail/type_traits.hpp>

   #define BOOSTMROS_MOVE_TO_RV_CAST(RV_TYPE, ARG) reinterpret_cast<RV_TYPE>(ARG)

   //Move emulation rv breaks standard aliasing rules so add workarounds for some compilers
   #if defined(BOOSTMROS_GCC) && (BOOSTMROS_GCC >= 40400) && (BOOSTMROS_GCC < 40500)
   #define BOOSTMROS_RV_ATTRIBUTE_MAY_ALIAS BOOSTMROS_MAY_ALIAS
   #else
   #define BOOSTMROS_RV_ATTRIBUTE_MAY_ALIAS 
   #endif

   namespace mrosboost {

   //////////////////////////////////////////////////////////////////////////////
   //
   //                            struct rv
   //
   //////////////////////////////////////////////////////////////////////////////
   template <class T>
   class BOOSTMROS_RV_ATTRIBUTE_MAY_ALIAS rv
      : public ::mrosboost::move_detail::if_c
         < ::mrosboost::move_detail::is_class<T>::value
         , T
         , ::mrosboost::move_detail::nat
         >::type
   {
      rv();
      ~rv() throw();
      rv(rv const&);
      void operator=(rv const&);
   };


   //////////////////////////////////////////////////////////////////////////////
   //
   //                            is_rv
   //
   //////////////////////////////////////////////////////////////////////////////

   namespace move_detail {

   template <class T>
   struct is_rv
        //Derive from integral constant because some Boost code assummes it has
        //a "type" internal typedef
      : integral_constant<bool, ::mrosboost::move_detail::is_rv_impl<T>::value >
   {};

   template <class T>
   struct is_not_rv
   {
      static const bool value = !is_rv<T>::value;
   };

   }  //namespace move_detail {

   //////////////////////////////////////////////////////////////////////////////
   //
   //                               has_move_emulation_enabled
   //
   //////////////////////////////////////////////////////////////////////////////
   template<class T>
   struct has_move_emulation_enabled
      : ::mrosboost::move_detail::has_move_emulation_enabled_impl<T>
   {};

   template<class T>
   struct has_move_emulation_disabled
   {
      static const bool value = !::mrosboost::move_detail::has_move_emulation_enabled_impl<T>::value;
   };

   }  //namespace mrosboost {

   #define BOOSTMROS_RV_REF(TYPE)\
      ::mrosboost::rv< TYPE >& \
   //

   #define BOOSTMROS_RV_REF_2_TEMPL_ARGS(TYPE, ARG1, ARG2)\
      ::mrosboost::rv< TYPE<ARG1, ARG2> >& \
   //

   #define BOOSTMROS_RV_REF_3_TEMPL_ARGS(TYPE, ARG1, ARG2, ARG3)\
      ::mrosboost::rv< TYPE<ARG1, ARG2, ARG3> >& \
   //

   #define BOOSTMROS_RV_REF_BEG\
      ::mrosboost::rv<   \
   //

   #define BOOSTMROS_RV_REF_END\
      >& \
   //

   #define BOOSTMROS_RV_REF_BEG_IF_CXX11 \
      \
   //

   #define BOOSTMROS_RV_REF_END_IF_CXX11 \
      \
   //

   #define BOOSTMROS_FWD_REF(TYPE)\
      const TYPE & \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF(TYPE)\
      const ::mrosboost::rv< TYPE >& \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_BEG \
      const ::mrosboost::rv<  \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_END \
      >& \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_2_TEMPL_ARGS(TYPE, ARG1, ARG2)\
      const ::mrosboost::rv< TYPE<ARG1, ARG2> >& \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_3_TEMPL_ARGS(TYPE, ARG1, ARG2, ARG3)\
      const ::mrosboost::rv< TYPE<ARG1, ARG2, ARG3> >& \
   //

   #define BOOSTMROS_CATCH_CONST_RLVALUE(TYPE)\
      const ::mrosboost::rv< TYPE >& \
   //

   namespace mrosboost {
   namespace move_detail {

   template <class Ret, class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c
      <  ::mrosboost::move_detail::is_lvalue_reference<Ret>::value ||
        !::mrosboost::has_move_emulation_enabled<T>::value
      , T&>::type
         move_return(T& x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   template <class Ret, class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c
      < !::mrosboost::move_detail::is_lvalue_reference<Ret>::value &&
         ::mrosboost::has_move_emulation_enabled<T>::value
      , ::mrosboost::rv<T>&>::type
         move_return(T& x) BOOSTMROS_NOEXCEPT
   {
      return *BOOSTMROS_MOVE_TO_RV_CAST(::mrosboost::rv<T>*, ::mrosboost::move_detail::addressof(x));
   }

   template <class Ret, class T>
   BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c
      < !::mrosboost::move_detail::is_lvalue_reference<Ret>::value &&
         ::mrosboost::has_move_emulation_enabled<T>::value
      , ::mrosboost::rv<T>&>::type
         move_return(::mrosboost::rv<T>& x) BOOSTMROS_NOEXCEPT
   {
      return x;
   }

   }  //namespace move_detail {
   }  //namespace mrosboost {

   #define BOOSTMROS_MOVE_RET(RET_TYPE, REF)\
      mrosboost::move_detail::move_return< RET_TYPE >(REF)
   //

   #define BOOSTMROS_MOVE_BASE(BASE_TYPE, ARG) \
      ::mrosboost::move((BASE_TYPE&)(ARG))
   //

   //////////////////////////////////////////////////////////////////////////////
   //
   //                         BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE
   //
   //////////////////////////////////////////////////////////////////////////////
   #define BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE(TYPE)\
      BOOSTMROS_MOVE_IMPL_NO_COPY_CTOR_OR_ASSIGN(TYPE)\
      public:\
      BOOSTMROS_MOVE_FORCEINLINE operator ::mrosboost::rv<TYPE>&() \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(::mrosboost::rv<TYPE>*, this);  }\
      BOOSTMROS_MOVE_FORCEINLINE operator const ::mrosboost::rv<TYPE>&() const \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(const ::mrosboost::rv<TYPE>*, this);  }\
      private:\
   //

   //////////////////////////////////////////////////////////////////////////////
   //
   //                         BOOSTMROS_COPYABLE_AND_MOVABLE
   //
   //////////////////////////////////////////////////////////////////////////////

   #define BOOSTMROS_COPYABLE_AND_MOVABLE(TYPE)\
      public:\
      BOOSTMROS_MOVE_FORCEINLINE TYPE& operator=(TYPE &t)\
      {  this->operator=(const_cast<const TYPE&>(t)); return *this;}\
      public:\
      BOOSTMROS_MOVE_FORCEINLINE operator ::mrosboost::rv<TYPE>&() \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(::mrosboost::rv<TYPE>*, this);  }\
      BOOSTMROS_MOVE_FORCEINLINE operator const ::mrosboost::rv<TYPE>&() const \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(const ::mrosboost::rv<TYPE>*, this);  }\
      private:\
   //

   #define BOOSTMROS_COPYABLE_AND_MOVABLE_ALT(TYPE)\
      public:\
      BOOSTMROS_MOVE_FORCEINLINE operator ::mrosboost::rv<TYPE>&() \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(::mrosboost::rv<TYPE>*, this);  }\
      BOOSTMROS_MOVE_FORCEINLINE operator const ::mrosboost::rv<TYPE>&() const \
      {  return *BOOSTMROS_MOVE_TO_RV_CAST(const ::mrosboost::rv<TYPE>*, this);  }\
      private:\
   //

   namespace mrosboost{
   namespace move_detail{

   template< class T>
   struct forward_type
   { typedef const T &type; };

   template< class T>
   struct forward_type< mrosboost::rv<T> >
   { typedef T type; };

   }}

#else    //BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

   //! This macro marks a type as movable but not copyable, disabling copy construction
   //! and assignment. The user will need to write a move constructor/assignment as explained
   //! in the documentation to fully write a movable but not copyable class.
   #define BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE(TYPE)\
      BOOSTMROS_MOVE_IMPL_NO_COPY_CTOR_OR_ASSIGN(TYPE)\
      public:\
      typedef int mrosboost_move_emulation_t;\
      private:\
   //

   //! This macro marks a type as copyable and movable.
   //! The user will need to write a move constructor/assignment and a copy assignment
   //! as explained in the documentation to fully write a copyable and movable class.
   #define BOOSTMROS_COPYABLE_AND_MOVABLE(TYPE)\
   //

   #if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)
   #define BOOSTMROS_COPYABLE_AND_MOVABLE_ALT(TYPE)\
   //
   #endif   //#if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   namespace mrosboost {

   //!This trait yields to a compile-time true boolean if T was marked as
   //!BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE or BOOSTMROS_COPYABLE_AND_MOVABLE and
   //!rvalue references are not available on the platform. False otherwise.
   template<class T>
   struct has_move_emulation_enabled
   {
      static const bool value = false;
   };

   template<class T>
   struct has_move_emulation_disabled
   {
      static const bool value = true;
   };

   }  //namespace mrosboost{

   //!This macro is used to achieve portable syntax in move
   //!constructors and assignments for classes marked as
   //!BOOSTMROS_COPYABLE_AND_MOVABLE or BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE
   #define BOOSTMROS_RV_REF(TYPE)\
      TYPE && \
   //

   //!This macro is used to achieve portable syntax in move
   //!constructors and assignments for template classes marked as
   //!BOOSTMROS_COPYABLE_AND_MOVABLE or BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE.
   //!As macros have problems with comma-separated template arguments,
   //!the template argument must be preceded with BOOSTMROS_RV_REF_BEG
   //!and ended with BOOSTMROS_RV_REF_END
   #define BOOSTMROS_RV_REF_BEG\
         \
   //

   //!This macro is used to achieve portable syntax in move
   //!constructors and assignments for template classes marked as
   //!BOOSTMROS_COPYABLE_AND_MOVABLE or BOOSTMROS_MOVABLE_BUT_NOT_COPYABLE.
   //!As macros have problems with comma-separated template arguments,
   //!the template argument must be preceded with BOOSTMROS_RV_REF_BEG
   //!and ended with BOOSTMROS_RV_REF_END
   #define BOOSTMROS_RV_REF_END\
      && \
   //

   //!This macro expands to BOOSTMROS_RV_REF_BEG if BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
   //!is not defined, empty otherwise
   #define BOOSTMROS_RV_REF_BEG_IF_CXX11 \
      BOOSTMROS_RV_REF_BEG \
   //

   //!This macro expands to BOOSTMROS_RV_REF_END if BOOSTMROS_NO_CXX11_RVALUE_REFERENCES
   //!is not defined, empty otherwise
   #define BOOSTMROS_RV_REF_END_IF_CXX11 \
      BOOSTMROS_RV_REF_END \
   //

   //!This macro is used to achieve portable syntax in copy
   //!assignment for classes marked as BOOSTMROS_COPYABLE_AND_MOVABLE.
   #define BOOSTMROS_COPY_ASSIGN_REF(TYPE)\
      const TYPE & \
   //

   //! This macro is used to implement portable perfect forwarding
   //! as explained in the documentation.
   #define BOOSTMROS_FWD_REF(TYPE)\
      TYPE && \
   //

   #if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   #define BOOSTMROS_RV_REF_2_TEMPL_ARGS(TYPE, ARG1, ARG2)\
      TYPE<ARG1, ARG2> && \
   //

   #define BOOSTMROS_RV_REF_3_TEMPL_ARGS(TYPE, ARG1, ARG2, ARG3)\
      TYPE<ARG1, ARG2, ARG3> && \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_BEG \
      const \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_END \
      & \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_2_TEMPL_ARGS(TYPE, ARG1, ARG2)\
      const TYPE<ARG1, ARG2> & \
   //

   #define BOOSTMROS_COPY_ASSIGN_REF_3_TEMPL_ARGS(TYPE, ARG1, ARG2, ARG3)\
      const TYPE<ARG1, ARG2, ARG3>& \
   //

   #define BOOSTMROS_CATCH_CONST_RLVALUE(TYPE)\
      const TYPE & \
   //

   #endif   //#if !defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   #if !defined(BOOSTMROS_MOVE_MSVC_AUTO_MOVE_RETURN_BUG) || defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

      //!This macro is used to achieve portable move return semantics.
      //!The C++11 Standard allows implicit move returns when the object to be returned
      //!is designated by a lvalue and:
      //!   - The criteria for elision of a copy operation are met OR
      //!   - The criteria would be met save for the fact that the source object is a function parameter
      //!
      //!For C++11 conforming compilers this macros only yields to REF:
      //! <code>return BOOSTMROS_MOVE_RET(RET_TYPE, REF);</code> -> <code>return REF;</code>
      //!
      //!For compilers without rvalue references
      //!this macro does an explicit move if the move emulation is activated
      //!and the return type (RET_TYPE) is not a reference.
      //!
      //!For non-conforming compilers with rvalue references like Visual 2010 & 2012,
      //!an explicit move is performed if RET_TYPE is not a reference.
      //!
      //! <b>Caution</b>: When using this macro in non-conforming or C++03
      //!compilers, a move will be performed even if the C++11 standard does not allow it
      //!(e.g. returning a static variable). The user is responsible for using this macro
      //!only to return local objects that met C++11 criteria.
      #define BOOSTMROS_MOVE_RET(RET_TYPE, REF)\
         REF
      //

   #else //!defined(BOOSTMROS_MOVE_MSVC_AUTO_MOVE_RETURN_BUG) || defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

      #include <mros/boost/move/detail/meta_utils.hpp>

      namespace mrosboost {
      namespace move_detail {

      template <class Ret, class T>
      BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c
         <  ::mrosboost::move_detail::is_lvalue_reference<Ret>::value
         , T&>::type
            move_return(T& x) BOOSTMROS_NOEXCEPT
      {
         return x;
      }

      template <class Ret, class T>
      BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c
         < !::mrosboost::move_detail::is_lvalue_reference<Ret>::value
         , Ret && >::type
            move_return(T&& t) BOOSTMROS_NOEXCEPT
      {
         return static_cast< Ret&& >(t);
      }

      }  //namespace move_detail {
      }  //namespace mrosboost {

      #define BOOSTMROS_MOVE_RET(RET_TYPE, REF)\
         mrosboost::move_detail::move_return< RET_TYPE >(REF)
      //

   #endif   //!defined(BOOSTMROS_MOVE_MSVC_AUTO_MOVE_RETURN_BUG) || defined(BOOSTMROS_MOVE_DOXYGEN_INVOKED)

   //!This macro is used to achieve portable optimal move constructors.
   //!
   //!When implementing the move constructor, in C++03 compilers the moved-from argument must be
   //!cast to the base type before calling `::mrosboost::move()` due to rvalue reference limitations.
   //!
   //!In C++11 compilers the cast from a rvalue reference of a derived type to a rvalue reference of
   //!a base type is implicit.
   #define BOOSTMROS_MOVE_BASE(BASE_TYPE, ARG) \
      ::mrosboost::move((BASE_TYPE&)(ARG))
   //

   namespace mrosboost {
   namespace move_detail {

   template< class T> struct forward_type { typedef T type; };

   }}

#endif   //BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

#include <mros/boost/move/detail/config_end.hpp>

#endif //#ifndef BOOSTMROS_MOVE_CORE_HPP
