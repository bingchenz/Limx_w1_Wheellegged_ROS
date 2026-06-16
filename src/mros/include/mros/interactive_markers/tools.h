#ifndef MROS_RVIZ_INTERACTIVE_MARKER_TOOLS_H
#define MROS_RVIZ_INTERACTIVE_MARKER_TOOLS_H

#include <mros/visualization_msgs/InteractiveMarker.h>

namespace mros
{
namespace interactive_markers
{

/** @brief fill in default values & insert default controls when none are specified.
 *
 * This also calls uniqueifyControlNames().
 * @param msg      interactive marker to be completed */
void autoComplete( mros::visualization_msgs::InteractiveMarker &msg, bool enable_autocomplete_transparency = true );

/// @brief fill in default values & insert default controls when none are specified
/// @param msg      interactive marker which contains the control
/// @param control  the control to be completed
void autoComplete( const mros::visualization_msgs::InteractiveMarker &msg,
    mros::visualization_msgs::InteractiveMarkerControl &control, bool enable_autocomplete_transparency = true );

/** @brief Make sure all the control names are unique within the given msg.
 *
 * Appends _u0 _u1 etc to repeated names (not including the first of each).
 * This is called by autoComplete( mros::visualization_msgs::InteractiveMarker &msg ). */
void uniqueifyControlNames( mros::visualization_msgs::InteractiveMarker& msg );

/// make a quaternion with a fixed local x axis.
/// The rotation around that axis will be chosen automatically.
/// @param x,y,z    the designated x axis
mros::geometry_msgs::Quaternion makeQuaternion( float x, float y, float z );


/// --- marker helpers ---

/// @brief make a default-style arrow marker based on the properties of the given interactive marker
/// @param msg      the interactive marker that this will go into
/// @param control  the control where to insert the arrow marker
/// @param pos      how far from the center should the arrow be, and on which side
void makeArrow( const mros::visualization_msgs::InteractiveMarker &msg,
    mros::visualization_msgs::InteractiveMarkerControl &control, float pos );

/// @brief make a default-style disc marker (e.g for rotating) based on the properties of the given interactive marker
/// @param msg      the interactive marker that this will go into
/// @param width    width of the disc, relative to its inner radius
void makeDisc( const mros::visualization_msgs::InteractiveMarker &msg,
    mros::visualization_msgs::InteractiveMarkerControl &control, float width = 0.3 );

/// @brief make a box which shows the given text and is view facing
/// @param msg      the interactive marker that this will go into
/// @param text     the text to display
void makeViewFacingButton( const mros::visualization_msgs::InteractiveMarker &msg,
    mros::visualization_msgs::InteractiveMarkerControl &control, std::string text );

/// assign an RGB value to the given marker based on the given orientation
void assignDefaultColor(mros::visualization_msgs::Marker &marker, const mros::geometry_msgs::Quaternion &quat );

/// create a control which shows the description of the interactive marker
mros::visualization_msgs::InteractiveMarkerControl makeTitle( const mros::visualization_msgs::InteractiveMarker &msg );

}
}
#endif
