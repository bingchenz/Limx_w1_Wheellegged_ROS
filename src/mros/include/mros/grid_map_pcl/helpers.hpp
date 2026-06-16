/*
 * helpers.hpp
 *
 *  Created on: Nov 20, 2019
 *      Author: Edo Jelavic
 *      Institute: ETH Zurich, Robotic Systems Lab
 */

#pragma once

#include <pcl/common/common.h>
#include <mros/mros.h>
#include <mros/yaml-cpp/yaml.h>
#include <chrono>
#include <string>

namespace mros {
namespace grid_map {

class GridMapPclLoader;
class GridMap;

namespace grid_map_pcl {

void setVerbosityLevelToDebugIfFlagSet(MROSYAML::Node& nh);

std::string getParameterPath(MROSYAML::Node& nh);

std::string getOutputBagPath(MROSYAML::Node& nh);

std::string getPcdFilePath(MROSYAML::Node& nh);

std::string getMapFrame(MROSYAML::Node& nh);

std::string getMapRosbagTopic(MROSYAML::Node& nh);

std::string getMapLayerName(MROSYAML::Node& nh);

void saveGridMap(const mros::grid_map::GridMap& gridMap, MROSYAML::Node& nh, const std::string& mapTopic);

inline void printTimeElapsedToRosInfoStream(const std::chrono::system_clock::time_point& start, const std::string& prefix);

void processPointcloud(mros::grid_map::GridMapPclLoader* gridMapPclLoader, MROSYAML::Node& nh);

using Point = ::pcl::PointXYZ;
using Pointcloud = ::pcl::PointCloud<Point>;
enum class XYZ : int { X, Y, Z };

Eigen::Affine3f getRigidBodyTransform(const Eigen::Vector3d& translation, const Eigen::Vector3d& intrinsicRpy);
Eigen::Matrix3f getRotationMatrix(double angle, XYZ axis);

// processing point clouds
Eigen::Vector3d calculateMeanOfPointPositions(Pointcloud::ConstPtr inputCloud);
Pointcloud::Ptr transformCloud(Pointcloud::ConstPtr inputCloud, const Eigen::Affine3f& transformMatrix);
Pointcloud::Ptr loadPointcloudFromPcd(const std::string& filename);

} /* namespace grid_map_pcl*/

} /* namespace grid_map */
}
