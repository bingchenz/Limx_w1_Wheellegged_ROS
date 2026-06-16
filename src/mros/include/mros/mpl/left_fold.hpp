#ifndef MROSMPL_LEFT_FOLD_HPP
#define MROSMPL_LEFT_FOLD_HPP

#include <mros/mpl/variadic/left_fold.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqFold
 * \class left_fold
 * \brief Collapses a sequence starting from left using a functor.
 * \param Sequence The input sequence
 * \param F The functor; `F<T,U>` must be a valid expression
 * \return A type which is the result of `F( ... F(F(A1,A2),A3) .. )`
 * \sa variadic::left_fold
 */
template<class Sequence, template<class ...> class F>
struct left_fold : left_fold< as_sequence_t<Sequence>, F> {};

template<class ... Ts, template<class ...> class F>
struct left_fold<sequence<Ts...>, F> : variadic::left_fold<F, Ts...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LEFT_FOLD_HPP
