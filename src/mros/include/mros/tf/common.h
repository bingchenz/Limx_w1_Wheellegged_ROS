#ifndef MROS_TF_COMMON_H
#define MROS_TF_COMMON_H

#include <stdint.h>
#include <assert.h>
#include <stddef.h>
#include <string>
#include <cstdlib>
#include <cstdio>
#include <cerrno>
#include <cassert>
#include <memory>
#include <sys/types.h>
#if !defined(WIN32)
#include <unistd.h>
#include <pthread.h>
#endif
#include <signal.h>
#include <mros/macros.h>

#define MROS_TF_DEFAULT_CACHE_TIME  (10.0)
#define MROS_TF_MAX_GRAPH_DEPTH     (100UL)
#define MROS_TF_DEFAULT_MAX_EXTRAPOLATION_DISTANCE (0ULL)
#define MROS_TF_MIN_INTERPOLATION_DISTANCE (5)
#define MROS_TF_MAX_LENGTH_LINKED_LIST (1000000)
#define MROS_TF_DEFAULT_MAX_STORAGE_TIME  (10.0)

namespace mros
{
namespace tf
{
MROS_DllAPI void disableAllSignalsInThisThread();

}
}

#endif

