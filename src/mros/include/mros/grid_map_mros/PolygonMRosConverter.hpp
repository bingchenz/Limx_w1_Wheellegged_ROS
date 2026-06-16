/*
 * PolygonMRosConverter.hpp
 *
 *  Created on: Nov 7, 2014
 *      Author: Péter Fankhauser
 *   Institute: ETH Zurich, ANYbotics
 */

#pragma once

#include <mros/grid_map_core/Polygon.hpp>

// STL
#include <string>

#include <mros/mros.h>
#include <mros/geometry_msgs/PolygonStamped.h>
#include <mros/visualization_msgs/Marker.h>
#include <mros/std_msgs/ColorRGBA.h>

namespace mros {
namespace grid_map {

class PolygonRosConverter
{
 public:

  /*!
   * Default constructor.
   */
  PolygonRosConverter();

  /*!
   * Constructor with vertices.
   * @param vertices the points of the polygon.
   */
  virtual ~PolygonRosConverter();

  /*!
   * Converts a polygon object to a ROS PolygonStamped message.
   * @param[in] polygon the polygon object.
   * @param[out] message the ROS PolygonStamped message to be populated.
   */
  static void toMessage(const mros::grid_map::Polygon& polygon, mros::geometry_msgs::PolygonStamped& message);

  /*!
   * Converts a polygon object to a ROS line strip marker message.
   * @param[in] polygon the polygon object.
   * @param[in] color the desired color of the marker.
   * @param[in] lineWidth the with of the line marker.
   * @param[in] zCoordinate z-coordinate of the planar polygon.
   * @param[out] marker the ROS marker message to be populated.
   */
  static void toLineMarker(const mros::grid_map::Polygon& polygon, const mros::std_msgs::ColorRGBA& color, const double lineWidth,
                           const double zCoordinate, mros::visualization_msgs::Marker& marker);

  /*!
   * Converts a polygon object to a ROS triangle list marker message.
   * @param[in] polygon the polygon object.
   * @param[in] color the desired color of the marker.
   * @param[in] zCoordinate z-coordinate of the planar polygon.
   * @param[out] marker the ROS marker message to be populated.
   */
  static void toTriangleListMarker(const mros::grid_map::Polygon& polygon, const mros::std_msgs::ColorRGBA& color,
                                   const double zCoordinate, mros::visualization_msgs::Marker& marker);
};

} /* namespace grid_map */
}