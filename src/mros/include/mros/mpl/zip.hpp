#ifndef MROSMPL_ZIP_HPP
#define MROSMPL_ZIP_HPP

#include <mros/mpl/transpose.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup SeqModAlgs
 * \class zip
 * \brief Construct a single sequence by zipping together multiple sequences
 * \param OutSequence The type of the output sequence
 * \param ZipType The type of the inner sequence
 * \param Sequences... The input sequences
 */
template<template<class ...> class OutSequence,
        template<class ...> class ZipType,
        class ... Sequences>
struct zip : transpose< sequence<Sequences...>, OutSequence, ZipType> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_ZIP_HPP
