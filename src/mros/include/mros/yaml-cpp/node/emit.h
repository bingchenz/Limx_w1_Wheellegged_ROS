#ifndef MROS_NODE_EMIT_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define MROS_NODE_EMIT_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include <string>
#include <iosfwd>

#include "mros/yaml-cpp/dll.h"

namespace MROSYAML {
class Emitter;
class Node;

/**
 * Emits the node to the given {@link Emitter}. If there is an error in writing,
 * {@link Emitter#good} will return false.
 */
MROS_YAML_CPP_API Emitter& operator<<(Emitter& out, const Node& node);

/** Emits the node to the given output stream. */
MROS_YAML_CPP_API std::ostream& operator<<(std::ostream& out, const Node& node);

/** Converts the node to a YAML string. */
MROS_YAML_CPP_API std::string Dump(const Node& node);
}  // namespace MROSYAML

#endif  // MROS_NODE_EMIT_H_62B23520_7C8E_11DE_8A39_0800200C9A66
