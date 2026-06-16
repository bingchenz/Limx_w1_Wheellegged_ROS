#ifndef MROS_TF_NONCOPYABLE_H
#define MROS_TF_NONCOPYABLE_H

namespace mros
{
namespace tf
{
class noncopyable {
protected:
  noncopyable() = default;
  ~noncopyable() = default;
private:
  noncopyable(const noncopyable&) = delete;
  const noncopyable& operator=( const noncopyable& ) = delete;
};
}
}

#endif

