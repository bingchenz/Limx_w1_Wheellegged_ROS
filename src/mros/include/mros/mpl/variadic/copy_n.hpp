#ifndef MROSMPL_VARIADIC_COPY_N_HPP
#define MROSMPL_VARIADIC_COPY_N_HPP

#include <cstddef>

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class copy_n
 * \brief Copy the first n elements from the input sequence.
 * \param n The number of elements to be copied
 * \param Out The output sequence type, defaults to the same kind of the input
sequence
 * \param Args... the input sequence
 * \return `copy_n<...>::type` is a type templated from `Out` which is
constructed with the first n types of the input sequence
 * \sa mros::mpl::copy_n
 */
template<std::size_t n, template<class ...> class Out, class ... Args>
struct copy_n;

template<std::size_t n,
        template<class ...> class Out,
        class Head, class ... Tail>
struct copy_n<n, Out, Head, Tail...> {
private:
    template<class ... CopiedElements> struct impl {
        typedef typename copy_n < n - 1, Out, Tail... >::template
            impl<CopiedElements..., Head>::type type;
    };

    template<std::size_t, template<class ...> class, class ...>
    friend struct copy_n;

public:
    static_assert( n <= 1 + sizeof...( Tail ), "n overflow" );
    typedef typename impl<>::type type;
};

template<template<class ...> class Out, class Head, class ... Tail>
struct copy_n<0, Out, Head, Tail...> {
private:
    template<class ... CopiedElements> struct impl {
        typedef Out<CopiedElements...> type;
    };

    template<std::size_t, template<class ...> class, class ...>
    friend struct copy_n;

public:
    typedef typename impl<>::type type;
};

template<template<class ...> class Out> struct copy_n<0, Out> {
private:
    template<class ... CopiedElements> struct impl {
        typedef Out<CopiedElements...> type;
    };

    template<std::size_t, template<class ...> class, class ...>
    friend struct copy_n;

public:
    typedef typename impl<>::type type;
};


} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_COPY_N_HPP
