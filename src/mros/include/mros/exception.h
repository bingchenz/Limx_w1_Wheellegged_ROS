#ifndef MROS_EXCEPTION_H
#define MROS_EXCEPTION_H

#include <stdexcept>

namespace mros
{
class Exception : public std::runtime_error
{
public:
  Exception(const std::string& what)
  : std::runtime_error(what)
  {}
};

} // namespace ros

#endif

