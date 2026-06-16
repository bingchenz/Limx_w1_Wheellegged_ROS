#ifndef MROSMPL_ACCUMULATE_HPP
#define MROSMPL_ACCUMULATE_HPP

#include <mros/mpl/left_fold.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqFold
 * \class accumulate
 * \brief Alias for left_fold.
 * \see left_fold
 * \sa variadic::accumulate
 */
template<class Seq, template<class ... > class F>
struct accumulate : left_fold<Seq, F> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_ACCUMULATE_HPP
