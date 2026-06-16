#ifndef MROSMPL_REPLACE_HPP
#define MROSMPL_REPLACE_HPP

#include <mros/mpl/variadic/replace.hpp>
#include <mros/mpl/as_sequence.hpp>
#include <mros/mpl/sequence.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class replace
 * \brief Replace all the elements in the input sequence equal to *Old* with
*New*
 * \param SequenceIn The input sequence
 * \param Old The type to be replaced
 * \param New The new type
 * \param Out The type of the output sequence, defaults to the same kind of the
input sequence
 * \return `replace<...>::type` is a type templated from `Out`
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa variadic::replace
 */
template<class SequenceIn,
        class Old,
        class New,
        template<class ...> class Out =
            as_sequence<SequenceIn>::template rebind>
struct replace : replace<as_sequence_t<SequenceIn>, Old, New, Out> {};

template<class Old, class New, template<class ...> class Out, class ... Args>
struct replace<sequence<Args...>, Old, New, Out> :
    variadic::replace<Old, New, Out, Args...> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_REPLACE_HPP
