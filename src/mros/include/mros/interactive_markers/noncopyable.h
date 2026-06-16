#ifndef MROS_INTERACTIVE_MARKER_NONCOPYABLE
#define MROS_INTERACTIVE_MARKER_NONCOPYABLE

namespace mros
{
namespace interactive_markers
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
