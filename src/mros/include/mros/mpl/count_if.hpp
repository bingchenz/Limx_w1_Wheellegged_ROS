#ifndef MROSMPL_COUNT_IF_HPP
#define MROSMPL_COUNT_IF_HPP

#include <mros/mpl/variadic/count_if.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqNonModAlgs
 * \class count_if
 * \brief Counts the number of elements which satisfy a given predicate
 * \param Sequence The input sequence
 * \param F The predicate - `F<T>::type::value` shall be convertible to bool
 * \return `count_if<...>::type` is `std::integral_constant<std::size_t,V>`
where `V` is the number of elements in the sequence which satisfy the predicate
`F`.
 * \sa variadic::count_if
 */
template<class Sequence, template<class ... T> class F>
struct count_if : count_if<as_sequence_t<Sequence>, F > {};

template<template<class ... T> class F, class ... Args>
struct count_if<sequence<Args...>, F > : variadic::count_if<F, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_COUNT_IF_HPP
