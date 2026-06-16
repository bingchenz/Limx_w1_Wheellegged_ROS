//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2010-2016.
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/move for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_MOVE_MOVE_HELPERS_HPP
#define BOOSTMROS_MOVE_MOVE_HELPERS_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/move/core.hpp>
#include <mros/boost/move/utility_core.hpp>
#include <mros/boost/move/detail/type_traits.hpp>

#if defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES)

#define BOOSTMROS_MOVE_CATCH_CONST(U)  \
   typename ::mrosboost::move_detail::if_< ::mrosboost::move_detail::is_class<U>, BOOSTMROS_CATCH_CONST_RLVALUE(U), const U &>::type
#define BOOSTMROS_MOVE_CATCH_RVALUE(U)\
   typename ::mrosboost::move_detail::if_< ::mrosboost::move_detail::is_class<U>, BOOSTMROS_RV_REF(U), ::mrosboost::move_detail::nat>::type
#define BOOSTMROS_MOVE_CATCH_FWD(U) BOOSTMROS_FWD_REF(U)
#else
#define BOOSTMROS_MOVE_CATCH_CONST(U)  const U &
#define BOOSTMROS_MOVE_CATCH_RVALUE(U) U &&
#define BOOSTMROS_MOVE_CATCH_FWD(U)    U &&
#endif

////////////////////////////////////////
//
// BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH
//
////////////////////////////////////////

