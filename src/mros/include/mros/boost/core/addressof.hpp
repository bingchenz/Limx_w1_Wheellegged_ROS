/*
Copyright (C) 2002 Brad King (brad.king@kitware.com)
                   Douglas Gregor (gregod@cs.rpi.edu)

Copyright (C) 2002, 2008, 2013 Peter Dimov

Copyright (C) 2017 Glen Joseph Fernandes (glenjofe@gmail.com)

Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_CORE_ADDRESSOF_HPP
#define BOOSTMROS_CORE_ADDRESSOF_HPP

#include <mros/boost/config.hpp>

#if defined(BOOSTMROS_MSVC_FULL_VER) && BOOSTMROS_MSVC_FULL_VER >= 190024215
#define BOOSTMROS_CORE_HAS_BUILTIN_ADDRESSOF
#elif defined(BOOSTMROS_GCC) && BOOSTMROS_GCC >= 70000
#define BOOSTMROS_CORE_HAS_BUILTIN_ADDRESSOF
#elif defined(__has_builtin)
#if __has_builtin(__builtin_addressof)
#define BOOSTMROS_CORE_HAS_BUILTIN_ADDRESSOF
#endif
#endif

#if defined(BOOSTMROS_CORE_HAS_BUILTIN_ADDRESSOF)
#if defined(BOOSTMROS_NO_CXX11_CONSTEXPR)
#define BOOSTMROS_CORE_NO_CONSTEXPR_ADDRESSOF
#endif

namespace mrosboost {

template<class T>
BOOSTMROS_CONSTEXPR inline T*
addressof(T& o) BOOSTMROS_NOEXCEPT
{
    return __builtin_addressof(o);
}

} /* boost */
#else
#include <mros/boost/config/workaround.hpp>
#include <cstddef>

