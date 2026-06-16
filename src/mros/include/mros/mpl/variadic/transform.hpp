#ifndef MROSMPL_VARIADIC_TRANSFORM_HPP
#define MROSMPL_VARIADIC_TRANSFORM_HPP

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class transform
 * \brief Transform an input sequence using a transform function
 * \param F The transform function. `F<T>::type` must be a valid expression
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \param Args... the input sequence
 * \return `transform<...>::type` is a type templated from `Out` which contains
the transformed types
 * \sa mros::mpl::transform
 */
template<template<class ... T> class F,
        template<class ... > class Out,
        class ... Args> struct transform;

template< template<class ... T> class F,
        template<class ... > class Out,
        class ... Args>
struct transform {
    typedef Out< typename F<Args>::type ... > type;
};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_TRANSFORM_HPP
