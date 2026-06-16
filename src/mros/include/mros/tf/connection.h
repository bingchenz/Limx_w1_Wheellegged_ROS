#ifndef MROS_TF_CONNECTION_H
#define MROS_TF_CONNECTION_H

#include "mros/os/signals.h"
namespace mros
{
namespace tf
{

/**
 * \brief Encapsulates a connection from one filter to another (or to a user-specified callback)
 */
class Connection
{
public:
  typedef std::function<void(void)> VoidDisconnectFunction;
  typedef std::function<void(const Connection&)> WithConnectionDisconnectFunction;
  Connection() {}
  Connection(const VoidDisconnectFunction& func): void_disconnect_(func) {}
  Connection(const WithConnectionDisconnectFunction& func, int conn)
    : connection_disconnect_(func)
    , connection_(conn) { }

  /**
   * \brief disconnects this connection
   */
  void disconnect()
  {
    if (void_disconnect_)
    {
      void_disconnect_();
    }
    else if (connection_disconnect_)
    {
      connection_disconnect_(*this);
    }
  }

  int getSignalConnection() const { return connection_; }

private:
  VoidDisconnectFunction void_disconnect_;
  WithConnectionDisconnectFunction connection_disconnect_;
  int connection_;
};
}
}

#endif
