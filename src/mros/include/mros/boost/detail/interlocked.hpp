#ifndef BOOSTMROS_DETAIL_INTERLOCKED_HPP_INCLUDED
#define BOOSTMROS_DETAIL_INTERLOCKED_HPP_INCLUDED

//
//  boost/detail/interlocked.hpp
//
//  Copyright 2005 Peter Dimov
//  Copyright 2018, 2019 Andrey Semashev
//
//  Distributed under the Boost Software License, Version 1.0. (See
//  accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)
//

#include <mros/boost/config.hpp>

#ifdef BOOSTMROS_HAS_PRAGMA_ONCE
#pragma once
#endif

// BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

// VC9 has intrin.h, but it collides with <utility>
#if defined( BOOSTMROS_MSVC ) && BOOSTMROS_MSVC >= 1600

# define BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

// Unlike __MINGW64__, __MINGW64_VERSION_MAJOR is defined by MinGW-w64 for both 32 and 64-bit targets.
#elif defined( __MINGW64_VERSION_MAJOR )

// MinGW-w64 provides intrin.h for both 32 and 64-bit targets.
# define BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

#elif defined( __CYGWIN__ )

// Cygwin and Cygwin64 provide intrin.h. On Cygwin64 we have to use intrin.h because it's an LP64 target,
// where long is 64-bit and therefore _Interlocked* functions have different signatures.
# define BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

// Intel C++ on Windows on VC10+ stdlib
#elif defined( BOOSTMROS_INTEL_WIN ) && defined( _CPPLIB_VER ) && _CPPLIB_VER >= 520

# define BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

// clang-cl on Windows on VC10+ stdlib
#elif defined( __clang__ ) && defined( _MSC_VER ) && defined( _CPPLIB_VER ) && _CPPLIB_VER >= 520

# define BOOSTMROS_INTERLOCKED_HAS_INTRIN_H

#endif

#if !defined(__LP64__)
#define BOOSTMROS_INTERLOCKED_LONG32 long
#else
#define BOOSTMROS_INTERLOCKED_LONG32 int
#endif

#if defined( BOOSTMROS_USE_WINDOWS_H )

# include <windows.h>

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
    InterlockedCompareExchangePointer((void**)(dest), (void*)(exchange), (void*)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
    InterlockedExchangePointer((void**)(dest), (void*)(exchange))

#elif defined( BOOSTMROS_USE_INTRIN_H ) || defined( BOOSTMROS_INTERLOCKED_HAS_INTRIN_H )

#include <intrin.h>

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    _InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    _InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    _InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    _InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    _InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))

// Note: Though MSVC-12 defines _InterlockedCompareExchangePointer and _InterlockedExchangePointer in intrin.h, the latter
//       is actually broken as it conflicts with winnt.h from Windows SDK 8.1.
# if (defined(_MSC_VER) && _MSC_VER >= 1900) || \
  (defined(_M_IA64) || defined(_M_AMD64) || defined(__x86_64__) || defined(__x86_64) || defined(_M_ARM64))

#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
     _InterlockedCompareExchangePointer((void**)(dest), (void*)(exchange), (void*)(compare))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
     _InterlockedExchangePointer((void**)(dest), (void*)(exchange))

# else

#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
    ((void*)BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare)))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
    ((void*)BOOSTMROS_INTERLOCKED_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange)))

# endif

#elif defined(_WIN32_WCE)

#if _WIN32_WCE >= 0x600

extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl _InterlockedIncrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl _InterlockedDecrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl _InterlockedCompareExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl _InterlockedExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl _InterlockedExchangeAdd( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    _InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    _InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    _InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    _InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    _InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))

#else // _WIN32_WCE >= 0x600

// under Windows CE we still have old-style Interlocked* functions

extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl InterlockedIncrement( BOOSTMROS_INTERLOCKED_LONG32 * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl InterlockedDecrement( BOOSTMROS_INTERLOCKED_LONG32 * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl InterlockedCompareExchange( BOOSTMROS_INTERLOCKED_LONG32 *, BOOSTMROS_INTERLOCKED_LONG32, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl InterlockedExchange( BOOSTMROS_INTERLOCKED_LONG32 *, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 __cdecl InterlockedExchangeAdd( BOOSTMROS_INTERLOCKED_LONG32 *, BOOSTMROS_INTERLOCKED_LONG32 );

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))

#endif // _WIN32_WCE >= 0x600

# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
    ((void*)BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare)))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
    ((void*)BOOSTMROS_INTERLOCKED_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange)))

#elif defined( BOOSTMROS_MSVC ) || defined( BOOSTMROS_INTEL_WIN )

# if defined( __CLRCALL_PURE_OR_CDECL )
#  define BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL __CLRCALL_PURE_OR_CDECL
# else
#  define BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL __cdecl
# endif

extern "C" BOOSTMROS_INTERLOCKED_LONG32 BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedIncrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedDecrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedCompareExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_LONG32 BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedExchangeAdd( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );

