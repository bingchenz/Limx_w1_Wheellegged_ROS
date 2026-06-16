#ifndef MROSMPL_VARIADIC_UNIQUE_HPP
#define MROSMPL_VARIADIC_UNIQUE_HPP

#include <mros/mpl/variadic/remove.hpp>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class unique
 * \brief Produces a sequence of unique elements from the input sequence,
preserving the ordering.
 * \param Out the output sequence type - defaults to the same kind of the input
sequence.
 * \param Args... The input sequence.
 * \return `unique<...>::type` is a type templated from `Out` which contains the
resulting sequence.
 * \note Only the first (leftmost) duplicate is mantained in the output
sequence.
 * \sa mros::mpl::unique
 */
template<template<class ...> class Out, class ... Args> struct unique;

template<template<class ...> class Out, class Head, class ... Tail>
struct unique<Out, Head, Tail...> {
private:
    template<class ... Ts>
    struct impl {
        template<class ... Us> using next = unique<Out, Us...>;
        typedef typename remove<Head, next, Tail...>::type::
            template impl<Ts..., Head>::type type;
    };

    template<template<class...> class, class...> friend struct unique;

public:
    typedef typename impl<>::type type;

};

template<template<class ...> class Out> struct unique<Out> {
private:
    template<class ... Ts>
    struct impl {
        typedef Out<Ts...> type;
    };

    template<template<class...> class, class...> friend struct unique;

public:
    typedef typename impl<>::type type;
};


} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_UNIQUE_HPP
