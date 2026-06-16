#ifndef MROSMPL_COPY_HPP
#define MROSMPL_COPY_HPP

#include <mros/mpl/variadic/copy.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class copy
 * \brief Copy the elements from the input sequence to the output sequence
 * \param SequenceIn The input sequence
 * \param Out The output sequence type - defaults to the same sequence kind of
the input sequence
 * \return `copy<...>::type` is a type templated from `Out` which is constructed
with the elements of SequenceIn.
 * \sa variadic::copy
 */
template< class SequenceIn,
    template<class ...> class Out = as_sequence<SequenceIn>::template rebind>
struct copy : copy<as_sequence_t<SequenceIn>, Out> {};

template<template<class ...> class Out, class ... Args>
struct copy<sequence<Args...>, Out>  : variadic::copy<Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_COPY_HPP
