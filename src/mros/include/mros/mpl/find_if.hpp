#ifndef MROSMPL_FIND_IF_HPP
#define MROSMPL_FIND_IF_HPP

#include <mros/mpl/variadic/find_if.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class find_if Compute the index of a the first element in the sequence which
satisfies a given predicate
 * \param Sequence The input sequence
 * \param F The test predicate - `F<T>::type::value` shall be convertible to
bool
 * \return `find_if<...>::type` is `std::integral_constant<std::size_t,v>` where
`v` is the 0-based index of the first element which satisfy `F`. If no such
element exists, `v` is `size<Sequence>::value`.
 * \sa variadic::find_if
 */
template<class Sequence, template<class ... T> class F>
struct find_if : find_if<as_sequence_t<Sequence>, F > {};

template<template<class ... T> class F, class ... Args>
struct find_if<sequence<Args...>, F> : variadic::find_if<F, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_FIND_IF_HPP
