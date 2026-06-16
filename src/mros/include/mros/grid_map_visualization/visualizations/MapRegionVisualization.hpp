/*
 * MapRegionVisualization.hpp
 *
 *  Created on: Jun 18, 2014
 *      Author: Péter Fankhauser
 *	 Institute: ETH Zurich, ANYbotics
 */

#pragma once

#include <mros/grid_map_visualization/visualizations/VisualizationBase.hpp>
#include <mros/grid_map_core/GridMap.hpp>

// ROS
#include <mros/mros.h>
#include <mros/visualization_msgs/Marker.h>
#include <mros/std_msgs/ColorRGBA.h>

namespace mros {
namespace grid_map_visualization {

/*!
 * Visualization of the region of the grid map as border line.
 */
class MapRegionVisualization : public VisualizationBase
{
 public:

  /*!
   * Constructor.
   * @param nodeHandle the ROS node handle.
   * @param name the name of the visualization.
   */
  MapRegionVisualization(const std::string& name);

  /*!
   * Destructor.
   */
  virtual ~MapRegionVisualization();

  /*!
   * Read parameters from ROS.
   * @param config the parameters as XML.
   * @return true if successful.
   */
  bool readParameters(MROSYAML::Node& config);

  /*!
   * Initialization.
   */
  bool initialize();

  /*!
   * Generates the visualization.
   * @param map the grid map to visualize.
   * @return true if successful.
   */
  bool visualize(const mros::grid_map::GridMap& map);

 private:

  //! Marker to be published.
  mros::visualization_msgs::Marker marker_;

  //! Number of vertices of the map region visualization.
  const unsigned int nVertices_;

  //! Color of the map region visualization.
  mros::std_msgs::ColorRGBA color_;

  //! Line width of the map region marker [m].
  double lineWidth_;

};

} /* namespace */
}
