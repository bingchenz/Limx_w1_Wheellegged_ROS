#ifndef MROSMPL_VARIADIC_COPY_HPP
#define MROSMPL_VARIADIC_COPY_HPP

namespace mros {
namespace mpl {
namespace variadic {

/**
 * \ingroup VarModAlgs
 * \class copy
 * \brief Copy the elements from the input sequence to the output sequence
 * \param Out The output sequence type - defaults to the same sequence kind of
the input sequence
 * \param Args... The input sequence
 * \return `copy<...>::type` is a type templated from `Out` which is constructed
with the elements of SequenceIn.
 * \sa mros::mpl::copy
 */
template<template<class ...> class Out, class ... Args>
struct copy {
    typedef Out<Args...> type;
};

} // namespace variadic
} // namespace mpl
} // namespace mros

#endif // MROSMPL_VARIADIC_COPY_HPP
