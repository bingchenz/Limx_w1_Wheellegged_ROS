/*
 * The log output format is as follows:
 * 2021-11-10 09:03:05.251 D/NodeName(100/1001): File.cpp(98) clk(sec.nsec) log_content ......
 * 2021-11-10 09:03:05.251 I/NodeName(100/1001): File.cpp(98) clk(sec.nsec) log_content ......
 * 2021-11-10 09:03:05.251 W/NodeName(100/1001): File.cpp(98) clk(sec.nsec) log_content ......
 * 2021-11-10 09:03:05.251 E/NodeName(100/1001): File.cpp(98) clk(sec.nsec) log_content ......
 *
 */

#ifndef RBTCOMMON_LOG_H_
#define RBTCOMMON_LOG_H_
#include "mros/mros.h"
#include "mros/param.h"
#include "mros/filesystem.h"
#include "mros/os/time.h"
#include "mros/mros_msgs/Log.h"

namespace rbtcommon {
void mtrace(int level, char const *file, int line, char const *func, const char *chfr, ...);

#define RBTLOGD(fmt, args...) rbtcommon::mtrace(mros::mros_msgs::Log::DEBUG, __FILE__, __LINE__, __func__, fmt, ##args)
#define RBTLOGI(fmt, args...) rbtcommon::mtrace(mros::mros_msgs::Log::INFO, __FILE__, __LINE__, __func__, fmt, ##args)
#define RBTLOGW(fmt, args...) rbtcommon::mtrace(mros::mros_msgs::Log::WARN, __FILE__, __LINE__, __func__, fmt, ##args)
#define RBTLOGE(fmt, args...) rbtcommon::mtrace(mros::mros_msgs::Log::ERROR, __FILE__, __LINE__, __func__, fmt, ##args)
#define RBTLOGF(fmt, args...) rbtcommon::mtrace(mros::mros_msgs::Log::FATAL, __FILE__, __LINE__, __func__, fmt, ##args)

#define RBTASSERT(cond, ...)  do{ if(__builtin_expect(!(cond), 1)) { RBTLOGF(__VA_ARGS__); sleep(1); mros::shutdown(); abort();} } while(0)
#define RBTABORT(...)    do{ RBTLOGF(__VA_ARGS__); sleep(1); mros::shutdown(); abort();} while(0)


#define RBTLOGI_ONCE(THROTTLE /* seconds */, fmt, args...) do { \
  static double __once_time = -1.0f; \
  double __once_tem_sec =(mros::Time::WallTime().toSec() - __once_time); \
  if((__once_tem_sec > (THROTTLE)) || (__once_tem_sec < 0.0f) || (__once_time < 0)) { \
    __once_time = mros::Time::WallTime().toSec(); \
    rbtcommon::mtrace(mros::mros_msgs::Log::INFO, __FILE__, __LINE__, __func__, fmt, ##args); \
  } \
} while(0)
#define RBTLOGW_ONCE(THROTTLE /* seconds */, fmt, args...) do { \
  static double __once_time = -1.0f; \
  double __once_tem_sec =(mros::Time::WallTime().toSec() - __once_time); \
  if((__once_tem_sec > (THROTTLE)) || (__once_tem_sec < 0.0f) || (__once_time < 0)) { \
    __once_time = mros::Time::WallTime().toSec(); \
    rbtcommon::mtrace(mros::mros_msgs::Log::WARN, __FILE__, __LINE__, __func__, fmt, ##args); \
  } \
} while(0)
#define RBTLOGE_ONCE(THROTTLE /* seconds */, fmt, args...) do { \
  static double __once_time = -1.0f; \
  double __once_tem_sec =(mros::Time::WallTime().toSec() - __once_time); \
  if((__once_tem_sec > (THROTTLE)) || (__once_tem_sec < 0.0f) || (__once_time < 0)) { \
    __once_time = mros::Time::WallTime().toSec(); \
    rbtcommon::mtrace(mros::mros_msgs::Log::ERROR, __FILE__, __LINE__, __func__, fmt, ##args); \
  } \
} while(0)
#define RBTLOGD_ONCE(THROTTLE /* seconds */, fmt, args...) do { \
  static double __once_time = -1.0f; \
  double __once_tem_sec =(mros::Time::WallTime().toSec() - __once_time); \
  if((__once_tem_sec > (THROTTLE)) || (__once_tem_sec < 0.0f) || (__once_time < 0)) { \
    __once_time = mros::Time::WallTime().toSec(); \
    rbtcommon::mtrace(mros::mros_msgs::Log::DEBUG, __FILE__, __LINE__, __func__, fmt, ##args); \
  } \
} while(0)
#define RBTLOGF_ONCE(THROTTLE /* seconds */, fmt, args...) do { \
  static double __once_time = -1.0f; \
  double __once_tem_sec =(mros::Time::WallTime().toSec() - __once_time); \
  if((__once_tem_sec > (THROTTLE)) || (__once_tem_sec < 0.0f) || (__once_time < 0)) { \
    __once_time = mros::Time::WallTime().toSec(); \
    rbtcommon::mtrace(mros::mros_msgs::Log::FATAL, __FILE__, __LINE__, __func__, fmt, ##args); \
  } \
} while(0)

void set_log_level(int level);

void set_log_size(int size);

} //

#endif


