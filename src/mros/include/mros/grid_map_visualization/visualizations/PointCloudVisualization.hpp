/*
 * PointCloudVisualization.hpp
 *
 *  Created on: Sep 11, 2014
 *      Author: Péter Fankhauser
 *   Institute: ETH Zurich, ANYbotics
 */

#pragma once

#include <mros/grid_map_visualization/visualizations/VisualizationBase.hpp>
#include <mros/grid_map_core/GridMap.hpp>

// ROS
#include <mros/mros.h>

namespace mros {
namespace grid_map_visualization {

/*!
 * Visualization of the grid map as a point cloud.
 */
class PointCloudVisualization : public VisualizationBase
{
 public:

  /*!
   * Constructor.
   * @param nodeHandle the MROS node handle.
   * @param name the name of the visualization.
   */
  PointCloudVisualization(const std::string& name);

  /*!
   * Destructor.
   */
  virtual ~PointCloudVisualization();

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
  //! Type that is transformed to points.
  std::string layer_;
};

} /* namespace */
}
