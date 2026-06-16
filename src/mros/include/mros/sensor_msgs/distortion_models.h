#ifndef _MROS_SENSOR_MSGS_DISTORTION_MODELS_H
#define _MROS_SENSOR_MSGS_DISTORTION_MODELS_H

#include <string>

namespace mros
{
namespace sensor_msgs
{
  namespace distortion_models
  {
    const std::string PLUMB_BOB = "plumb_bob";
    const std::string RATIONAL_POLYNOMIAL = "rational_polynomial";
    const std::string EQUIDISTANT = "equidistant";
  }
}
}

#endif
