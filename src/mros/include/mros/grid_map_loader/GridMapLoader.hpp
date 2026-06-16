/*
 * GridMapLoader.hpp
 *
 *  Created on: Aug 24, 2015
 *      Author: Peter Fankhauser
 *	 Institute: ETH Zurich, ANYbotics
 *
 */

#pragma once

#include <mros/mros.h>
// Grid map
#include <mros/grid_map_mros/grid_map_mros.hpp>

// STD
#include <string>

namespace mros {
namespace grid_map_loader {

/*!
 * Loads and publishes a grid map from a bag file.
 */
class GridMapLoader
{
 public:

  /*!
   * Constructor.
   */
  GridMapLoader(const std::string& paramfile);

  /*!
   * Destructor.
   */
  virtual ~GridMapLoader();

  /*!
  * Reads and verifies the ROS parameters.
  * @return true if successful.
  */
  bool readParameters();

  /*!
   * Loads the grid map from the bag file.
   * @return true if successful, false otherwise.
   */
  bool load();

  /*!
   * Publishes the grid map.
   */
  void publish();

 private:
  std::string paramfile_;

  //! Grid map publisher.
  mros::Publisher* publisher_;

  //! Grid map data.
  mros::grid_map::GridMap map_;

  //! Path the ROS bag to be published.
  std::string filePath_;

  //! Topic name of the grid map in the ROS bag.
  std::string bagTopic_;

  //! Topic name of the grid map to be loaded.
  std::string publishTopic_;

  //! Duration to publish the grid map.
  mros::Duration duration_;
};

} /* namespace */
}
