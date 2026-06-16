#ifndef MROS_REALTIME_TOOLS__REALTIME_BOX_H__
#define MROS_REALTIME_TOOLS__REALTIME_BOX_H__

#include <mutex>
#include <string>

namespace mros {
namespace realtime_tools {

/*!

  Strongly suggested that you use an std::shared_ptr in this box to
  guarantee realtime safety.

 */
template <class T>
class RealtimeBox
{
public:
  RealtimeBox(const T &initial = T()) : thing_(initial)
  {
  }

  void set(const T &value)
  {
    std::lock_guard<std::mutex> guard(thing_lock_RT_);
    thing_ = value;
  }

  void get(T &ref)
  {
    std::lock_guard<std::mutex> guard(thing_lock_RT_);
    ref = thing_;
  }

private:
  // The thing that's in the box.
  T thing_;

  // Protects access to the thing in the box.  This mutex is
  // guaranteed to be locked for no longer than the duration of the
  // copy, so as long as the copy is realtime safe and the OS has
  // priority inheritance for mutexes, this lock can be safely locked
  // from within realtime.
  std::mutex thing_lock_RT_;
};
}
} // namespace

#endif
