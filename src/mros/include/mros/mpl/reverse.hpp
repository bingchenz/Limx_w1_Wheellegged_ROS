#ifndef MROSMPL_REVERSE_HPP
#define MROSMPL_REVERSE_HPP

#include <mros/mpl/variadic/reverse.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class reverse
 * \brief Reverse the input sequence
 * \param Sequence the input sequence
 * \param Out the output sequence type, defaults to the same kind of the input
sequence type
 * \return `reverse<...>::type` is a type templated from `Out` which contains
the reversed sequence
 * \sa variadic::reverse
 */
template<class Sequence,
        template<class ...> class Out = as_sequence<Sequence>::template rebind>
struct reverse : reverse< as_sequence_t<Sequence>, Out> {};

template<template<class ...> class Out, class ... Args>
struct reverse<sequence<Args...>, Out> : variadic::reverse<Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_REVERSE_HPP
