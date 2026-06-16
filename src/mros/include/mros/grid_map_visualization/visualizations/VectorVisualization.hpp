/*
 * VectorVisualization.hpp
 *
 *  Created on: Sep 16, 2014
 *      Author: Péter Fankhauser
 *   Institute: ETH Zurich, ANYbotics
 */

#pragma once

#include <mros/grid_map_visualization/visualizations/VisualizationBase.hpp>
#include <mros/grid_map_core/GridMap.hpp>

// ROS
#include <mros/mros.h>
#include <mros/visualization_msgs/Marker.h>
#include <mros/std_msgs/ColorRGBA.h>

// STD
#include <vector>

namespace mros {
namespace grid_map_visualization {

/*!
 * Visualization a combination of three layers of the grid map as a vector field.
 */
class VectorVisualization : public VisualizationBase
{
 public:

  /*!
   * Constructor.
   * @param nodeHandle the ROS node handle.
   * @param name the name of the visualization.
   */
  VectorVisualization(const std::string& name);

  /*!
   * Destructor.
   */
  virtual ~VectorVisualization();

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

  //! Types that are transformed to vectors.
  std::vector<std::string> types_;

  //! Type that is the position of the vectors.
  std::string positionLayer_;

  //! Scaling of the vectors.
  double scale_;

  //! Width of the line markers [m].
  double lineWidth_;

  //! Color of the vectors.
  mros::std_msgs::ColorRGBA color_;
};
}

} /* namespace */
