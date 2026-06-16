/*
 *          Copyright Andrey Semashev 2007 - 2013.
 * Distributed under the Boost Software License, Version 1.0.
 *    (See accompanying file LICENSE_1_0.txt or copy at
 *          http://www.boost.org/LICENSE_1_0.txt)
 */

/*!
 * \file   explicit_operator_bool.hpp
 * \author Andrey Semashev
 * \date   08.03.2009
 *
 * This header defines a compatibility macro that implements an unspecified
 * \c bool operator idiom, which is superseded with explicit conversion operators in
 * C++11.
 */

#ifndef BOOSTMROS_CORE_EXPLICIT_OPERATOR_BOOL_HPP
#define BOOSTMROS_CORE_EXPLICIT_OPERATOR_BOOL_HPP

#include <mros/boost/config.hpp>
#include <mros/boost/config/workaround.hpp>

#ifdef BOOSTMROS_HAS_PRAGMA_ONCE
#pragma once
#endif

#if !defined(BOOSTMROS_NO_CXX11_EXPLICIT_CONVERSION_OPERATORS)

/*!
 * \brief The macro defines an explicit operator of conversion to \c bool
 *
 * The macro should be used inside the definition of a class that has to
 * support the conversion. The class should also implement <tt>operator!</tt>,
 * in terms of which the conversion operator will be implemented.
 */
#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE explicit operator bool () const\
    {\
        return !this->operator! ();\
    }

/*!
 * \brief The macro defines a noexcept explicit operator of conversion to \c bool
 *
 * The macro should be used inside the definition of a class that has to
 * support the conversion. The class should also implement <tt>operator!</tt>,
 * in terms of which the conversion operator will be implemented.
 */
#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL_NOEXCEPT()\
    BOOSTMROS_FORCEINLINE explicit operator bool () const BOOSTMROS_NOEXCEPT\
    {\
        return !this->operator! ();\
    }

#if !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC, < 40700)

/*!
 * \brief The macro defines a constexpr explicit operator of conversion to \c bool
 *
 * The macro should be used inside the definition of a class that has to
 * support the conversion. The class should also implement <tt>operator!</tt>,
 * in terms of which the conversion operator will be implemented.
 */
#define BOOSTMROS_CONSTEXPR_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE BOOSTMROS_CONSTEXPR explicit operator bool () const BOOSTMROS_NOEXCEPT\
    {\
        return !this->operator! ();\
    }

#else

#define BOOSTMROS_CONSTEXPR_EXPLICIT_OPERATOR_BOOL() BOOSTMROS_EXPLICIT_OPERATOR_BOOL_NOEXCEPT()

#endif

#else // !defined(BOOSTMROS_NO_CXX11_EXPLICIT_CONVERSION_OPERATORS)

#if (defined(__SUNPRO_CC) && (__SUNPRO_CC <= 0x530)) && !defined(BOOSTMROS_NO_COMPILER_CONFIG)
// Sun C++ 5.3 can't handle the safe_bool idiom, so don't use it
#define BOOSTMROS_NO_UNSPECIFIED_BOOL
#endif // (defined(__SUNPRO_CC) && (__SUNPRO_CC <= 0x530)) && !defined(BOOSTMROS_NO_COMPILER_CONFIG)

#if !defined(BOOSTMROS_NO_UNSPECIFIED_BOOL)

namespace mrosboost {

namespace detail {

#if !defined(_MSC_VER) && !defined(__IBMCPP__)

    struct unspecified_bool
    {
        // NOTE TO THE USER: If you see this in error messages then you tried
        // to apply an unsupported operator on the object that supports
        // explicit conversion to bool.
        struct OPERATORS_NOT_ALLOWED;
        static void true_value(OPERATORS_NOT_ALLOWED*) {}
    };
    typedef void (*unspecified_bool_type)(unspecified_bool::OPERATORS_NOT_ALLOWED*);

#else

    // MSVC and VACPP are too eager to convert pointer to function to void* even though they shouldn't
    struct unspecified_bool
    {
        // NOTE TO THE USER: If you see this in error messages then you tried
        // to apply an unsupported operator on the object that supports
        // explicit conversion to bool.
        struct OPERATORS_NOT_ALLOWED;
        void true_value(OPERATORS_NOT_ALLOWED*) {}
    };
    typedef void (unspecified_bool::*unspecified_bool_type)(unspecified_bool::OPERATORS_NOT_ALLOWED*);

#endif

} // namespace detail

} // namespace mrosboost

#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE operator mrosboost::detail::unspecified_bool_type () const\
    {\
        return (!this->operator! () ? &mrosboost::detail::unspecified_bool::true_value : (mrosboost::detail::unspecified_bool_type)0);\
    }

#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL_NOEXCEPT()\
    BOOSTMROS_FORCEINLINE operator mrosboost::detail::unspecified_bool_type () const BOOSTMROS_NOEXCEPT\
    {\
        return (!this->operator! () ? &mrosboost::detail::unspecified_bool::true_value : (mrosboost::detail::unspecified_bool_type)0);\
    }

#define BOOSTMROS_CONSTEXPR_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE BOOSTMROS_CONSTEXPR operator mrosboost::detail::unspecified_bool_type () const BOOSTMROS_NOEXCEPT\
    {\
        return (!this->operator! () ? &mrosboost::detail::unspecified_bool::true_value : (mrosboost::detail::unspecified_bool_type)0);\
    }

#else // !defined(BOOSTMROS_NO_UNSPECIFIED_BOOL)

#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE operator bool () const\
    {\
        return !this->operator! ();\
    }

#define BOOSTMROS_EXPLICIT_OPERATOR_BOOL_NOEXCEPT()\
    BOOSTMROS_FORCEINLINE operator bool () const BOOSTMROS_NOEXCEPT\
    {\
        return !this->operator! ();\
    }

#define BOOSTMROS_CONSTEXPR_EXPLICIT_OPERATOR_BOOL()\
    BOOSTMROS_FORCEINLINE BOOSTMROS_CONSTEXPR operator bool () const BOOSTMROS_NOEXCEPT\
    {\
        return !this->operator! ();\
    }

#endif // !defined(BOOSTMROS_NO_UNSPECIFIED_BOOL)

#endif // !defined(BOOSTMROS_NO_CXX11_EXPLICIT_CONVERSION_OPERATORS)

#endif // BOOSTMROS_CORE_EXPLICIT_OPERATOR_BOOL_HPP
