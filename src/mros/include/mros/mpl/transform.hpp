#ifndef MROSMPL_TRANSFORM_HPP
#define MROSMPL_TRANSFORM_HPP

#include <mros/mpl/variadic/transform.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class transform
 * \brief Transform an input sequence using a transform function
 * \param Sequence the input sequence
 * \param F The transform function. `F<T>::type` must be a valid expression
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \return `transform<...>::type` is a type templated from `Out` which contains
the transformed types
 * \sa variadic::transform
 */
template<class Sequence,
        template<class ... T> class F, template<class ... > class Out =
            as_sequence<Sequence>::template rebind>
struct transform : transform<as_sequence_t<Sequence>, F, Out> {};

template<template<class ... T> class F,
        template<class ... > class Out,
        class ... Args>
struct transform<sequence<Args...>, F, Out> :
    variadic::transform<F, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_TRANSFORM_HPP
