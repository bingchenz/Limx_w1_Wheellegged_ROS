#ifndef MROSMPL_INSERT_HPP
#define MROSMPL_INSERT_HPP

#include <mros/mpl/variadic/erase.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/join.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqAlgsIntr
 * \class insert
 * \brief Insert a subsequence into a given sequence at a given position
 * \param Pos The insertion position in the main sequence
 * \param SubSeq The subsequence
 * \param Seq The main sequence
 * \param Out The output sequence type
 */
template < std::size_t Pos,
        class SubSeq,
        class Seq,
        template<class ...> class Out = as_sequence<Seq>::template rebind>
struct insert : insert<Pos, as_sequence_t<SubSeq>, as_sequence_t<Seq>, Out> {};

template< std::size_t Pos, class ... SubSeqArgs, class ... SeqArgs,
template<class...> class Out>
class insert<Pos, sequence<SubSeqArgs...>, sequence<SeqArgs...>, Out> {
    template<class ... Us>
    using head_seq = sequence<Us ..., SubSeqArgs ... >;

    typedef typename variadic::erase<Pos, sizeof ...( SeqArgs ), head_seq,
SeqArgs ... >::type head;
    typedef typename variadic::erase<0, Pos, sequence, SeqArgs ... >::type tail;

public:
    typedef typename join<Out<>, head, tail>::type type;
};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_INSERT_HPP
