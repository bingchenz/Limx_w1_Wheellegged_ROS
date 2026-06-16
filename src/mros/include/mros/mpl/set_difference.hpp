#ifndef MROSMPL_SET_DIFFERENCE_HPP
#define MROSMPL_SET_DIFFERENCE_HPP

#include <mros/mpl/variadic/remove_if.hpp>
#include <mros/mpl/variadic/count.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>
#include <mros/mpl/bind.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqSet
 * \class set_difference
 * \brief Computes the difference between two sets
 * \param SequenceA The sequence which represents the first set - duplicates are
ignored
 * \param SequenceB The sequence which represents the second set - duplicates
are ignored
 * \param Out the output sequence type - defaults to the same kind of
`SequenceA`
 * \return A type templated from `Out` which contains the resulting sequence
 * \note The ordering of the first sequence is preserved
 */
template<class SequenceA,
        class SequenceB,
        template<class ...> class Out = as_sequence<SequenceA>::template rebind>
struct set_difference :
    set_difference< as_sequence_t<SequenceA>, as_sequence_t<SequenceB>, Out> {};

template<class ... Ts,
        class ... Us,
        template<class ...> class Out>
struct set_difference<sequence<Ts...>, sequence<Us...>, Out> :
        variadic::remove_if<
            bind<variadic::count, arg1, Us...>::template eval_t,
            Out,
            Ts...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SET_DIFFERENCE_HPP
