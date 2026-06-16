#ifndef MROSMPL_RIGHT_FOLD_HPP
#define MROSMPL_RIGHT_FOLD_HPP

#include <mros/mpl/variadic/right_fold.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqFold
 * \class right_fold
 * \brief Collapses a sequence starting from right using a functor.
 * \param Sequence The input sequence
 * \param F The functor; `F<T,U>` must be a valid expression
 * \return A type which is the result of `F(A1, F(A2,F(A3, ... ) ) )`
 * \sa variadic::right_fold
 */
template<class Sequence, template<class ...> class F>
struct right_fold : right_fold< as_sequence_t<Sequence>, F> {};

template<class ... Ts, template<class ...> class F>
struct right_fold<sequence<Ts...>, F> : variadic::right_fold<F, Ts...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_RIGHT_FOLD_HPP
