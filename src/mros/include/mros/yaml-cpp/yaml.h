#ifndef MROS_YAML_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define MROS_YAML_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include "mros/yaml-cpp/parser.h"
#include "mros/yaml-cpp/emitter.h"
#include "mros/yaml-cpp/emitterstyle.h"
#include "mros/yaml-cpp/stlemitter.h"
#include "mros/yaml-cpp/exceptions.h"

#include "mros/yaml-cpp/node/node.h"
#include "mros/yaml-cpp/node/impl.h"
#include "mros/yaml-cpp/node/convert.h"
#include "mros/yaml-cpp/node/iterator.h"
#include "mros/yaml-cpp/node/detail/impl.h"
#include "mros/yaml-cpp/node/parse.h"
#include "mros/yaml-cpp/node/emit.h"

namespace MROSYAML {
  template<typename T>
  void operator >> (const MROSYAML::Node& node, T& i) {
    i = node.as<T>();
  }
}

#endif  // MROS_YAML_H_62B23520_7C8E_11DE_8A39_0800200C9A66
