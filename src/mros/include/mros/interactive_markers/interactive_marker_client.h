#ifndef MROS_INTERACTIVE_MARKER_CLIENT
#define MROS_INTERACTIVE_MARKER_CLIENT

#include <memory>
#include <mutex>
#include <functional>
#include <unordered_map>
#include <string>
#include <mros/mros.h>
#include <mros/tf/tf.h>
#include <mros/visualization_msgs/InteractiveMarkerInit.h>
#include <mros/visualization_msgs/InteractiveMarkerUpdate.h>
#include "mros/interactive_markers/noncopyable.h"
#include "mros/interactive_markers/detail/state_machine.h"

namespace mros
{
namespace interactive_markers
{
class SingleClient;

/// Acts as a client to one or multiple Interactive Marker servers.
/// Handles topic subscription, error detection and tf transformations.
///
/// The output is an init message followed by a stream of updates
/// for each server. In case of an error (e.g. message loss, tf failure),
/// the connection to the sending server is reset.
///
/// All timestamped messages are being transformed into the target frame,
/// while for non-timestamped messages it is ensured that the necessary
/// tf transformation will be available.
class InteractiveMarkerClient : noncopyable
{
public:

  enum StatusT {
    OK = 0,
    WARN = 1,
    ERROR = 2
  };

  typedef mros::visualization_msgs::InteractiveMarkerUpdateConstPtr UpdateConstPtr;
  typedef mros::visualization_msgs::InteractiveMarkerInitConstPtr InitConstPtr;

  typedef std::function< void ( const UpdateConstPtr& ) > UpdateCallback;
  typedef std::function< void ( const InitConstPtr& ) > InitCallback;
  typedef std::function< void ( const std::string& ) > ResetCallback;
  typedef std::function< void ( StatusT, const std::string&, const std::string& ) > StatusCallback;

  /// @param tf           The tf transformer to use.
  /// @param target_frame tf frame to transform timestamped messages into.
  /// @param topic_ns     The topic namespace (will subscribe to topic_ns/update, topic_ns/init)
  InteractiveMarkerClient( mros::tf::Transformer& tf,
      const std::string& target_frame = "",
      const std::string &topic_ns = "" );

  /// Will cause a 'reset' call for all server ids
  ~InteractiveMarkerClient();

  /// Subscribe to the topics topic_ns/update and topic_ns/init
  void subscribe( std::string topic_ns );

  /// Unsubscribe, clear queues & call reset callbacks
  void shutdown();

  /// Update tf info, call callbacks
  void update();

  /// Change the target frame and reset the connection
  void setTargetFrame( std::string target_frame );

  /// Set callback for init messages
  void setInitCb( const InitCallback& cb );

  /// Set callback for update messages
  void setUpdateCb( const UpdateCallback& cb );

  /// Set callback for resetting one server connection
  void setResetCb( const ResetCallback& cb );

  /// Set callback for status updates
  void setStatusCb( const StatusCallback& cb );

  void setEnableAutocompleteTransparency( bool enable ) { enable_autocomplete_transparency_ = enable;}

private:

  // Process message from the init or update channel
  template<class MsgConstPtrT>
  void process( const MsgConstPtrT& msg );

  enum StateT
  {
    IDLE,
    INIT,
    RUNNING
  };

  StateMachine<StateT> state_;

  std::string topic_ns_;

  mros::Subscriber<mros::visualization_msgs::InteractiveMarkerUpdate, InteractiveMarkerClient> *update_sub_;
  mros::Subscriber<mros::visualization_msgs::InteractiveMarkerInit, InteractiveMarkerClient> *init_sub_;

  // subscribe to the init channel
  void subscribeInit();

  // subscribe to the init channel
  void subscribeUpdate();

  void statusCb( StatusT status, const std::string& server_id, const std::string& msg );

  typedef std::shared_ptr<SingleClient> SingleClientPtr;
  typedef std::unordered_map<std::string, SingleClientPtr> M_SingleClient;
  M_SingleClient publisher_contexts_;
  std::mutex publisher_contexts_mutex_;

  mros::tf::Transformer& tf_;
  std::string target_frame_;

public:
  // for internal usage
  struct CbCollection
  {
    void initCb( const InitConstPtr& i ) const {
      if (init_cb_) init_cb_( i ); }
    void updateCb( const UpdateConstPtr& u ) const {
      if (update_cb_) update_cb_( u ); }
    void resetCb( const std::string& s ) const {
      if (reset_cb_) reset_cb_(s); }
    void statusCb( StatusT s, const std::string& id, const std::string& m ) const {
      if (status_cb_) status_cb_(s,id,m); }

    void setInitCb( InitCallback init_cb ) {
      init_cb_ = init_cb;
    }
    void setUpdateCb( UpdateCallback update_cb ) {
      update_cb_ = update_cb;
    }
    void setResetCb( ResetCallback reset_cb ) {
      reset_cb_ = reset_cb;
    }
    void setStatusCb( StatusCallback status_cb ) {
      status_cb_ = status_cb;
    }

  private:
    InitCallback init_cb_;
    UpdateCallback update_cb_;
    ResetCallback reset_cb_;
    StatusCallback status_cb_;
  };

  // handle init message
  void processInit( const InitConstPtr& msg );

  // handle update message
  void processUpdate( const UpdateConstPtr& msg );

private:
  CbCollection callbacks_;

  // this is the real (external) status callback
  StatusCallback status_cb_;

  // this allows us to detect if a server died (in most cases)
  int last_num_publishers_;

  // if false, auto-completed markers will have alpha = 1.0
  bool enable_autocomplete_transparency_;
};
}
}

#endif