namespace mrosboost {
namespace detail {

template<class T>
class addrof_ref {
public:
    BOOSTMROS_FORCEINLINE addrof_ref(T& o) BOOSTMROS_NOEXCEPT
        : o_(o) { }
    BOOSTMROS_FORCEINLINE operator T&() const BOOSTMROS_NOEXCEPT {
        return o_;
    }
private:
    addrof_ref& operator=(const addrof_ref&);
    T& o_;
};

template<class T>
struct addrof {
    static BOOSTMROS_FORCEINLINE T* get(T& o, long) BOOSTMROS_NOEXCEPT {
        return reinterpret_cast<T*>(&
            const_cast<char&>(reinterpret_cast<const volatile char&>(o)));
    }
    static BOOSTMROS_FORCEINLINE T* get(T* p, int) BOOSTMROS_NOEXCEPT {
        return p;
    }
};

#if !defined(BOOSTMROS_NO_CXX11_NULLPTR)
#if !defined(BOOSTMROS_NO_CXX11_DECLTYPE) && \
    (defined(__INTEL_COMPILER) || \
        (defined(__clang__) && !defined(_LIBCPP_VERSION)))
typedef decltype(nullptr) addrof_null_t;
#else
typedef std::nullptr_t addrof_null_t;
#endif

template<>
struct addrof<addrof_null_t> {
    typedef addrof_null_t type;
    static BOOSTMROS_FORCEINLINE type* get(type& o, int) BOOSTMROS_NOEXCEPT {
        return &o;
    }
};

template<>
struct addrof<const addrof_null_t> {
    typedef const addrof_null_t type;
    static BOOSTMROS_FORCEINLINE type* get(type& o, int) BOOSTMROS_NOEXCEPT {
        return &o;
    }
};

template<>
struct addrof<volatile addrof_null_t> {
    typedef volatile addrof_null_t type;
    static BOOSTMROS_FORCEINLINE type* get(type& o, int) BOOSTMROS_NOEXCEPT {
        return &o;
    }
};

template<>
struct addrof<const volatile addrof_null_t> {
    typedef const volatile addrof_null_t type;
    static BOOSTMROS_FORCEINLINE type* get(type& o, int) BOOSTMROS_NOEXCEPT {
        return &o;
    }
};
#endif

} /* detail */

#if defined(BOOSTMROS_NO_CXX11_SFINAE_EXPR) || \
    defined(BOOSTMROS_NO_CXX11_CONSTEXPR) || \
    defined(BOOSTMROS_NO_CXX11_DECLTYPE)
#define BOOSTMROS_CORE_NO_CONSTEXPR_ADDRESSOF

template<class T>
BOOSTMROS_FORCEINLINE T*
addressof(T& o) BOOSTMROS_NOEXCEPT
{
#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) || \
    BOOSTMROS_WORKAROUND(__SUNPRO_CC, <= 0x5120)
    return mrosboost::detail::addrof<T>::get(o, 0);
#else
    return mrosboost::detail::addrof<T>::get(mrosboost::detail::addrof_ref<T>(o), 0);
#endif
}

#if BOOSTMROS_WORKAROUND(__SUNPRO_CC, BOOSTMROS_TESTED_AT(0x590))
namespace detail {

template<class T>
struct addrof_result {
    typedef T* type;
};

} /* detail */

template<class T, std::size_t N>
BOOSTMROS_FORCEINLINE typename mrosboost::detail::addrof_result<T[N]>::type
addressof(T (&o)[N]) BOOSTMROS_NOEXCEPT
{
    return &o;
}
#endif

#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x564))
template<class T, std::size_t N>
BOOSTMROS_FORCEINLINE
T (*addressof(T (&o)[N]) BOOSTMROS_NOEXCEPT)[N]
{
   return reinterpret_cast<T(*)[N]>(&o);
}

template<class T, std::size_t N>
BOOSTMROS_FORCEINLINE
const T (*addressof(const T (&o)[N]) BOOSTMROS_NOEXCEPT)[N]
{
   return reinterpret_cast<const T(*)[N]>(&o);
}
#endif
#else
namespace detail {

template<class T>
T addrof_declval() BOOSTMROS_NOEXCEPT;

template<class>
struct addrof_void {
    typedef void type;
};

template<class T, class E = void>
struct addrof_member_operator {
    static constexpr bool value = false;
};

template<class T>
struct addrof_member_operator<T, typename
    addrof_void<decltype(addrof_declval<T&>().operator&())>::type> {
    static constexpr bool value = true;
};

#if BOOSTMROS_WORKAROUND(BOOSTMROS_INTEL, < 1600)
struct addrof_addressable { };

addrof_addressable*
operator&(addrof_addressable&) BOOSTMROS_NOEXCEPT;
#endif

template<class T, class E = void>
struct addrof_non_member_operator {
    static constexpr bool value = false;
};

template<class T>
struct addrof_non_member_operator<T, typename
    addrof_void<decltype(operator&(addrof_declval<T&>()))>::type> {
    static constexpr bool value = true;
};

template<class T, class E = void>
struct addrof_expression {
    static constexpr bool value = false;
};

template<class T>
struct addrof_expression<T,
    typename addrof_void<decltype(&addrof_declval<T&>())>::type> {
    static constexpr bool value = true;
};

template<class T>
struct addrof_is_constexpr {
    static constexpr bool value = addrof_expression<T>::value &&
        !addrof_member_operator<T>::value &&
        !addrof_non_member_operator<T>::value;
};

template<bool E, class T>
struct addrof_if { };

template<class T>
struct addrof_if<true, T> {
    typedef T* type;
};

template<class T>
BOOSTMROS_FORCEINLINE
typename addrof_if<!addrof_is_constexpr<T>::value, T>::type
addressof(T& o) BOOSTMROS_NOEXCEPT
{
    return addrof<T>::get(addrof_ref<T>(o), 0);
}

template<class T>
constexpr BOOSTMROS_FORCEINLINE
typename addrof_if<addrof_is_constexpr<T>::value, T>::type
addressof(T& o) BOOSTMROS_NOEXCEPT
{
    return &o;
}

} /* detail */

template<class T>
constexpr BOOSTMROS_FORCEINLINE T*
addressof(T& o) BOOSTMROS_NOEXCEPT
{
    return mrosboost::detail::addressof(o);
}
#endif

} /* boost */
#endif

#if !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && \
    !defined(BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS)
namespace mrosboost {

template<class T>
const T* addressof(const T&&) = delete;

} /* boost */
#endif

#endif
