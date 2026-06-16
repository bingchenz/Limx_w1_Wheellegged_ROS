#ifndef RBTCOMMON_DIAGNOSTICS_H_
#define RBTCOMMON_DIAGNOSTICS_H_
#include <thread>
#include <functional>
#include "mros/mros.h"
#include "mros/param.h"
#include "mros/filesystem.h"
#include "mros/diagnostic_msgs/DiagnosticValue.h"

namespace rbtcommon {

class Diagnostics {
public:
  /**
   * \brief Publish diagnostic message.
   * @param name The component name
   * @param level Level of diagnostic, which can be:
   *        * mros::diagnostic_msgs::DiagnosticValue::OK
   *        * mros::diagnostic_msgs::DiagnosticValue::WARN
   *        * mros::diagnostic_msgs::DiagnosticValue::ERROR
   * @param code The diagnostic code of the component
   * @param message The description of the component
   *
   * return void
   */
  static void publish(const std::string& name, int code, int level = mros::diagnostic_msgs::DiagnosticValue::OK, const std::string& message = "");

  /**
   * \brief Subscribe diagnostics message. 
   * 
   * @param cb Subscribe callback function.
   *
   * return void
   */
  static void subscribe(std::function<void(const mros::diagnostic_msgs::DiagnosticValueConstPtr&)> cb);
private:
  Diagnostics() {}
};
}
#endif
