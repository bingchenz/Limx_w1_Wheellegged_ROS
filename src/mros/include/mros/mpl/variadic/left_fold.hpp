#ifndef MROSMPL_VARIADIC_LEFT_FOLD_HPP
#define MROSMPL_VARIADIC_LEFT_FOLD_HPP

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarFold
 * \class left_fold
 * \brief Collapses a sequence starting from left using a functor.
 * \param F The functor; `F<T,U>` must be a valid expression
 * \param Args... The input sequence
 * \return A type which is the result of `F( ... F(F(A1,A2),A3) .. )`
 * \sa mros::mpl::left_fold
 */
template<template<class ...> class Op, class ... Args> struct left_fold;

template<template<class ...> class Op, class Head, class Next, class ... Tail>
struct left_fold<Op, Head, Next, Tail...> {
    typedef typename left_fold <
        Op,
        typename Op<Head, Next>::type,
        Tail... >::type type;
};

template<template<class ...> class Op, typename T>
struct left_fold<Op, T> {
    typedef T type;
};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_LEFT_FOLD_HPP
