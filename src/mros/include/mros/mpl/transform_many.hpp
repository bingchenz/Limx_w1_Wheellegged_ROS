#ifndef MROSMPL_TRANSFORM_MANY_HPP
#define MROSMPL_TRANSFORM_MANY_HPP

#include <mros/mpl/transform.hpp>
#include <mros/mpl/transpose.hpp>
#include <mros/mpl/copy.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class transform_many
 * \brief Transform many input sequences using a function
 * \param F The transform function. `F<Args...>::type`, where
`size<Args...>::value` is the number of input sequences, must be a valid
expression.
 * \param Out The output sequence type
 * \param Sequences... The input sequences
 * \return `transform_many<...>::type` is a type templated from `Out` which
contains the transformed types
 */
template<template<class ...> class F,
        template<class ...> class Out,
        class ... Sequences>
struct transform_many {
    template<class Seq> using F_t = typename copy<Seq, F>::type::type;

    typedef typename transform <
    typename transpose< sequence<Sequences...>, sequence, sequence>::type,
             F_t,
             Out >::type type;
};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_TRANSFORM_MANY_HPP
