#ifndef MROS_TF_PASSTHROUGH_H
#define MROS_TF_PASSTHROUGH_H

#include "mros/tf/simple_filter.h"
#include <vector>
#include <memory>

namespace mros
{
namespace tf
{
/**
 * \brief Simple passthrough filter.  What comes in goes out immediately.
 */
template<typename M>
class PassThrough : public SimpleFilter<M>
{
public:
  typedef std::shared_ptr<M const> MConstPtr;
  typedef MessageEvent<M const> EventType;

  PassThrough()
  {
  }

  template<typename F>
  PassThrough(F& f)
  {
    connectInput(f);
  }

  template<class F>
  void connectInput(F& f)
  {
    incoming_connection_.disconnect();
    incoming_connection_ = f.registerCallback(typename SimpleFilter<M>::EventCallback(std::bind(&PassThrough::cb, this, std::placeholders::_1)));
  }

  void add(const MConstPtr& msg)
  {
    add(EventType(msg));
  }

  void add(const EventType& evt)
  {
    this->signalMessage(evt);
  }

private:
  void cb(const EventType& evt)
  {
    add(evt);
  }

  Connection incoming_connection_;
};

} // namespace tf
} // namespace mros

#endif // MROS_TF_PASSTHROUGH_H

