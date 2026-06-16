#ifndef MROS_CLASS_LOADER__CONSOLE_BRIDGE_COMPATIBILITY_HPP_
#define MROS_CLASS_LOADER__CONSOLE_BRIDGE_COMPATIBILITY_HPP_

#include <mros/mros.h>

#ifndef MROS_CONSOLE_BRIDGE_logError
# define MROS_CONSOLE_BRIDGE_logError(fmt, ...)  \
  mros::mtrace(mros::mros_msgs::Log::ERROR, __FILE__, __LINE__, __func__, false, fmt, ##__VA_ARGS__)
#endif

#ifndef MROS_CONSOLE_BRIDGE_logWarn
# define MROS_CONSOLE_BRIDGE_logWarn(fmt, ...)   \
  mros::mtrace(mros::mros_msgs::Log::WARN, __FILE__, __LINE__, __func__, false, fmt, ##__VA_ARGS__)
#endif

#ifndef MROS_CONSOLE_BRIDGE_logInform
# define MROS_CONSOLE_BRIDGE_logInform(fmt, ...) \
  mros::mtrace(mros::mros_msgs::Log::INFO, __FILE__, __LINE__, __func__, false, fmt, ##__VA_ARGS__)
#endif

#ifndef MROS_CONSOLE_BRIDGE_logDebug
# define MROS_CONSOLE_BRIDGE_logDebug(fmt, ...)  \
  mros::mtrace(mros::mros_msgs::Log::DEBUG, __FILE__, __LINE__, __func__, false, fmt, ##__VA_ARGS__)
#endif

#endif  // MROS_CLASS_LOADER__CONSOLE_BRIDGE_COMPATIBILITY_HPP_
