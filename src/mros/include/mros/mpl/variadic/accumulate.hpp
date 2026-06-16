// Copyright (C) 2013, Ennio Barbaro.
#ifndef MROSMPL_VARIADIC_ACCUMULATE_HPP
#define MROSMPL_VARIADIC_ACCUMULATE_HPP

#include <mros/mpl/variadic/left_fold.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarFold
 * \brief Alias for left_fold.
 * \see left_fold
 * \sa mros::mpl::accumulate
 */
template<template<class ...> class Op, class ... Args>
using accumulate = left_fold<Op, Args...>;

} // namespace variadic
} // namespace mpl
} // namespace mros


#endif // MROSMPL_VARIADIC_ACCUMULATE_HPP
