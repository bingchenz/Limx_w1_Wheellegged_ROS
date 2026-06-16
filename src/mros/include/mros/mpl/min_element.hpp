#ifndef MROSMPL_MIN_ELEMENT_HPP
#define MROSMPL_MIN_ELEMENT_HPP

#include <mros/mpl/variadic/min_element.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/less.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqMaxMin
 * \class min_element
 * \brief Compute the index of the smallest element in a sequence
 * \param Sequence the input sequence
 * \param Cmp the comparator function; `Cmp<A,B>::type::value` must be
convertible to bool. Defaults to \ref mros::mpl::less
 * \return `min_element<...>::type` is an
`std::integral_constant<std::size_t,v>` where `v` is the 0-based index of the
minimum element
 * \sa variadic::min_element
 */
template<class Sequence, template<class ... > class Cmp = less>
struct min_element : min_element<as_sequence_t<Sequence>, Cmp > {};

template<template<class ... > class Cmp, class ... Args>
struct min_element<sequence<Args...>, Cmp> :
    variadic::min_element<Cmp, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_MIN_ELEMENT_HPP
