
//  Copyright 2000 John Maddock (john@johnmaddock.co.uk)
//  Copyright 2002 Aleksey Gurtovoy (agurtovoy@meta-comm.com)
//
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_IS_FUNCTION_CXX_11_HPP_INCLUDED
#define BOOSTMROS_TT_IS_FUNCTION_CXX_11_HPP_INCLUDED

#include <mros/boost/type_traits/integral_constant.hpp>

namespace mrosboost {

   template <class T>
   struct is_function : public false_type {};

#if defined(__cpp_noexcept_function_type) && !defined(BOOSTMROS_TT_NO_DEDUCED_NOEXCEPT_PARAM)
#define BOOSTMROS_TT_NOEXCEPT_PARAM , bool NE
#define BOOSTMROS_TT_NOEXCEPT_DECL noexcept(NE)
#else
#define BOOSTMROS_TT_NOEXCEPT_PARAM
#define BOOSTMROS_TT_NOEXCEPT_DECL
#endif

#ifdef _MSC_VER
#define BOOSTMROS_TT_DEF_CALL __cdecl
#else
#define BOOSTMROS_TT_DEF_CALL
#endif
   
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

   // Reference qualified:

   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

   // rvalue reference qualified:

   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)&& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)&& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

#if defined(_MSC_VER) && !defined(_M_ARM) && !defined(_M_ARM64)
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

   // reference qualified:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

   // rvalue reference qualified:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)&&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)&&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)&&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

#endif // _MSC_VER

   // All over again for msvc with noexcept:

#if defined(BOOSTMROS_TT_NO_DEDUCED_NOEXCEPT_PARAM) && !defined(BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE)

#undef BOOSTMROS_TT_NOEXCEPT_DECL
#define BOOSTMROS_TT_NOEXCEPT_DECL noexcept

   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

   // Reference qualified:

   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)& BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile & BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

   // rvalue reference qualified:

   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const qualified:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // volatile:
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   // const volatile
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret BOOSTMROS_TT_DEF_CALL(Args...)const volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
   template <class Ret, class ...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret(Args..., ...)const volatile && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};

#if defined(_MSC_VER) && !defined(_M_ARM) && !defined(_M_ARM64)
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

   // reference qualified:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile &BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

   // rvalue reference qualified:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...) && BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
   // const volatile:
#ifdef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __clrcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#ifndef _M_AMD64
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __stdcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#ifndef __CLR_VER
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __fastcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif
#endif
#if !defined(__CLR_VER) && (defined(_M_IX86_FP) && (_M_IX86_FP >= 2) || defined(_M_X64))
   template <class Ret, class...Args BOOSTMROS_TT_NOEXCEPT_PARAM>
   struct is_function<Ret __vectorcall(Args...)const volatile &&BOOSTMROS_TT_NOEXCEPT_DECL> : public true_type {};
#endif

#endif // defined(_MSC_VER) && !defined(_M_ARM) && !defined(_M_ARM64)

#endif

}

#undef BOOSTMROS_TT_NOEXCEPT_DECL
#undef BOOSTMROS_TT_NOEXCEPT_PARAM
#undef BOOSTMROS_TT_DEF_CALL

#endif // BOOSTMROS_TT_IS_FUNCTION_CXX_11_HPP_INCLUDED

