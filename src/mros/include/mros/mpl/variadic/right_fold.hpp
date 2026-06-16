#ifndef MROSMPL_VARIADIC_RIGHT_FOLD_HPP
#define MROSMPL_VARIADIC_RIGHT_FOLD_HPP

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarFold
 * \class right_fold
 * \brief Collapses a sequence starting from right using a functor.
 * \param F The functor; `F<T,U>` must be a valid expression
 * \param Args... The input sequence
 * \return A type which is the result of `F(A1, F(A2,F(A3, ... ) ) )`
 * \sa mros::mpl::right_fold
 */
template<template<class ...> class Op, class ... Args> struct right_fold;

template<template<class ...> class Op, class Head, class ... Tail>
struct right_fold<Op, Head, Tail...> {
    typedef typename Op < Head,
            typename right_fold<Op, Tail...>::type >::type type;
};

template<template<class ...> class Op, typename T> struct right_fold<Op, T> {
    typedef T type;
};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_RIGHT_FOLD_HPP
