#ifndef MROS_SINGLE_CLIENT_H_
#define MROS_SINGLE_CLIENT_H_

#include <mros/visualization_msgs/InteractiveMarkerInit.h>
#include <mros/visualization_msgs/InteractiveMarkerUpdate.h>
#include <thread>
#include <mutex>
#include <functional>
#include <unordered_map>
#include <mros/tf/tf.h>
#include <deque>

#include "mros/interactive_markers/detail/message_context.h"
#include "mros/interactive_markers/detail/state_machine.h"
#include "mros/interactive_markers/interactive_marker_client.h"

namespace mros
{
namespace interactive_markers
{

class SingleClient
{
public:

  SingleClient(
      const std::string& server_id,
      mros::tf::Transformer& tf,
      const std::string& target_frame,
      const InteractiveMarkerClient::CbCollection& callbacks );

  ~SingleClient();

  // Process message from the update channel
  void process(const mros::visualization_msgs::InteractiveMarkerUpdate::ConstPtr& msg, bool enable_autocomplete_transparency = true);

  // Process message from the init channel
  void process(const mros::visualization_msgs::InteractiveMarkerInit::ConstPtr& msg, bool enable_autocomplete_transparency = true);

  // true if INIT messages are not needed anymore
  bool isInitialized();

  // transform all messages with missing transforms
  void update();

private:

  // check if we can go from init state to normal operation
  void checkInitFinished();

  void checkKeepAlive();

  enum StateT
  {
    INIT,
    RECEIVING,
    TF_ERROR
  };

  StateMachine<StateT> state_;

  // updateTf implementation (for one queue)
  void transformInitMsgs( );
  void transformUpdateMsgs( );

  void pushUpdates();

  void errorReset( std::string error_msg );

  // sequence number and time of first ever received update
  uint64_t first_update_seq_num_;

  // sequence number and time of last received update
  uint64_t last_update_seq_num_;
  mros::Time last_update_time_;

  // true if the last outgoing update is too long ago
  // and we've already sent a notification of that
  bool update_time_ok_;

  typedef MessageContext<mros::visualization_msgs::InteractiveMarkerUpdate> UpdateMessageContext;
  typedef MessageContext<mros::visualization_msgs::InteractiveMarkerInit> InitMessageContext;

  // Queue of Updates waiting for tf and numbering
  typedef std::deque< UpdateMessageContext > M_UpdateMessageContext;
  typedef std::deque< InitMessageContext > M_InitMessageContext;

  // queue for update messages
  M_UpdateMessageContext update_queue_;

  // queue for init messages
  M_InitMessageContext init_queue_;

  mros::tf::Transformer& tf_;
  std::string target_frame_;

  const InteractiveMarkerClient::CbCollection& callbacks_;

  std::string server_id_;

  bool warn_keepalive_;
};

}
}
#endif /* MROS_SINGLE_CLIENT_H_ */
