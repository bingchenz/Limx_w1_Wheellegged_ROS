// Copyright (C) 2013, Ennio Barbaro.

#ifndef MROSMPL_VARIADIC_ALL_OF_HPP
#define MROSMPL_VARIADIC_ALL_OF_HPP

#include <type_traits>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarNonModAlgs
 * \class all_of
 * \brief Determines whether every element in the sequence satisfies the given
predicate
 * \param F the predicate, `F<T>::type::value` must be convertible to `bool`
 * \return `all_of<...>::type` is a `std::integral_constant<bool,v>` where `v`
is true iff all the elements in the sequence satisfy the predicate `F`
 * \sa mros::mpl::all_of
 */
template< template<class ... T> class F, class ... Args> struct all_of;

template< template<class ... T> class F, class Head, class ... Args>
struct all_of<F, Head, Args...> :
        std::conditional <
        F<Head>::type::value,
        typename all_of<F, Args...>::type,
        std::integral_constant<bool, false> >::type
{};

template< template<class ... T> class F> struct all_of<F> :
        std::integral_constant<bool, true>
{};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_ALL_OF_HPP
