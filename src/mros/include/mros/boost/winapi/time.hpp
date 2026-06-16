/*
 * Copyright 2010 Vicente J. Botet Escriba
 * Copyright (c) Microsoft Corporation 2014
 * Copyright 2015, 2017 Andrey Semashev
 *
 * Distributed under the Boost Software License, Version 1.0.
 * See http://www.boost.org/LICENSE_1_0.txt
 */

#ifndef BOOSTMROS_WINAPI_TIME_HPP_INCLUDED_
#define BOOSTMROS_WINAPI_TIME_HPP_INCLUDED_

#include <mros/boost/winapi/basic_types.hpp>

#ifdef BOOSTMROS_HAS_PRAGMA_ONCE
#pragma once
#endif

#if !defined( BOOSTMROS_USE_WINDOWS_H )
extern "C" {
struct _FILETIME;
struct _SYSTEMTIME;

BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::VOID_ BOOSTMROS_WINAPI_WINAPI_CC
GetSystemTime(::_SYSTEMTIME* lpSystemTime);

#ifdef BOOSTMROS_HAS_GETSYSTEMTIMEASFILETIME  // Windows CE does not define GetSystemTimeAsFileTime
BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::VOID_ BOOSTMROS_WINAPI_WINAPI_CC
GetSystemTimeAsFileTime(::_FILETIME* lpSystemTimeAsFileTime);
#endif

BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::BOOL_ BOOSTMROS_WINAPI_WINAPI_CC
SystemTimeToFileTime(
    const ::_SYSTEMTIME* lpSystemTime,
    ::_FILETIME* lpFileTime);

BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::BOOL_ BOOSTMROS_WINAPI_WINAPI_CC
FileTimeToSystemTime(
    const ::_FILETIME* lpFileTime,
    ::_SYSTEMTIME* lpSystemTime);

#if BOOSTMROS_WINAPI_PARTITION_APP_SYSTEM

BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::BOOL_ BOOSTMROS_WINAPI_WINAPI_CC
FileTimeToLocalFileTime(
    const ::_FILETIME* lpFileTime,
    ::_FILETIME* lpLocalFileTime);

BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::BOOL_ BOOSTMROS_WINAPI_WINAPI_CC
LocalFileTimeToFileTime(
    const ::_FILETIME* lpLocalFileTime,
    ::_FILETIME* lpFileTime);

#endif // BOOSTMROS_WINAPI_PARTITION_APP_SYSTEM

#if BOOSTMROS_WINAPI_PARTITION_DESKTOP_SYSTEM
BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::DWORD_ BOOSTMROS_WINAPI_WINAPI_CC
GetTickCount(BOOSTMROS_WINAPI_DETAIL_VOID);
#endif // BOOSTMROS_WINAPI_PARTITION_DESKTOP_SYSTEM

#if BOOSTMROS_USE_WINAPI_VERSION >= BOOSTMROS_WINAPI_VERSION_WIN6
BOOSTMROS_SYMBOL_IMPORT mrosboost::winapi::ULONGLONG_ BOOSTMROS_WINAPI_WINAPI_CC
GetTickCount64(BOOSTMROS_WINAPI_DETAIL_VOID);
#endif

} // extern "C"
#endif // !defined( BOOSTMROS_USE_WINDOWS_H )

namespace mrosboost {
namespace winapi {

typedef struct BOOSTMROS_MAY_ALIAS _FILETIME {
    DWORD_ dwLowDateTime;
    DWORD_ dwHighDateTime;
} FILETIME_, *PFILETIME_, *LPFILETIME_;

typedef struct BOOSTMROS_MAY_ALIAS _SYSTEMTIME {
    WORD_ wYear;
    WORD_ wMonth;
    WORD_ wDayOfWeek;
    WORD_ wDay;
    WORD_ wHour;
    WORD_ wMinute;
    WORD_ wSecond;
    WORD_ wMilliseconds;
} SYSTEMTIME_, *PSYSTEMTIME_, *LPSYSTEMTIME_;

#if BOOSTMROS_WINAPI_PARTITION_DESKTOP_SYSTEM
using ::GetTickCount;
#endif
#if BOOSTMROS_USE_WINAPI_VERSION >= BOOSTMROS_WINAPI_VERSION_WIN6
using ::GetTickCount64;
#endif

BOOSTMROS_FORCEINLINE VOID_ GetSystemTime(LPSYSTEMTIME_ lpSystemTime)
{
    ::GetSystemTime(reinterpret_cast< ::_SYSTEMTIME* >(lpSystemTime));
}

BOOSTMROS_FORCEINLINE BOOL_ SystemTimeToFileTime(const SYSTEMTIME_* lpSystemTime, FILETIME_* lpFileTime)
{
    return ::SystemTimeToFileTime(reinterpret_cast< const ::_SYSTEMTIME* >(lpSystemTime), reinterpret_cast< ::_FILETIME* >(lpFileTime));
}

BOOSTMROS_FORCEINLINE BOOL_ FileTimeToSystemTime(const FILETIME_* lpFileTime, SYSTEMTIME_* lpSystemTime)
{
    return ::FileTimeToSystemTime(reinterpret_cast< const ::_FILETIME* >(lpFileTime), reinterpret_cast< ::_SYSTEMTIME* >(lpSystemTime));
}

#if BOOSTMROS_WINAPI_PARTITION_APP_SYSTEM
BOOSTMROS_FORCEINLINE BOOL_ FileTimeToLocalFileTime(const FILETIME_* lpFileTime, FILETIME_* lpLocalFileTime)
{
    return ::FileTimeToLocalFileTime(reinterpret_cast< const ::_FILETIME* >(lpFileTime), reinterpret_cast< ::_FILETIME* >(lpLocalFileTime));
}

BOOSTMROS_FORCEINLINE BOOL_ LocalFileTimeToFileTime(const FILETIME_* lpLocalFileTime, FILETIME_* lpFileTime)
{
    return ::LocalFileTimeToFileTime(reinterpret_cast< const ::_FILETIME* >(lpLocalFileTime), reinterpret_cast< ::_FILETIME* >(lpFileTime));
}
#endif // BOOSTMROS_WINAPI_PARTITION_APP_SYSTEM

#if defined( BOOSTMROS_HAS_GETSYSTEMTIMEASFILETIME )
BOOSTMROS_FORCEINLINE VOID_ GetSystemTimeAsFileTime(LPFILETIME_ lpSystemTimeAsFileTime)
{
    ::GetSystemTimeAsFileTime(reinterpret_cast< ::_FILETIME* >(lpSystemTimeAsFileTime));
}
#else
// Windows CE does not define GetSystemTimeAsFileTime
BOOSTMROS_FORCEINLINE VOID_ GetSystemTimeAsFileTime(FILETIME_* lpFileTime)
{
    mrosboost::winapi::SYSTEMTIME_ st;
    mrosboost::winapi::GetSystemTime(&st);
    mrosboost::winapi::SystemTimeToFileTime(&st, lpFileTime);
}
#endif

}
}

#endif // BOOSTMROS_WINAPI_TIME_HPP_INCLUDED_
