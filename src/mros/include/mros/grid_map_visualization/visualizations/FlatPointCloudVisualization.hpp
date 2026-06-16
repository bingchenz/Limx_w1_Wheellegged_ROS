/*
 * FlatPointCloudVisualization.hpp
 *
 *  Created on: Mar 9, 2016
 *      Author: Péter Fankhauser
 *   Institute: ETH Zurich, ANYbotics
 */

#pragma once

#include <mros/grid_map_visualization/visualizations/VisualizationBase.hpp>
#include <mros/grid_map_core/GridMap.hpp>

#include <mros/mros.h>

namespace mros {
namespace grid_map_visualization {

/*!
 * Visualization of the grid map as a flat point cloud.
 */
class FlatPointCloudVisualization : public VisualizationBase
{
 public:

  /*!
   * Constructor.
   * @param name the name of the visualization.
   */
  FlatPointCloudVisualization(const std::string& name);

  /*!
   * Destructor.
   */
  virtual ~FlatPointCloudVisualization();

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

  //! Height of the z-coordinate at which the flat point cloud is visualized.
  double height_;
};

} /* namespace */
}
