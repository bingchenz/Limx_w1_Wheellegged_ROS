#ifndef MROSMPL_VARIADIC_MAX_ELEMENT_HPP
#define MROSMPL_VARIADIC_MAX_ELEMENT_HPP

#include <mros/mpl/variadic/min_element.hpp>
#include <mros/mpl/bind.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarMaxMin
 * \class max_element
 * \brief Compute the index of the largest element in a sequence
 * \param Cmp the comparator function; `Cmp<A,B>::type::value` must be
convertible to bool. Defaults to \ref mros::mpl::less
 * \param Args... the input sequence
 * \return `max_element<...>::type` is an
`std::integral_constant<std::size_t,v>` where `v` is the 0-based index of the
maximum element
 * \sa mros::mpl::max_element
 */
template<template<class ... > class Cmp, class ... Args>
struct max_element :
    min_element< bind<Cmp, arg2, arg1 >::template eval_t, Args... > {};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_MAX_ELEMENT_HPP
