#ifndef MROSMPL_VARIADIC_REPLACE_HPP
#define MROSMPL_VARIADIC_REPLACE_HPP

#include <mros/mpl/variadic/replace_if.hpp>
#include <mros/mpl/bind.hpp>
#include <mros/mpl/equal_to.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class replace
 * \brief Replace all the elements in the input sequence equal to *Old* with
*New*
 * \param Old The type to be replaced
 * \param New The new type
 * \param Out The type of the output sequence, defaults to the same kind of the
input sequence
 * \param Args... The input sequence
 * \return `replace<...>::type` is a type templated from `Out`
 * \note The comparison is done with \ref mros::mpl::equal_to - it can be
specialized
 * \sa mros::mpl::replace
 */
template<class Old,
        class New,
        template<class...> class Out,
        class ... Args>
struct replace :
    replace_if<bind<equal_to, arg1, Old>::template eval_t, New, Out, Args...>
{};


} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_REPLACE_HPP