# if defined( BOOSTMROS_MSVC ) && BOOSTMROS_MSVC >= 1310
#  pragma intrinsic( _InterlockedIncrement )
#  pragma intrinsic( _InterlockedDecrement )
#  pragma intrinsic( _InterlockedCompareExchange )
#  pragma intrinsic( _InterlockedExchange )
#  pragma intrinsic( _InterlockedExchangeAdd )
# endif

# if defined(_M_IA64) || defined(_M_AMD64) || defined(_M_ARM64)

extern "C" void* BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedCompareExchangePointer( void* volatile *, void*, void* );
extern "C" void* BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL _InterlockedExchangePointer( void* volatile *, void* );

#  if defined( BOOSTMROS_MSVC ) && BOOSTMROS_MSVC >= 1310
#   pragma intrinsic( _InterlockedCompareExchangePointer )
#   pragma intrinsic( _InterlockedExchangePointer )
#  endif

#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
     _InterlockedCompareExchangePointer((void**)(dest), (void*)(exchange), (void*)(compare))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
     _InterlockedExchangePointer((void**)(dest), (void*)(exchange))

# else

#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
    ((void*)BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare)))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
    ((void*)BOOSTMROS_INTERLOCKED_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange)))

# endif

# undef BOOSTMROS_INTERLOCKED_CLRCALL_PURE_OR_CDECL

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    _InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    _InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    _InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    _InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    _InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))

#elif defined( WIN32 ) || defined( _WIN32 ) || defined( __WIN32__ )

#define BOOSTMROS_INTERLOCKED_IMPORT __declspec(dllimport)

namespace mrosboost
{

namespace detail
{

extern "C" BOOSTMROS_INTERLOCKED_IMPORT BOOSTMROS_INTERLOCKED_LONG32 __stdcall InterlockedIncrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_IMPORT BOOSTMROS_INTERLOCKED_LONG32 __stdcall InterlockedDecrement( BOOSTMROS_INTERLOCKED_LONG32 volatile * );
extern "C" BOOSTMROS_INTERLOCKED_IMPORT BOOSTMROS_INTERLOCKED_LONG32 __stdcall InterlockedCompareExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_IMPORT BOOSTMROS_INTERLOCKED_LONG32 __stdcall InterlockedExchange( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );
extern "C" BOOSTMROS_INTERLOCKED_IMPORT BOOSTMROS_INTERLOCKED_LONG32 __stdcall InterlockedExchangeAdd( BOOSTMROS_INTERLOCKED_LONG32 volatile *, BOOSTMROS_INTERLOCKED_LONG32 );

# if defined(_M_IA64) || defined(_M_AMD64) || defined(_M_ARM64)
extern "C" BOOSTMROS_INTERLOCKED_IMPORT void* __stdcall InterlockedCompareExchangePointer( void* volatile *, void*, void* );
extern "C" BOOSTMROS_INTERLOCKED_IMPORT void* __stdcall InterlockedExchangePointer( void* volatile *, void* );
# endif

} // namespace detail

} // namespace mrosboost

# define BOOSTMROS_INTERLOCKED_INCREMENT(dest) \
    ::mrosboost::detail::InterlockedIncrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_DECREMENT(dest) \
    ::mrosboost::detail::InterlockedDecrement((BOOSTMROS_INTERLOCKED_LONG32*)(dest))
# define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE(dest, exchange, compare) \
    ::mrosboost::detail::InterlockedCompareExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange), (BOOSTMROS_INTERLOCKED_LONG32)(compare))
# define BOOSTMROS_INTERLOCKED_EXCHANGE(dest, exchange) \
    ::mrosboost::detail::InterlockedExchange((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(exchange))
# define BOOSTMROS_INTERLOCKED_EXCHANGE_ADD(dest, add) \
    ::mrosboost::detail::InterlockedExchangeAdd((BOOSTMROS_INTERLOCKED_LONG32*)(dest), (BOOSTMROS_INTERLOCKED_LONG32)(add))

# if defined(_M_IA64) || defined(_M_AMD64) || defined(_M_ARM64)
#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
     ::mrosboost::detail::InterlockedCompareExchangePointer((void**)(dest), (void*)(exchange), (void*)(compare))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
     ::mrosboost::detail::InterlockedExchangePointer((void**)(dest), (void*)(exchange))
# else
#  define BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE_POINTER(dest, exchange, compare) \
    ((void*)BOOSTMROS_INTERLOCKED_COMPARE_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32 volatile*)(dest),(BOOSTMROS_INTERLOCKED_LONG32)(exchange),(BOOSTMROS_INTERLOCKED_LONG32)(compare)))
#  define BOOSTMROS_INTERLOCKED_EXCHANGE_POINTER(dest, exchange) \
    ((void*)BOOSTMROS_INTERLOCKED_EXCHANGE((BOOSTMROS_INTERLOCKED_LONG32*)(dest),(BOOSTMROS_INTERLOCKED_LONG32)(exchange)))
# endif

#else

# error "Interlocked intrinsics not available"

#endif

#endif // #ifndef BOOSTMROS_DETAIL_INTERLOCKED_HPP_INCLUDED
