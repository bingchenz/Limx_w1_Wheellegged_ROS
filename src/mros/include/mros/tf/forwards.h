#ifndef MROS_TF_FORWARDS_H
#define MROS_TF_FORWARDS_H
#include <string>
#include <vector>
#include <map>
#include <set>
#include <list>
#include <deque>
#include <thread>
#include <functional>
#include <memory>
#include <mutex>
#include <type_traits>
#include "mros/mros.h"
#include "mros/os/time.h"
#include "mros/os/duration.h"

namespace mros
{
namespace tf
{
typedef std::shared_ptr<void> VoidPtr;
typedef std::weak_ptr<void> VoidWPtr;
typedef std::shared_ptr<void const> VoidConstPtr;
typedef std::weak_ptr<void const> VoidConstWPtr;

class Header;

typedef std::vector<std::pair<std::string, std::string> > VP_string;
typedef std::vector<std::string> V_string;
typedef std::set<std::string> S_string;
typedef std::map<std::string, std::string> M_string;
typedef std::pair<std::string, std::string> StringPair;

class CallbackQueue;
class CallbackQueueInterface;
class CallbackInterface;
typedef std::shared_ptr<CallbackInterface> CallbackInterfacePtr;

/**
 * \brief Structure passed as a parameter to the callback invoked by a mros::Timer
 */
struct TimerEvent
{
  mros::Time last_expected;                     ///< In a perfect world, this is when the last callback should have happened
  mros::Time last_real;                         ///< When the last callback actually happened

  mros::Time current_expected;                  ///< In a perfect world, this is when the current callback should be happening
  mros::Time current_real;                      ///< This is when the current callback was actually called (Time::now() as of the beginning of the callback)

  struct
  {
    mros::Duration last_duration;           ///< How long the last callback ran for
  } profile;
};
typedef std::function<void(const TimerEvent&)> TimerCallback;

}
}

#endif
