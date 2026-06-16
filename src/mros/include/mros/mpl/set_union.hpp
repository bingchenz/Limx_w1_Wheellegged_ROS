#ifndef MROSMPL_SET_UNION_HPP
#define MROSMPL_SET_UNION_HPP

#include <mros/mpl/variadic/unique.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqSet
 * \class set_union
 * \brief Computes the union of two sets
 * \param SequenceA The sequence which represents the first set - duplicates are
ignored
 * \param SequenceB The sequence which represents the second set - duplicates
are ignored
 * \param Out the output sequence type - defaults to the same kind of
`SequenceA`
 * \return A type templated from `Out` which contains the resulting sequence
 * \note If `seq<A...>` and `seq<B...>` are the two input sequences, the
resulting sequence is constructed as `unique< seq<A...,B...> >`
 */
template<class SequenceA,
        class SequenceB,
        template<class ...> class Out = as_sequence<SequenceA>::template rebind>
struct set_union :
    set_union< as_sequence_t<SequenceA>, as_sequence_t<SequenceB>, Out> {};

template<class ... Ts, class ... Us, template<class ...> class Out>
struct set_union<sequence<Ts...>, sequence<Us...>, Out> :
    variadic::unique<Out, Ts..., Us...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SET_UNION_HPP
