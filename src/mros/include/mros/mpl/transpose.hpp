#ifndef MROSMPL_TRANSPOSE_HPP
#define MROSMPL_TRANSPOSE_HPP

#include <mros/mpl/variadic/all_of.hpp>
#include <mros/mpl/variadic/at.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/is_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/variadic/all_of.hpp>
#include <mros/mpl/size.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/equal_to.hpp>
#include <mros/mpl/int.hpp>
#include <mros/mpl/at.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class transpose
 * \brief Transpose a sequence of sequences
 * \param SequenceOfSequences The sequence of sequences which shall be
transposed
 * \param OutOuter The type of the outer output sequence
 * \param OutInner The type of the inner output sequence
 */
template < class SequenceOfSequences,
           template<class ...> class OutOuter =
                as_sequence<SequenceOfSequences>::template rebind,
           template<class ...> class OutInner =
                as_sequence<typename at<0,SequenceOfSequences>::type>::
                    template rebind >
struct transpose :
    transpose< as_sequence_t<SequenceOfSequences>, OutOuter, OutInner > {};

template< class ... Sequences,
          template<class ...> class OutOuter,
          template<class ...> class OutInner>
class transpose< sequence<Sequences...>, OutOuter, OutInner> {
    static_assert( variadic::all_of<is_sequence, Sequences...>::value,
        "transpose: not all the elements of the main sequence are sequences" );

    static_assert( sizeof...( Sequences ) > 0,
        "transpose is undefined on empty sequences" );

    enum {size = mros::mpl::size<
            typename variadic::at<0,Sequences...>::type>::value};

    static_assert( variadic::all_of <
                   bind < equal_to, int_<size>,
                   bind<mros::mpl::size, arg1> >::
                       template eval, Sequences...>::value,
                   "transpose: all the sequences must have the same size" );

    template<std::size_t i, class ... Bound>
    struct impl {
        typedef OutInner< typename at<i-1, Sequences>::type ... > cur_t;
        typedef typename impl < i - 1, cur_t, Bound...>::type type;
    };

    template<class ... Bound>
    struct impl<0, Bound...> {
        typedef OutOuter<Bound...> type;
    };

public:
    typedef typename impl<size>::type type;
};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_TRANSPOSE_HPP
