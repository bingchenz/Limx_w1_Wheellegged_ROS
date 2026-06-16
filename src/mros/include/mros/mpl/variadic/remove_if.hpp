#ifndef MROSMPL_VARIADIC_REMOVE_IF_HPP
#define MROSMPL_VARIADIC_REMOVE_IF_HPP

#include <mros/mpl/variadic/copy_if.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/logical_not.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class remove_if
 * \brief Remove the elements from the input sequence if they satisfy a given
predicate
 * \param F The predicate, `F<T>::type::value` must be convertible to bool
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \param Args... The input sequence
 * \return `remove_if<...>::type` is a type templated from `Out` which contains
the new sequence
 * \sa mros::mpl::remove
 */
template<template<class ... T> class F,
        template<class ...> class Out,
        class ... Args>
struct remove_if :
    copy_if< bind<logical_not, bind<F, arg1> >::template eval, Out, Args...> {};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_REMOVE_IF_HPP
