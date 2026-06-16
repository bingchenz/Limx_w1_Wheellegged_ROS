#ifndef MROSMPL_REMOVE_IF_HPP
#define MROSMPL_REMOVE_IF_HPP

#include <mros/mpl/variadic/remove_if.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class remove_if
 * \brief Remove the elements from the input sequence if they satisfy a given
predicate
 * \param Sequence The input sequence
 * \param F The predicate, `F<T>::type::value` must be convertible to bool
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \return `remove_if<...>::type` is a type templated from `Out` which contains
the new sequence
 * \sa variadic::remove_if
 */
template<class Sequence,
        template<class ... T> class F,
        template<class ...> class Out = as_sequence<Sequence>::template rebind>
struct remove_if : remove_if<as_sequence_t<Sequence>, F, Out> {};

template<template<class ... T> class F,
        template<class ...> class Out,
        class ... Args>
struct remove_if<sequence<Args...>, F, Out> :
    variadic::remove_if<F, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_REMOVE_IF_HPP
