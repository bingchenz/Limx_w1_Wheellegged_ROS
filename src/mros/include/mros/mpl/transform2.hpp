#ifndef MROSMPL_TRANSFORM2_HPP
#define MROSMPL_TRANSFORM2_HPP

#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/transform_many.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class transform2
 * \brief Transform two input sequences using a function
 * \param Sequence1 the first input sequence
 * \param Sequence2 the second input sequence
 * \param F The transform function. `F<T,U>::type` must be a valid expression
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \return `transform2<...>::type` is a type templated from `Out` which contains
the transformed types
 */
template < class Sequence1,
            class Sequence2,
            template<class ...> class F,
            template<class ...> class Out =
                as_sequence<Sequence1>::template rebind >
struct transform2 : transform_many<F, Out, Sequence1, Sequence2> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_TRANSFORM2_HPP
