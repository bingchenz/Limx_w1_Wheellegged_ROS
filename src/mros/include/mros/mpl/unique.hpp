#ifndef MROSMPL_UNIQUE_HPP
#define MROSMPL_UNIQUE_HPP

#include <mros/mpl/variadic/unique.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class unique
 * \brief Produces a sequence of unique elements from the input sequence,
preserving the ordering.
 * \param Sequence The input sequence.
 * \param Out the output sequence type - defaults to the same kind of the input
sequence.
 * \return `unique<...>::type` is a type templated from `Out` which contains the
resulting sequence.
 * \note Only the first (leftmost) duplicate is mantained in the output
sequence.
 * \sa variadic::unique
 */
template<class Sequence,
        template<class ...> class Out = as_sequence<Sequence>::template rebind>
struct unique : unique<as_sequence_t<Sequence>, Out> {};

template<template<class ...> class Out, class ... Args>
struct unique< sequence<Args...>, Out> : variadic::unique<Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_UNIQUE_HPP