#ifdef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

   template<class RETURN_VALUE, class BOOSTMROS_MOVE_TEMPL_PARAM, class TYPE>
   struct mrosboost_move_conversion_aware_catch_1
      : public ::mrosboost::move_detail::enable_if_and
                        < RETURN_VALUE
                        , ::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM>
                        , ::mrosboost::move_detail::is_class<TYPE>
                        , ::mrosboost::has_move_emulation_disabled<BOOSTMROS_MOVE_TEMPL_PARAM>
                        >
   {};

   template<class RETURN_VALUE, class BOOSTMROS_MOVE_TEMPL_PARAM, class TYPE>
   struct mrosboost_move_conversion_aware_catch_2
      : public ::mrosboost::move_detail::disable_if_or
                        < RETURN_VALUE
                        , ::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM> 
                        , ::mrosboost::move_detail::is_rv_impl<BOOSTMROS_MOVE_TEMPL_PARAM>
                        , ::mrosboost::move_detail::and_
                                    < ::mrosboost::move_detail::is_rv_impl<BOOSTMROS_MOVE_TEMPL_PARAM>
                                    , ::mrosboost::move_detail::is_class<BOOSTMROS_MOVE_TEMPL_PARAM>
                                    >
                        >
   {};

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(static_cast<const TYPE&>(x)); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(::mrosboost::move(x));  }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(TYPE &x)\
      {  return FWD_FUNCTION(const_cast<const TYPE &>(x)); }\
   //
   #if defined(BOOSTMROS_MOVE_HELPERS_RETURN_SFINAE_BROKEN)
      #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
         BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(const BOOSTMROS_MOVE_TEMPL_PARAM &u,\
            typename mrosboost_move_conversion_aware_catch_1< ::mrosboost::move_detail::nat, BOOSTMROS_MOVE_TEMPL_PARAM, TYPE>::type* = 0)\
         { return FWD_FUNCTION(u); }\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(const BOOSTMROS_MOVE_TEMPL_PARAM &u,\
            typename mrosboost_move_conversion_aware_catch_2< ::mrosboost::move_detail::nat, BOOSTMROS_MOVE_TEMPL_PARAM, TYPE>::type* = 0)\
         {\
            TYPE t((u));\
            return FWD_FUNCTION(::mrosboost::move(t));\
         }\
      //
   #else
      #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
         BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE typename mrosboost_move_conversion_aware_catch_1<RETURN_VALUE, BOOSTMROS_MOVE_TEMPL_PARAM, TYPE>::type\
            PUB_FUNCTION(const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
         { return FWD_FUNCTION(u); }\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE typename mrosboost_move_conversion_aware_catch_2<RETURN_VALUE, BOOSTMROS_MOVE_TEMPL_PARAM, TYPE>::type\
            PUB_FUNCTION(const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
         {\
            TYPE t((u));\
            return FWD_FUNCTION(::mrosboost::move(t));\
         }\
      //
   #endif
#elif (defined(_MSC_VER) && (_MSC_VER == 1600))

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(static_cast<const TYPE&>(x)); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(::mrosboost::move(x));  }\
      \
      template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
      BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::enable_if_c\
                        < !::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM>::value\
                        , RETURN_VALUE >::type\
      PUB_FUNCTION(const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
      {\
         TYPE t((u));\
         return FWD_FUNCTION(::mrosboost::move(t));\
      }\
   //

#else    //BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(x); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(::mrosboost::move(x));  }\
   //

#endif   //BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

////////////////////////////////////////
//
// BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG
//
////////////////////////////////////////

#ifdef BOOSTMROS_NO_CXX11_RVALUE_REFERENCES

   template<class RETURN_VALUE, class BOOSTMROS_MOVE_TEMPL_PARAM, class UNLESS_CONVERTIBLE_TO, class TYPE>
   struct mrosboost_move_conversion_aware_catch_1arg_1
      : public ::mrosboost::move_detail::enable_if_and
                        < RETURN_VALUE
                        , ::mrosboost::move_detail::not_< ::mrosboost::move_detail::is_same_or_convertible<BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO> >
                        , ::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM>
                        , ::mrosboost::has_move_emulation_disabled<BOOSTMROS_MOVE_TEMPL_PARAM>
                        >
   {};

   template<class RETURN_VALUE, class BOOSTMROS_MOVE_TEMPL_PARAM, class UNLESS_CONVERTIBLE_TO, class TYPE>
   struct mrosboost_move_conversion_aware_catch_1arg_2
      : public ::mrosboost::move_detail::disable_if_or
                        < RETURN_VALUE
                        , ::mrosboost::move_detail::is_same_or_convertible< BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO>
                        , ::mrosboost::move_detail::is_rv_impl<BOOSTMROS_MOVE_TEMPL_PARAM>
                        , ::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM>
                        >
   {};

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(arg1, static_cast<const TYPE&>(x)); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(arg1, ::mrosboost::move(x));  }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, TYPE &x)\
      {  return FWD_FUNCTION(arg1, const_cast<const TYPE &>(x)); }\
   //
   #if defined(BOOSTMROS_MOVE_HELPERS_RETURN_SFINAE_BROKEN)
      #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
         BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, const BOOSTMROS_MOVE_TEMPL_PARAM &u,\
            typename mrosboost_move_conversion_aware_catch_1arg_1<void, BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO, TYPE>::type* = 0)\
         { return FWD_FUNCTION(arg1, u); }\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, const BOOSTMROS_MOVE_TEMPL_PARAM &u,\
            typename mrosboost_move_conversion_aware_catch_1arg_2<void, BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO, TYPE>::type* = 0)\
         {\
            TYPE t((u));\
            return FWD_FUNCTION(arg1, ::mrosboost::move(t));\
         }\
      //
   #else
      #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
         BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG_COMMON(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE typename mrosboost_move_conversion_aware_catch_1arg_1<RETURN_VALUE, BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO, TYPE>::type\
            PUB_FUNCTION(ARG1 arg1, const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
         { return FWD_FUNCTION(arg1, u); }\
         \
         template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
         BOOSTMROS_MOVE_FORCEINLINE typename mrosboost_move_conversion_aware_catch_1arg_2<RETURN_VALUE, BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO, TYPE>::type\
            PUB_FUNCTION(ARG1 arg1, const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
         {\
            TYPE t((u));\
            return FWD_FUNCTION(arg1, ::mrosboost::move(t));\
         }\
      //
   #endif

#elif (defined(_MSC_VER) && (_MSC_VER == 1600))

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(arg1, static_cast<const TYPE&>(x)); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(arg1, ::mrosboost::move(x));  }\
      \
      template<class BOOSTMROS_MOVE_TEMPL_PARAM>\
      BOOSTMROS_MOVE_FORCEINLINE typename ::mrosboost::move_detail::disable_if_or\
                        < RETURN_VALUE \
                        , ::mrosboost::move_detail::is_same<TYPE, BOOSTMROS_MOVE_TEMPL_PARAM> \
                        , ::mrosboost::move_detail::is_same_or_convertible<BOOSTMROS_MOVE_TEMPL_PARAM, UNLESS_CONVERTIBLE_TO> \
                        >::type\
      PUB_FUNCTION(ARG1 arg1, const BOOSTMROS_MOVE_TEMPL_PARAM &u)\
      {\
         TYPE t((u));\
         return FWD_FUNCTION(arg1, ::mrosboost::move(t));\
      }\
   //

#else

   #define BOOSTMROS_MOVE_CONVERSION_AWARE_CATCH_1ARG(PUB_FUNCTION, TYPE, RETURN_VALUE, FWD_FUNCTION, ARG1, UNLESS_CONVERTIBLE_TO)\
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_CONST(TYPE) x)\
      {  return FWD_FUNCTION(arg1, static_cast<const TYPE&>(x)); }\
      \
      BOOSTMROS_MOVE_FORCEINLINE RETURN_VALUE PUB_FUNCTION(ARG1 arg1, BOOSTMROS_MOVE_CATCH_RVALUE(TYPE) x) \
      {  return FWD_FUNCTION(arg1, ::mrosboost::move(x));  }\
   //

#endif

#endif //#ifndef BOOSTMROS_MOVE_MOVE_HELPERS_HPP
