#ifndef MROSMPL_MAX_ELEMENT_HPP
#define MROSMPL_MAX_ELEMENT_HPP

#include <mros/mpl/variadic/max_element.hpp>
#include <mros/mpl/less.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqMaxMin
 * \class max_element
 * \brief Compute the index of the largest element in a sequence
 * \param Sequence the input sequence
 * \param Cmp the comparator function; `Cmp<A,B>::type::value` must be
convertible to bool. Defaults to \ref mros::mpl::less
 * \return `max_element<...>::type` is an
`std::integral_constant<std::size_t,v>` where `v` is the 0-based index of the
maximum element
 * \sa variadic::max_element
 */
template<class Sequence, template<class ... > class Cmp = less>
struct max_element : max_element<as_sequence_t<Sequence>, Cmp > {};

template<template<class ... > class Cmp, class ... Args>
struct max_element<sequence<Args...>, Cmp > :
    variadic::max_element<Cmp, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_MAX_ELEMENT_HPP
