#ifndef MROS_REALTIME_TOOLS__REALTIME_CLOCK_H_
#define MROS_REALTIME_TOOLS__REALTIME_CLOCK_H_

#include <mros/mros.h>

#include <mutex>
#include <thread>

namespace mros
{
namespace realtime_tools
{

class RealtimeClock
{
 public:
  RealtimeClock();
  ~RealtimeClock();

  mros::Time getSystemTime(const mros::Time& realtime_time);
  void loop();


 private:
  unsigned int lock_misses_ = 0;
  mros::Time system_time_;
  mros::Duration clock_offset_;

  mros::Time last_realtime_time_;
  bool running_ = false;
  bool initialized_ = false;
  std::mutex mutex_;
  std::thread thread_;



}; // class
}
}// namespace

#endif
