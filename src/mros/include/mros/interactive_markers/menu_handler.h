#ifndef MROS_INTERACTIVE_MARKER_MENU_HANDLER
#define MROS_INTERACTIVE_MARKER_MENU_HANDLER

#include <mros/visualization_msgs/MenuEntry.h>
#include <mros/interactive_markers/interactive_marker_server.h>
#include <functional>
#include <unordered_map>

namespace mros
{
namespace interactive_markers
{

// Simple non-intrusive helper class which creates a menu and maps its
// entries to function callbacks
class MenuHandler
{
public:

  typedef uint32_t EntryHandle;

  typedef mros::visualization_msgs::InteractiveMarkerFeedbackConstPtr FeedbackConstPtr;
  typedef std::function< void ( const FeedbackConstPtr& ) > FeedbackCallback;

  enum CheckState {
    NO_CHECKBOX,
    CHECKED,
    UNCHECKED
  };

  MenuHandler( );

  /// Insert top-level entry with feedback function
  EntryHandle insert( const std::string &title, const FeedbackCallback &feedback_cb );

  /// Insert top-level entry with custom (client-side) command
  EntryHandle insert( const std::string &title,
                      const uint8_t command_type = mros::visualization_msgs::MenuEntry::FEEDBACK,
                      const std::string &command="" );

  /// Insert second-level entry with feedback function
  EntryHandle insert( EntryHandle parent, const std::string &title,
      const FeedbackCallback &feedback_cb );

  /// Insert second-level entry with custom (client-side) command
  EntryHandle insert( EntryHandle parent, const std::string &title,
                      const uint8_t command_type = mros::visualization_msgs::MenuEntry::FEEDBACK,
                      const std::string &command="" );

  /// Specify if an entry should be visible or hidden
  bool setVisible( EntryHandle handle, bool visible );

  /// Specify if an entry is checked or can't be checked at all
  bool setCheckState( EntryHandle handle, CheckState check_state );

  /// Get the current state of an entry
  /// @return true if the entry exists
  bool getCheckState( EntryHandle handle, CheckState &check_state ) const;

  /// Copy current menu state into the marker given by the specified name &
  /// divert callback for MENU_SELECT feedback to this manager
  bool apply( InteractiveMarkerServer &server, const std::string &marker_name );

  /// Re-apply to all markers that this was applied to previously
  bool reApply( InteractiveMarkerServer &server );

  /// Get the title for the given menu entry
  /// @return true if the entry exists
  bool getTitle( EntryHandle handle, std::string &title ) const;

private:

  struct EntryContext
  {
    std::string title;
    std::string command;
    uint8_t command_type;
    std::vector<EntryHandle> sub_entries;
    bool visible;
    CheckState check_state;
    FeedbackCallback feedback_cb;
  };

  // Call registered callback functions for given feedback command
  void processFeedback( const mros::visualization_msgs::InteractiveMarkerFeedbackConstPtr &feedback );

  // Create and push MenuEntry objects from handles_in onto
  // entries_out.  Calls itself recursively to add the entire menu
  // tree.
  bool pushMenuEntries( std::vector<EntryHandle>& handles_in,
                        std::vector<mros::visualization_msgs::MenuEntry>& entries_out,
                        EntryHandle parent_handle );

  mros::visualization_msgs::MenuEntry makeEntry( EntryContext& context, EntryHandle handle, EntryHandle parent_handle );

  // Insert without adding a top-level entry
  EntryHandle doInsert( const std::string &title,
                        const uint8_t command_type,
                        const std::string &command,
                        const FeedbackCallback &feedback_cb );

  std::vector<EntryHandle> top_level_handles_;

  std::unordered_map<EntryHandle, EntryContext> entry_contexts_;

  EntryHandle current_handle_;

  std::set<std::string> managed_markers_;
};
}
}

#endif
