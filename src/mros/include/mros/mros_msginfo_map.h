#ifndef _MROS_MSGS_INFO_h
#define _MROS_MSGS_INFO_h

#include "mros/mros.h"
#include "mros/actionlib/TestRequestResult.h"
#include "mros/actionlib/TwoIntsAction.h"
#include "mros/actionlib/TwoIntsGoal.h"
#include "mros/actionlib/TestActionFeedback.h"
#include "mros/actionlib/TwoIntsActionGoal.h"
#include "mros/actionlib/TwoIntsActionResult.h"
#include "mros/actionlib/TwoIntsActionFeedback.h"
#include "mros/actionlib/TestRequestFeedback.h"
#include "mros/actionlib/TwoIntsResult.h"
#include "mros/actionlib/TestGoal.h"
#include "mros/actionlib/TestActionGoal.h"
#include "mros/actionlib/TestRequestActionGoal.h"
#include "mros/actionlib/TestRequestActionFeedback.h"
#include "mros/actionlib/TestRequestActionResult.h"
#include "mros/actionlib/TestAction.h"
#include "mros/actionlib/TestRequestAction.h"
#include "mros/actionlib/TestFeedback.h"
#include "mros/actionlib/TestRequestGoal.h"
#include "mros/actionlib/TestActionResult.h"
#include "mros/actionlib/TwoIntsFeedback.h"
#include "mros/actionlib/TestResult.h"
#include "mros/actionlib_msgs/GoalID.h"
#include "mros/actionlib_msgs/GoalStatus.h"
#include "mros/actionlib_msgs/GoalStatusArray.h"
#include "mros/cartographer_ros_msgs/MetricLabel.h"
#include "mros/cartographer_ros_msgs/BagfileProgress.h"
#include "mros/cartographer_ros_msgs/SubmapEntry.h"
#include "mros/cartographer_ros_msgs/LandmarkList.h"
#include "mros/cartographer_ros_msgs/Metric.h"
#include "mros/cartographer_ros_msgs/SubmapList.h"
#include "mros/cartographer_ros_msgs/LandmarkEntry.h"
#include "mros/cartographer_ros_msgs/HistogramBucket.h"
#include "mros/cartographer_ros_msgs/TrajectoryStates.h"
#include "mros/cartographer_ros_msgs/StatusCode.h"
#include "mros/cartographer_ros_msgs/MetricFamily.h"
#include "mros/cartographer_ros_msgs/SubmapTexture.h"
#include "mros/cartographer_ros_msgs/StatusResponse.h"
#include "mros/control_msgs/JointTolerance.h"
#include "mros/control_msgs/JointJog.h"
#include "mros/control_msgs/GripperCommand.h"
#include "mros/control_msgs/JointTrajectoryControllerState.h"
#include "mros/control_msgs/JointControllerState.h"
#include "mros/control_msgs/PidState.h"
#include "mros/controller_manager_msgs/ControllerState.h"
#include "mros/controller_manager_msgs/ControllerStatistics.h"
#include "mros/controller_manager_msgs/HardwareInterfaceResources.h"
#include "mros/controller_manager_msgs/ControllersStatistics.h"
#include "mros/controller_msgs/HandTaskData.h"
#include "mros/controller_msgs/StateVisHumanoid.h"
#include "mros/controller_msgs/JointState.h"
#include "mros/controller_msgs/PlaneOrientation.h"
#include "mros/controller_msgs/StairClimbState.h"
#include "mros/controller_msgs/EstimatedDataPointFoot.h"
#include "mros/controller_msgs/DebugInfo.h"
#include "mros/controller_msgs/JointsCmdBiped.h"
#include "mros/controller_msgs/MeasuredStateHumanoid.h"
#include "mros/controller_msgs/MeasuredStateWheel.h"
#include "mros/controller_msgs/MPCOutput.h"
#include "mros/controller_msgs/MeasuredStateBiped.h"
#include "mros/controller_msgs/StateVisHuC.h"
#include "mros/controller_msgs/RobotStateTeleoperation.h"
#include "mros/controller_msgs/MeasuredStates.h"
#include "mros/controller_msgs/JointsCmds.h"
#include "mros/controller_msgs/StateVis.h"
#include "mros/controller_msgs/RobotStateWheelSingleTest.h"
#include "mros/controller_msgs/JointsStateBiped.h"
#include "mros/controller_msgs/VelocityCmd.h"
#include "mros/controller_msgs/TestMsg.h"
#include "mros/controller_msgs/HalfPlane.h"
#include "mros/controller_msgs/RobotStateBiped.h"
#include "mros/controller_msgs/RobotState.h"
#include "mros/controller_msgs/RobotCmdPointFoot.h"
#include "mros/controller_msgs/MeasuredState.h"
#include "mros/controller_msgs/RobotStateUpperBody.h"
#include "mros/controller_msgs/PerceptionLocation.h"
#include "mros/controller_msgs/ContactState.h"
#include "mros/controller_msgs/RobotCmdBiped.h"
#include "mros/controller_msgs/RobotStates.h"
#include "mros/controller_msgs/SwingTrackingData.h"
#include "mros/controller_msgs/RCASCmdStamped.h"
#include "mros/controller_msgs/RobotCmdWheel.h"
#include "mros/controller_msgs/RobotGroundTruth.h"
#include "mros/controller_msgs/JointCmd.h"
#include "mros/controller_msgs/RobotStateHumanoid.h"
#include "mros/controller_msgs/RobotTrajectory.h"
#include "mros/controller_msgs/JointsStateHumanoid.h"
#include "mros/controller_msgs/PerceptionCmd.h"
#include "mros/controller_msgs/MeasuredStateNew.h"
#include "mros/controller_msgs/StateVisBiped.h"
#include "mros/controller_msgs/ConsideredPlane.h"
#include "mros/controller_msgs/RobotStateVis.h"
#include "mros/controller_msgs/PerceptionTerrain.h"
#include "mros/controller_msgs/JointsCmdHumanoid.h"
#include "mros/controller_msgs/RobotCmdHumanoid.h"
#include "mros/controller_msgs/JointsCmdWheel.h"
#include "mros/controller_msgs/RobotCmds.h"
#include "mros/controller_msgs/RCASCmdStampedWL.h"
#include "mros/controller_msgs/ALIPMPCInput.h"
#include "mros/controller_msgs/RobotCmdTeleoperation.h"
#include "mros/controller_msgs/ALIPMPCOutput.h"
#include "mros/controller_msgs/HighLevelCmdPointFoot.h"
#include "mros/controller_msgs/MPCInput.h"
#include "mros/controller_msgs/RobotCmdUpperBody.h"
#include "mros/controller_msgs/ToLocalPerception.h"
#include "mros/controller_msgs/Plane.h"
#include "mros/controller_msgs/JointsState.h"
#include "mros/controller_msgs/FootTaskData.h"
#include "mros/controller_msgs/JointsCmd.h"
#include "mros/controller_msgs/JointsStateWheelLeg.h"
#include "mros/controller_msgs/IMUData.h"
#include "mros/controller_msgs/RobotStatePointFoot.h"
#include "mros/controller_msgs/RCCmdStamped.h"
#include "mros/controller_msgs/RobotStateWheel.h"
#include "mros/controller_msgs/simple_channel.h"
#include "mros/controller_msgs/RobotCmd.h"
#include "mros/controller_msgs/RobotWrenchUpperBody.h"
#include "mros/controller_msgs/Pose.h"
#include "mros/controller_msgs/JointsStates.h"
#include "mros/convex_plane_decomposition_msgs/PolygonWithHoles2d.h"
#include "mros/convex_plane_decomposition_msgs/PlanarRegion.h"
#include "mros/convex_plane_decomposition_msgs/Polygon2d.h"
#include "mros/convex_plane_decomposition_msgs/PlanarTerrain.h"
#include "mros/convex_plane_decomposition_msgs/Point2d.h"
#include "mros/convex_plane_decomposition_msgs/BoundingBox2d.h"
#include "mros/costmap_2d/VoxelGrid.h"
#include "mros/diagnostic_msgs/DiagnosticStatus.h"
#include "mros/diagnostic_msgs/DiagnosticArray.h"
#include "mros/diagnostic_msgs/KeyValue.h"
#include "mros/diagnostic_msgs/DiagnosticValue.h"
#include "mros/estimator_msgs/EstimatorState.h"
#include "mros/estimator_msgs/EstimatorStatus.h"
#include "mros/fast_lio/Pose6D.h"
#include "mros/fast_livo/States.h"
#include "mros/fast_livo/Pose6D.h"
#include "mros/fiveai_node_msgs/NodeDiagnostics.h"
#include "mros/fiveai_node_msgs/StampedDiagnostic.h"
#include "mros/gazebo_msgs/ODEJointProperties.h"
#include "mros/gazebo_msgs/LinkState.h"
#include "mros/gazebo_msgs/ODEPhysics.h"
#include "mros/gazebo_msgs/LinkStates.h"
#include "mros/gazebo_msgs/WorldState.h"
#include "mros/gazebo_msgs/ContactState.h"
#include "mros/gazebo_msgs/ModelStates.h"
#include "mros/gazebo_msgs/ContactsState.h"
#include "mros/gazebo_msgs/ModelState.h"
#include "mros/geometry_msgs/AccelWithCovarianceStamped.h"
#include "mros/geometry_msgs/WrenchStamped.h"
#include "mros/geometry_msgs/Wrench.h"
#include "mros/geometry_msgs/Polygon.h"
#include "mros/geometry_msgs/Inertia.h"
#include "mros/geometry_msgs/PoseWithCovarianceStamped.h"
#include "mros/geometry_msgs/Vector3Stamped.h"
#include "mros/geometry_msgs/AccelWithCovariance.h"
#include "mros/geometry_msgs/Point.h"
#include "mros/geometry_msgs/Twist.h"
#include "mros/geometry_msgs/Point32.h"
#include "mros/geometry_msgs/InertiaStamped.h"
#include "mros/geometry_msgs/PointStamped.h"
#include "mros/geometry_msgs/TransformStamped.h"
#include "mros/geometry_msgs/TwistWithCovarianceStamped.h"
#include "mros/geometry_msgs/Quaternion.h"
#include "mros/geometry_msgs/Pose2D.h"
#include "mros/geometry_msgs/QuaternionStamped.h"
#include "mros/geometry_msgs/TwistStamped.h"
#include "mros/geometry_msgs/Accel.h"
#include "mros/geometry_msgs/Transform.h"
#include "mros/geometry_msgs/PoseArray.h"
#include "mros/geometry_msgs/PoseStamped.h"
#include "mros/geometry_msgs/Vector3.h"
#include "mros/geometry_msgs/PolygonStamped.h"
#include "mros/geometry_msgs/TwistWithCovariance.h"
#include "mros/geometry_msgs/PoseWithCovariance.h"
#include "mros/geometry_msgs/AccelStamped.h"
#include "mros/geometry_msgs/Pose.h"
#include "mros/grid_map_msgs/GridMap.h"
#include "mros/grid_map_msgs/GridMapInfo.h"
#include "mros/ipcamera_msgs/CameraCtrl.h"
#include "mros/kindr_msgs/VectorAtPosition.h"
#include "mros/limx_arm_msgs/JointSet.h"
#include "mros/limx_arm_msgs/JointStatus.h"
#include "mros/limx_arm_msgs/JointData.h"
#include "mros/lio_sam/cloud_info.h"
#include "mros/livox_ros_driver/CustomPoint.h"
#include "mros/livox_ros_driver/CustomMsg.h"
#include "mros/map_msgs/ProjectedMapInfo.h"
#include "mros/map_msgs/OccupancyGridUpdate.h"
#include "mros/map_msgs/ProjectedMap.h"
#include "mros/map_msgs/PointCloud2Update.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags.h"
#include "mros/microstrain_inertial_msgs/MipGnssFixInfo.h"
#include "mros/microstrain_inertial_msgs/MipHeader.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssDualAntennaStatus.h"
#include "mros/microstrain_inertial_msgs/MipFilterStatus.h"
#include "mros/microstrain_inertial_msgs/HumanReadableStatus.h"
#include "mros/microstrain_inertial_msgs/MipBaseDeviceInfo.h"
#include "mros/microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus.h"
#include "mros/microstrain_inertial_msgs/MipFilterAidingMeasurementSummary.h"
#include "mros/microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags.h"
#include "mros/microstrain_inertial_msgs/MipGnssRfErrorDetection.h"
#include "mros/microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssPositionAidingStatus.h"
#include "mros/microstrain_inertial_msgs/MipFilterMultiAntennaOffsetCorrection.h"
#include "mros/microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus.h"
#include "mros/microstrain_inertial_msgs/MipGnssSbasInfo.h"
#include "mros/microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatus.h"
#include "mros/microstrain_inertial_msgs/MipSensorOverrangeStatusStatus.h"
#include "mros/microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus.h"
#include "mros/microstrain_inertial_msgs/MipGpsTimestamp.h"
#include "mros/microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags.h"
#include "mros/microstrain_inertial_msgs/MipSensorOverrangeStatus.h"
#include "mros/microstrain_inertial_msgs/MipGnssFixInfoFixFlags.h"
#include "mros/microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus.h"
#include "mros/moveit_msgs/WorkspaceParameters.h"
#include "mros/moveit_msgs/PlaceLocation.h"
#include "mros/moveit_msgs/CollisionObject.h"
#include "mros/moveit_msgs/GenericTrajectory.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionFeedback.h"
#include "mros/moveit_msgs/CartesianPoint.h"
#include "mros/moveit_msgs/MoveGroupSequenceActionResult.h"
#include "mros/moveit_msgs/PlaceResult.h"
#include "mros/moveit_msgs/PlanningSceneComponents.h"
#include "mros/moveit_msgs/MotionPlanResponse.h"
#include "mros/moveit_msgs/PickupGoal.h"
#include "mros/moveit_msgs/MoveGroupResult.h"
#include "mros/moveit_msgs/MotionSequenceRequest.h"
#include "mros/moveit_msgs/LinkPadding.h"
#include "mros/moveit_msgs/LinkScale.h"
#include "mros/moveit_msgs/ExecuteTrajectoryResult.h"
#include "mros/moveit_msgs/ExecuteTrajectoryGoal.h"
#include "mros/moveit_msgs/OrientedBoundingBox.h"
#include "mros/moveit_msgs/ObjectColor.h"
#include "mros/moveit_msgs/PlanningScene.h"
#include "mros/moveit_msgs/MoveGroupSequenceResult.h"
#include "mros/moveit_msgs/MoveGroupActionResult.h"
#include "mros/moveit_msgs/PlannerInterfaceDescription.h"
#include "mros/moveit_msgs/MoveGroupSequenceAction.h"
#include "mros/moveit_msgs/PositionIKRequest.h"
#include "mros/moveit_msgs/PlaceActionFeedback.h"
#include "mros/moveit_msgs/CartesianTrajectory.h"
#include "mros/moveit_msgs/ConstraintEvalResult.h"
#include "mros/moveit_msgs/MoveGroupSequenceActionFeedback.h"
#include "mros/moveit_msgs/MoveGroupAction.h"
#include "mros/moveit_msgs/MoveGroupActionFeedback.h"
#include "mros/moveit_msgs/MotionPlanDetailedResponse.h"
#include "mros/moveit_msgs/PickupAction.h"
#include "mros/moveit_msgs/Grasp.h"
#include "mros/moveit_msgs/GripperTranslation.h"
#include "mros/moveit_msgs/MoveGroupSequenceFeedback.h"
#include "mros/moveit_msgs/Constraints.h"
#include "mros/moveit_msgs/RobotState.h"
#include "mros/moveit_msgs/PlaceFeedback.h"
#include "mros/moveit_msgs/CartesianTrajectoryPoint.h"
#include "mros/moveit_msgs/MotionSequenceItem.h"
#include "mros/moveit_msgs/PlaceAction.h"
#include "mros/moveit_msgs/AttachedCollisionObject.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionResult.h"
#include "mros/moveit_msgs/MoveGroupSequenceGoal.h"
#include "mros/moveit_msgs/PositionConstraint.h"
#include "mros/moveit_msgs/ContactInformation.h"
#include "mros/moveit_msgs/PlaceActionResult.h"
#include "mros/moveit_msgs/PickupActionGoal.h"
#include "mros/moveit_msgs/OrientationConstraint.h"
#include "mros/moveit_msgs/JointConstraint.h"
#include "mros/moveit_msgs/RobotTrajectory.h"
#include "mros/moveit_msgs/ExecuteTrajectoryFeedback.h"
#include "mros/moveit_msgs/MoveGroupFeedback.h"
#include "mros/moveit_msgs/CostSource.h"
#include "mros/moveit_msgs/PickupResult.h"
#include "mros/moveit_msgs/PlaceActionGoal.h"
#include "mros/moveit_msgs/DisplayRobotState.h"
#include "mros/moveit_msgs/KinematicSolverInfo.h"
#include "mros/moveit_msgs/AllowedCollisionEntry.h"
#include "mros/moveit_msgs/DisplayTrajectory.h"
#include "mros/moveit_msgs/PlannerParams.h"
#include "mros/moveit_msgs/PlanningOptions.h"
#include "mros/moveit_msgs/MotionPlanRequest.h"
#include "mros/moveit_msgs/ExecuteTrajectoryAction.h"
#include "mros/moveit_msgs/MotionSequenceResponse.h"
#include "mros/moveit_msgs/PickupActionFeedback.h"
#include "mros/moveit_msgs/MoveGroupGoal.h"
#include "mros/moveit_msgs/MoveGroupSequenceActionGoal.h"
#include "mros/moveit_msgs/AllowedCollisionMatrix.h"
#include "mros/moveit_msgs/PlaceGoal.h"
#include "mros/moveit_msgs/PickupActionResult.h"
#include "mros/moveit_msgs/PickupFeedback.h"
#include "mros/moveit_msgs/PlanningSceneWorld.h"
#include "mros/moveit_msgs/VisibilityConstraint.h"
#include "mros/moveit_msgs/ExecuteTrajectoryActionGoal.h"
#include "mros/moveit_msgs/BoundingVolume.h"
#include "mros/moveit_msgs/JointLimits.h"
#include "mros/moveit_msgs/MoveGroupActionGoal.h"
#include "mros/moveit_msgs/MoveItErrorCodes.h"
#include "mros/moveit_msgs/TrajectoryConstraints.h"
#include "mros/mros_hello/MROSHello.h"
#include "mros/mros_msgs/SyncTime.h"
#include "mros/mros_msgs/TopicInfo.h"
#include "mros/mros_msgs/Log.h"
#include "mros/mros_msgs/TopicStatistics.h"
#include "mros/mros_msgs/AshmemInfo.h"
#include "mros/mros_msgs/NodeInfo.h"
#include "mros/nav_msgs/GetMapResult.h"
#include "mros/nav_msgs/OccupancyGrid.h"
#include "mros/nav_msgs/Path.h"
#include "mros/nav_msgs/GetMapGoal.h"
#include "mros/nav_msgs/GetMapFeedback.h"
#include "mros/nav_msgs/GetMapAction.h"
#include "mros/nav_msgs/GetMapActionFeedback.h"
#include "mros/nav_msgs/GridCells.h"
#include "mros/nav_msgs/GetMapActionResult.h"
#include "mros/nav_msgs/MapMetaData.h"
#include "mros/nav_msgs/GetMapActionGoal.h"
#include "mros/nav_msgs/Odometry.h"
#include "mros/nmea_msgs/Gpgst.h"
#include "mros/nmea_msgs/Sentence.h"
#include "mros/nmea_msgs/Gpvtg.h"
#include "mros/nmea_msgs/Gpgga.h"
#include "mros/nmea_msgs/Gpgsa.h"
#include "mros/nmea_msgs/GpgsvSatellite.h"
#include "mros/nmea_msgs/Gpgsv.h"
#include "mros/nmea_msgs/Gprmc.h"
#include "mros/nmea_msgs/Gpzda.h"
#include "mros/object_recognition_msgs/ObjectRecognitionAction.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionResult.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionGoal.h"
#include "mros/object_recognition_msgs/ObjectRecognitionResult.h"
#include "mros/object_recognition_msgs/ObjectType.h"
#include "mros/object_recognition_msgs/ObjectRecognitionFeedback.h"
#include "mros/object_recognition_msgs/ObjectInformation.h"
#include "mros/object_recognition_msgs/RecognizedObject.h"
#include "mros/object_recognition_msgs/ObjectRecognitionGoal.h"
#include "mros/object_recognition_msgs/ObjectRecognitionActionFeedback.h"
#include "mros/object_recognition_msgs/Table.h"
#include "mros/object_recognition_msgs/TableArray.h"
#include "mros/object_recognition_msgs/RecognizedObjectArray.h"
#include "mros/ocs2_msgs/mode_schedule.h"
#include "mros/ocs2_msgs/lagrangian_metrics.h"
#include "mros/ocs2_msgs/constraint.h"
#include "mros/ocs2_msgs/mpc_state.h"
#include "mros/ocs2_msgs/controller_data.h"
#include "mros/ocs2_msgs/mpc_target_trajectories.h"
#include "mros/ocs2_msgs/mpc_input.h"
#include "mros/ocs2_msgs/multiplier.h"
#include "mros/ocs2_msgs/mpc_observation.h"
#include "mros/ocs2_msgs/mpc_performance_indices.h"
#include "mros/ocs2_msgs/mpc_flattened_controller.h"
#include "mros/octomap_msgs/OctomapWithPose.h"
#include "mros/octomap_msgs/Octomap.h"
#include "mros/ouster_ros/PacketMsg.h"
#include "mros/pcl_msgs/PolygonMesh.h"
#include "mros/pcl_msgs/ModelCoefficients.h"
#include "mros/pcl_msgs/Vertices.h"
#include "mros/pcl_msgs/PointIndices.h"
#include "mros/perception_msgs/PolygonWithHoles2d.h"
#include "mros/perception_msgs/PlanarRegion.h"
#include "mros/perception_msgs/ObjectArray.h"
#include "mros/perception_msgs/Polygon2d.h"
#include "mros/perception_msgs/PlanarTerrain.h"
#include "mros/perception_msgs/Point2d.h"
#include "mros/perception_msgs/VioUpdate.h"
#include "mros/perception_msgs/BoundingBox2d.h"
#include "mros/perception_msgs/Object.h"
#include "mros/performance_msgs/Stamped4Float64.h"
#include "mros/performance_msgs/Stamped10b.h"
#include "mros/performance_msgs/Stamped250b.h"
#include "mros/performance_msgs/Stamped3Float32.h"
#include "mros/performance_msgs/Stamped3mb.h"
#include "mros/performance_msgs/Stamped100kb.h"
#include "mros/performance_msgs/Stamped2mb.h"
#include "mros/performance_msgs/Stamped3Float64.h"
#include "mros/performance_msgs/Stamped4Float32.h"
#include "mros/performance_msgs/Stamped100b.h"
#include "mros/performance_msgs/StampedInt64.h"
#include "mros/performance_msgs/Stamped10kb.h"
#include "mros/performance_msgs/Stamped9Float64.h"
#include "mros/performance_msgs/Stamped12Float32.h"
#include "mros/performance_msgs/Stamped12Float64.h"
#include "mros/performance_msgs/Stamped96Float64.h"
#include "mros/performance_msgs/Stamped1mb.h"
#include "mros/performance_msgs/Stamped4Int32.h"
#include "mros/performance_msgs/Stamped128Float64.h"
#include "mros/performance_msgs/Stamped4mb.h"
#include "mros/performance_msgs/Stamped250kb.h"
#include "mros/performance_msgs/Stamped64Float64.h"
#include "mros/performance_msgs/Stamped600kb.h"
#include "mros/performance_msgs/Stamped1kb.h"
#include "mros/performance_msgs/Stamped63kb.h"
#include "mros/performance_msgs/Stamped32Float64.h"
#include "mros/performance_msgs/Stamped9Float32.h"
#include "mros/planner_msgs/Motion.h"
#include "mros/planner_msgs/TrajectoryArray.h"
#include "mros/planner_msgs/Trajectory.h"
#include "mros/planner_msgs/WayPoint.h"
#include "mros/planner_msgs/MotionStatus.h"
#include "mros/plotjuggler_msgs/Dictionary.h"
#include "mros/plotjuggler_msgs/DataPoints.h"
#include "mros/plotjuggler_msgs/StatisticsValues.h"
#include "mros/plotjuggler_msgs/DataPoint.h"
#include "mros/plotjuggler_msgs/StatisticsNames.h"
#include "mros/prm_localization/DriveInfo.h"
#include "mros/quest_msg/QuestMsg.h"
#include "mros/rosgraph_msgs/Log.h"
#include "mros/rosgraph_msgs/TopicStatistics.h"
#include "mros/rosgraph_msgs/Clock.h"
#include "mros/rtcm_msgs/Message.h"
#include "mros/sensor_msgs/JoyFeedback.h"
#include "mros/sensor_msgs/PointCloud2.h"
#include "mros/sensor_msgs/LaserScan.h"
#include "mros/sensor_msgs/JointState.h"
#include "mros/sensor_msgs/BatteryState.h"
#include "mros/sensor_msgs/PointCloud.h"
#include "mros/sensor_msgs/RelativeHumidity.h"
#include "mros/sensor_msgs/Temperature.h"
#include "mros/sensor_msgs/TimeReference.h"
#include "mros/sensor_msgs/NavSatFix.h"
#include "mros/sensor_msgs/NavSatStatus.h"
#include "mros/sensor_msgs/CameraInfo.h"
#include "mros/sensor_msgs/Illuminance.h"
#include "mros/sensor_msgs/MultiDOFJointState.h"
#include "mros/sensor_msgs/Joy.h"
#include "mros/sensor_msgs/ChannelFloat32.h"
#include "mros/sensor_msgs/PointField.h"
#include "mros/sensor_msgs/FluidPressure.h"
#include "mros/sensor_msgs/LaserEcho.h"
#include "mros/sensor_msgs/MultiEchoLaserScan.h"
#include "mros/sensor_msgs/JoyH16.h"
#include "mros/sensor_msgs/JoyFeedbackArray.h"
#include "mros/sensor_msgs/RegionOfInterest.h"
#include "mros/sensor_msgs/Image.h"
#include "mros/sensor_msgs/Imu.h"
#include "mros/sensor_msgs/Range.h"
#include "mros/sensor_msgs/CompressedImage.h"
#include "mros/sensor_msgs/MagneticField.h"
#include "mros/shape_msgs/Mesh.h"
#include "mros/shape_msgs/SolidPrimitive.h"
#include "mros/shape_msgs/MeshTriangle.h"
#include "mros/shape_msgs/Plane.h"
#include "mros/smach_msgs/SmachContainerStatus.h"
#include "mros/smach_msgs/SmachContainerInitialStatusCmd.h"
#include "mros/smach_msgs/SmachContainerStructure.h"
#include "mros/std_msgs/String.h"
#include "mros/std_msgs/Int8.h"
#include "mros/std_msgs/Char.h"
#include "mros/std_msgs/Int32MultiArray.h"
#include "mros/std_msgs/UInt16.h"
#include "mros/std_msgs/UInt16Array.h"
#include "mros/std_msgs/UInt64MultiArray.h"
#include "mros/std_msgs/Int16.h"
#include "mros/std_msgs/ColorRGBA.h"
#include "mros/std_msgs/UInt32.h"
#include "mros/std_msgs/Float32MultiArray.h"
#include "mros/std_msgs/Float64.h"
#include "mros/std_msgs/UInt32MultiArray.h"
#include "mros/std_msgs/Int64Array.h"
#include "mros/std_msgs/Float32.h"
#include "mros/std_msgs/ByteMultiArray.h"
#include "mros/std_msgs/MultiArrayDimension.h"
#include "mros/std_msgs/UInt8MultiArray.h"
#include "mros/std_msgs/UInt64Array.h"
#include "mros/std_msgs/Int32Array.h"
#include "mros/std_msgs/Int64MultiArray.h"
#include "mros/std_msgs/Float64MultiArray.h"
#include "mros/std_msgs/Int32.h"
#include "mros/std_msgs/StringArray.h"
#include "mros/std_msgs/DurationArray.h"
#include "mros/std_msgs/UInt16MultiArray.h"
#include "mros/std_msgs/Int64.h"
#include "mros/std_msgs/ColorRGBAArray.h"
#include "mros/std_msgs/Float64Array.h"
#include "mros/std_msgs/Time.h"
#include "mros/std_msgs/TimeArray.h"
#include "mros/std_msgs/Empty.h"
#include "mros/std_msgs/UInt64.h"
#include "mros/std_msgs/UInt8.h"
#include "mros/std_msgs/Int8Array.h"
#include "mros/std_msgs/Byte.h"
#include "mros/std_msgs/Header.h"
#include "mros/std_msgs/Duration.h"
#include "mros/std_msgs/Bool.h"
#include "mros/std_msgs/ByteArray.h"
#include "mros/std_msgs/Int16MultiArray.h"
#include "mros/std_msgs/UInt32Array.h"
#include "mros/std_msgs/Int8MultiArray.h"
#include "mros/std_msgs/Float32Array.h"
#include "mros/std_msgs/Int16Array.h"
#include "mros/std_msgs/UInt8Array.h"
#include "mros/std_msgs/MultiArrayLayout.h"
#include "mros/stereo_msgs/DisparityImage.h"
#include "mros/switched_system_msgs/scheduled_gait_sequence.h"
#include "mros/switched_system_msgs/mpc_state.h"
#include "mros/switched_system_msgs/mpc_target_trajectories.h"
#include "mros/switched_system_msgs/mpc_input.h"
#include "mros/switched_system_msgs/gait.h"
#include "mros/switched_system_msgs/gait_sequence.h"
#include "mros/task_state_msgs/TaskState.h"
#include "mros/tf/tfMessage.h"
#include "mros/tf2_msgs/TF2Error.h"
#include "mros/tf2_msgs/TFMessage.h"
#include "mros/theora_image_transport/Packet.h"
#include "mros/trajectory_msgs/JointTrajectoryPoint.h"
#include "mros/trajectory_msgs/MultiDOFJointTrajectory.h"
#include "mros/trajectory_msgs/JointTrajectory.h"
#include "mros/trajectory_msgs/MultiDOFJointTrajectoryPoint.h"
#include "mros/velodyne_msgs/VelodyneScan.h"
#include "mros/velodyne_msgs/VelodynePacket.h"
#include "mros/visualization_msgs/InteractiveMarkerInit.h"
#include "mros/visualization_msgs/InteractiveMarkerUpdate.h"
#include "mros/visualization_msgs/MenuEntry.h"
#include "mros/visualization_msgs/InteractiveMarkerPose.h"
#include "mros/visualization_msgs/ImageMarker.h"
#include "mros/visualization_msgs/InteractiveMarker.h"
#include "mros/visualization_msgs/InteractiveMarkerFeedback.h"
#include "mros/visualization_msgs/InteractiveMarkerControl.h"
#include "mros/visualization_msgs/Marker.h"
#include "mros/visualization_msgs/MarkerArray.h"

namespace mros {
static std::map<std::string, mros::Msg*> mros_msginfo_map = {
    {"actionlib/TestRequestResult", new mros::actionlib::TestRequestResult()},
    {"actionlib/TwoIntsAction", new mros::actionlib::TwoIntsAction()},
    {"actionlib/TwoIntsGoal", new mros::actionlib::TwoIntsGoal()},
    {"actionlib/TestActionFeedback", new mros::actionlib::TestActionFeedback()},
    {"actionlib/TwoIntsActionGoal", new mros::actionlib::TwoIntsActionGoal()},
    {"actionlib/TwoIntsActionResult", new mros::actionlib::TwoIntsActionResult()},
    {"actionlib/TwoIntsActionFeedback", new mros::actionlib::TwoIntsActionFeedback()},
    {"actionlib/TestRequestFeedback", new mros::actionlib::TestRequestFeedback()},
    {"actionlib/TwoIntsResult", new mros::actionlib::TwoIntsResult()},
    {"actionlib/TestGoal", new mros::actionlib::TestGoal()},
    {"actionlib/TestActionGoal", new mros::actionlib::TestActionGoal()},
    {"actionlib/TestRequestActionGoal", new mros::actionlib::TestRequestActionGoal()},
    {"actionlib/TestRequestActionFeedback", new mros::actionlib::TestRequestActionFeedback()},
    {"actionlib/TestRequestActionResult", new mros::actionlib::TestRequestActionResult()},
    {"actionlib/TestAction", new mros::actionlib::TestAction()},
    {"actionlib/TestRequestAction", new mros::actionlib::TestRequestAction()},
    {"actionlib/TestFeedback", new mros::actionlib::TestFeedback()},
    {"actionlib/TestRequestGoal", new mros::actionlib::TestRequestGoal()},
    {"actionlib/TestActionResult", new mros::actionlib::TestActionResult()},
    {"actionlib/TwoIntsFeedback", new mros::actionlib::TwoIntsFeedback()},
    {"actionlib/TestResult", new mros::actionlib::TestResult()},
    {"actionlib_msgs/GoalID", new mros::actionlib_msgs::GoalID()},
    {"actionlib_msgs/GoalStatus", new mros::actionlib_msgs::GoalStatus()},
    {"actionlib_msgs/GoalStatusArray", new mros::actionlib_msgs::GoalStatusArray()},
    {"cartographer_ros_msgs/MetricLabel", new mros::cartographer_ros_msgs::MetricLabel()},
    {"cartographer_ros_msgs/BagfileProgress", new mros::cartographer_ros_msgs::BagfileProgress()},
    {"cartographer_ros_msgs/SubmapEntry", new mros::cartographer_ros_msgs::SubmapEntry()},
    {"cartographer_ros_msgs/LandmarkList", new mros::cartographer_ros_msgs::LandmarkList()},
    {"cartographer_ros_msgs/Metric", new mros::cartographer_ros_msgs::Metric()},
    {"cartographer_ros_msgs/SubmapList", new mros::cartographer_ros_msgs::SubmapList()},
    {"cartographer_ros_msgs/LandmarkEntry", new mros::cartographer_ros_msgs::LandmarkEntry()},
    {"cartographer_ros_msgs/HistogramBucket", new mros::cartographer_ros_msgs::HistogramBucket()},
    {"cartographer_ros_msgs/TrajectoryStates", new mros::cartographer_ros_msgs::TrajectoryStates()},
    {"cartographer_ros_msgs/StatusCode", new mros::cartographer_ros_msgs::StatusCode()},
    {"cartographer_ros_msgs/MetricFamily", new mros::cartographer_ros_msgs::MetricFamily()},
    {"cartographer_ros_msgs/SubmapTexture", new mros::cartographer_ros_msgs::SubmapTexture()},
    {"cartographer_ros_msgs/StatusResponse", new mros::cartographer_ros_msgs::StatusResponse()},
    {"control_msgs/JointTolerance", new mros::control_msgs::JointTolerance()},
    {"control_msgs/JointJog", new mros::control_msgs::JointJog()},
    {"control_msgs/GripperCommand", new mros::control_msgs::GripperCommand()},
    {"control_msgs/JointTrajectoryControllerState", new mros::control_msgs::JointTrajectoryControllerState()},
    {"control_msgs/JointControllerState", new mros::control_msgs::JointControllerState()},
    {"control_msgs/PidState", new mros::control_msgs::PidState()},
    {"controller_manager_msgs/ControllerState", new mros::controller_manager_msgs::ControllerState()},
    {"controller_manager_msgs/ControllerStatistics", new mros::controller_manager_msgs::ControllerStatistics()},
    {"controller_manager_msgs/HardwareInterfaceResources", new mros::controller_manager_msgs::HardwareInterfaceResources()},
    {"controller_manager_msgs/ControllersStatistics", new mros::controller_manager_msgs::ControllersStatistics()},
    {"controller_msgs/HandTaskData", new mros::controller_msgs::HandTaskData()},
    {"controller_msgs/StateVisHumanoid", new mros::controller_msgs::StateVisHumanoid()},
    {"controller_msgs/JointState", new mros::controller_msgs::JointState()},
    {"controller_msgs/PlaneOrientation", new mros::controller_msgs::PlaneOrientation()},
    {"controller_msgs/StairClimbState", new mros::controller_msgs::StairClimbState()},
    {"controller_msgs/EstimatedDataPointFoot", new mros::controller_msgs::EstimatedDataPointFoot()},
    {"controller_msgs/DebugInfo", new mros::controller_msgs::DebugInfo()},
    {"controller_msgs/JointsCmdBiped", new mros::controller_msgs::JointsCmdBiped()},
    {"controller_msgs/MeasuredStateHumanoid", new mros::controller_msgs::MeasuredStateHumanoid()},
    {"controller_msgs/MeasuredStateWheel", new mros::controller_msgs::MeasuredStateWheel()},
    {"controller_msgs/MPCOutput", new mros::controller_msgs::MPCOutput()},
    {"controller_msgs/MeasuredStateBiped", new mros::controller_msgs::MeasuredStateBiped()},
    {"controller_msgs/StateVisHuC", new mros::controller_msgs::StateVisHuC()},
    {"controller_msgs/RobotStateTeleoperation", new mros::controller_msgs::RobotStateTeleoperation()},
    {"controller_msgs/MeasuredStates", new mros::controller_msgs::MeasuredStates()},
    {"controller_msgs/JointsCmds", new mros::controller_msgs::JointsCmds()},
    {"controller_msgs/StateVis", new mros::controller_msgs::StateVis()},
    {"controller_msgs/RobotStateWheelSingleTest", new mros::controller_msgs::RobotStateWheelSingleTest()},
    {"controller_msgs/JointsStateBiped", new mros::controller_msgs::JointsStateBiped()},
    {"controller_msgs/VelocityCmd", new mros::controller_msgs::VelocityCmd()},
    {"controller_msgs/TestMsg", new mros::controller_msgs::TestMsg()},
    {"controller_msgs/HalfPlane", new mros::controller_msgs::HalfPlane()},
    {"controller_msgs/RobotStateBiped", new mros::controller_msgs::RobotStateBiped()},
    {"controller_msgs/RobotState", new mros::controller_msgs::RobotState()},
    {"controller_msgs/RobotCmdPointFoot", new mros::controller_msgs::RobotCmdPointFoot()},
    {"controller_msgs/MeasuredState", new mros::controller_msgs::MeasuredState()},
    {"controller_msgs/RobotStateUpperBody", new mros::controller_msgs::RobotStateUpperBody()},
    {"controller_msgs/PerceptionLocation", new mros::controller_msgs::PerceptionLocation()},
    {"controller_msgs/ContactState", new mros::controller_msgs::ContactState()},
    {"controller_msgs/RobotCmdBiped", new mros::controller_msgs::RobotCmdBiped()},
    {"controller_msgs/RobotStates", new mros::controller_msgs::RobotStates()},
    {"controller_msgs/SwingTrackingData", new mros::controller_msgs::SwingTrackingData()},
    {"controller_msgs/RCASCmdStamped", new mros::controller_msgs::RCASCmdStamped()},
    {"controller_msgs/RobotCmdWheel", new mros::controller_msgs::RobotCmdWheel()},
    {"controller_msgs/RobotGroundTruth", new mros::controller_msgs::RobotGroundTruth()},
    {"controller_msgs/JointCmd", new mros::controller_msgs::JointCmd()},
    {"controller_msgs/RobotStateHumanoid", new mros::controller_msgs::RobotStateHumanoid()},
    {"controller_msgs/RobotTrajectory", new mros::controller_msgs::RobotTrajectory()},
    {"controller_msgs/JointsStateHumanoid", new mros::controller_msgs::JointsStateHumanoid()},
    {"controller_msgs/PerceptionCmd", new mros::controller_msgs::PerceptionCmd()},
    {"controller_msgs/MeasuredStateNew", new mros::controller_msgs::MeasuredStateNew()},
    {"controller_msgs/StateVisBiped", new mros::controller_msgs::StateVisBiped()},
    {"controller_msgs/ConsideredPlane", new mros::controller_msgs::ConsideredPlane()},
    {"controller_msgs/RobotStateVis", new mros::controller_msgs::RobotStateVis()},
    {"controller_msgs/PerceptionTerrain", new mros::controller_msgs::PerceptionTerrain()},
    {"controller_msgs/JointsCmdHumanoid", new mros::controller_msgs::JointsCmdHumanoid()},
    {"controller_msgs/RobotCmdHumanoid", new mros::controller_msgs::RobotCmdHumanoid()},
    {"controller_msgs/JointsCmdWheel", new mros::controller_msgs::JointsCmdWheel()},
    {"controller_msgs/RobotCmds", new mros::controller_msgs::RobotCmds()},
    {"controller_msgs/RCASCmdStampedWL", new mros::controller_msgs::RCASCmdStampedWL()},
    {"controller_msgs/ALIPMPCInput", new mros::controller_msgs::ALIPMPCInput()},
    {"controller_msgs/RobotCmdTeleoperation", new mros::controller_msgs::RobotCmdTeleoperation()},
    {"controller_msgs/ALIPMPCOutput", new mros::controller_msgs::ALIPMPCOutput()},
    {"controller_msgs/HighLevelCmdPointFoot", new mros::controller_msgs::HighLevelCmdPointFoot()},
    {"controller_msgs/MPCInput", new mros::controller_msgs::MPCInput()},
    {"controller_msgs/RobotCmdUpperBody", new mros::controller_msgs::RobotCmdUpperBody()},
    {"controller_msgs/ToLocalPerception", new mros::controller_msgs::ToLocalPerception()},
    {"controller_msgs/Plane", new mros::controller_msgs::Plane()},
    {"controller_msgs/JointsState", new mros::controller_msgs::JointsState()},
    {"controller_msgs/FootTaskData", new mros::controller_msgs::FootTaskData()},
    {"controller_msgs/JointsCmd", new mros::controller_msgs::JointsCmd()},
    {"controller_msgs/JointsStateWheelLeg", new mros::controller_msgs::JointsStateWheelLeg()},
    {"controller_msgs/IMUData", new mros::controller_msgs::IMUData()},
    {"controller_msgs/RobotStatePointFoot", new mros::controller_msgs::RobotStatePointFoot()},
    {"controller_msgs/RCCmdStamped", new mros::controller_msgs::RCCmdStamped()},
    {"controller_msgs/RobotStateWheel", new mros::controller_msgs::RobotStateWheel()},
    {"controller_msgs/simple_channel", new mros::controller_msgs::simple_channel()},
    {"controller_msgs/RobotCmd", new mros::controller_msgs::RobotCmd()},
    {"controller_msgs/RobotWrenchUpperBody", new mros::controller_msgs::RobotWrenchUpperBody()},
    {"controller_msgs/Pose", new mros::controller_msgs::Pose()},
    {"controller_msgs/JointsStates", new mros::controller_msgs::JointsStates()},
    {"convex_plane_decomposition_msgs/PolygonWithHoles2d", new mros::convex_plane_decomposition_msgs::PolygonWithHoles2d()},
    {"convex_plane_decomposition_msgs/PlanarRegion", new mros::convex_plane_decomposition_msgs::PlanarRegion()},
    {"convex_plane_decomposition_msgs/Polygon2d", new mros::convex_plane_decomposition_msgs::Polygon2d()},
    {"convex_plane_decomposition_msgs/PlanarTerrain", new mros::convex_plane_decomposition_msgs::PlanarTerrain()},
    {"convex_plane_decomposition_msgs/Point2d", new mros::convex_plane_decomposition_msgs::Point2d()},
    {"convex_plane_decomposition_msgs/BoundingBox2d", new mros::convex_plane_decomposition_msgs::BoundingBox2d()},
    {"costmap_2d/VoxelGrid", new mros::costmap_2d::VoxelGrid()},
    {"diagnostic_msgs/DiagnosticStatus", new mros::diagnostic_msgs::DiagnosticStatus()},
    {"diagnostic_msgs/DiagnosticArray", new mros::diagnostic_msgs::DiagnosticArray()},
    {"diagnostic_msgs/KeyValue", new mros::diagnostic_msgs::KeyValue()},
    {"diagnostic_msgs/DiagnosticValue", new mros::diagnostic_msgs::DiagnosticValue()},
    {"estimator_msgs/EstimatorState", new mros::estimator_msgs::EstimatorState()},
    {"estimator_msgs/EstimatorStatus", new mros::estimator_msgs::EstimatorStatus()},
    {"fast_lio/Pose6D", new mros::fast_lio::Pose6D()},
    {"fast_livo/States", new mros::fast_livo::States()},
    {"fast_livo/Pose6D", new mros::fast_livo::Pose6D()},
    {"fiveai_node_msgs/NodeDiagnostics", new mros::fiveai_node_msgs::NodeDiagnostics()},
    {"fiveai_node_msgs/StampedDiagnostic", new mros::fiveai_node_msgs::StampedDiagnostic()},
    {"gazebo_msgs/ODEJointProperties", new mros::gazebo_msgs::ODEJointProperties()},
    {"gazebo_msgs/LinkState", new mros::gazebo_msgs::LinkState()},
    {"gazebo_msgs/ODEPhysics", new mros::gazebo_msgs::ODEPhysics()},
    {"gazebo_msgs/LinkStates", new mros::gazebo_msgs::LinkStates()},
    {"gazebo_msgs/WorldState", new mros::gazebo_msgs::WorldState()},
    {"gazebo_msgs/ContactState", new mros::gazebo_msgs::ContactState()},
    {"gazebo_msgs/ModelStates", new mros::gazebo_msgs::ModelStates()},
    {"gazebo_msgs/ContactsState", new mros::gazebo_msgs::ContactsState()},
    {"gazebo_msgs/ModelState", new mros::gazebo_msgs::ModelState()},
    {"geometry_msgs/AccelWithCovarianceStamped", new mros::geometry_msgs::AccelWithCovarianceStamped()},
    {"geometry_msgs/WrenchStamped", new mros::geometry_msgs::WrenchStamped()},
    {"geometry_msgs/Wrench", new mros::geometry_msgs::Wrench()},
    {"geometry_msgs/Polygon", new mros::geometry_msgs::Polygon()},
    {"geometry_msgs/Inertia", new mros::geometry_msgs::Inertia()},
    {"geometry_msgs/PoseWithCovarianceStamped", new mros::geometry_msgs::PoseWithCovarianceStamped()},
    {"geometry_msgs/Vector3Stamped", new mros::geometry_msgs::Vector3Stamped()},
    {"geometry_msgs/AccelWithCovariance", new mros::geometry_msgs::AccelWithCovariance()},
    {"geometry_msgs/Point", new mros::geometry_msgs::Point()},
    {"geometry_msgs/Twist", new mros::geometry_msgs::Twist()},
    {"geometry_msgs/Point32", new mros::geometry_msgs::Point32()},
    {"geometry_msgs/InertiaStamped", new mros::geometry_msgs::InertiaStamped()},
    {"geometry_msgs/PointStamped", new mros::geometry_msgs::PointStamped()},
    {"geometry_msgs/TransformStamped", new mros::geometry_msgs::TransformStamped()},
    {"geometry_msgs/TwistWithCovarianceStamped", new mros::geometry_msgs::TwistWithCovarianceStamped()},
    {"geometry_msgs/Quaternion", new mros::geometry_msgs::Quaternion()},
    {"geometry_msgs/Pose2D", new mros::geometry_msgs::Pose2D()},
    {"geometry_msgs/QuaternionStamped", new mros::geometry_msgs::QuaternionStamped()},
    {"geometry_msgs/TwistStamped", new mros::geometry_msgs::TwistStamped()},
    {"geometry_msgs/Accel", new mros::geometry_msgs::Accel()},
    {"geometry_msgs/Transform", new mros::geometry_msgs::Transform()},
    {"geometry_msgs/PoseArray", new mros::geometry_msgs::PoseArray()},
    {"geometry_msgs/PoseStamped", new mros::geometry_msgs::PoseStamped()},
    {"geometry_msgs/Vector3", new mros::geometry_msgs::Vector3()},
    {"geometry_msgs/PolygonStamped", new mros::geometry_msgs::PolygonStamped()},
    {"geometry_msgs/TwistWithCovariance", new mros::geometry_msgs::TwistWithCovariance()},
    {"geometry_msgs/PoseWithCovariance", new mros::geometry_msgs::PoseWithCovariance()},
    {"geometry_msgs/AccelStamped", new mros::geometry_msgs::AccelStamped()},
    {"geometry_msgs/Pose", new mros::geometry_msgs::Pose()},
    {"grid_map_msgs/GridMap", new mros::grid_map_msgs::GridMap()},
    {"grid_map_msgs/GridMapInfo", new mros::grid_map_msgs::GridMapInfo()},
    {"ipcamera_msgs/CameraCtrl", new mros::ipcamera_msgs::CameraCtrl()},
    {"kindr_msgs/VectorAtPosition", new mros::kindr_msgs::VectorAtPosition()},
    {"limx_arm_msgs/JointSet", new mros::limx_arm_msgs::JointSet()},
    {"limx_arm_msgs/JointStatus", new mros::limx_arm_msgs::JointStatus()},
    {"limx_arm_msgs/JointData", new mros::limx_arm_msgs::JointData()},
    {"lio_sam/cloud_info", new mros::lio_sam::cloud_info()},
    {"livox_ros_driver/CustomPoint", new mros::livox_ros_driver::CustomPoint()},
    {"livox_ros_driver/CustomMsg", new mros::livox_ros_driver::CustomMsg()},
    {"map_msgs/ProjectedMapInfo", new mros::map_msgs::ProjectedMapInfo()},
    {"map_msgs/OccupancyGridUpdate", new mros::map_msgs::OccupancyGridUpdate()},
    {"map_msgs/ProjectedMap", new mros::map_msgs::ProjectedMap()},
    {"map_msgs/PointCloud2Update", new mros::map_msgs::PointCloud2Update()},
    {"microstrain_inertial_msgs/MipFilterGnssDualAntennaStatusStatusFlags", new mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatusStatusFlags()},
    {"microstrain_inertial_msgs/MipGnssFixInfo", new mros::microstrain_inertial_msgs::MipGnssFixInfo()},
    {"microstrain_inertial_msgs/MipHeader", new mros::microstrain_inertial_msgs::MipHeader()},
    {"microstrain_inertial_msgs/MipFilterGnssDualAntennaStatus", new mros::microstrain_inertial_msgs::MipFilterGnssDualAntennaStatus()},
    {"microstrain_inertial_msgs/MipFilterStatus", new mros::microstrain_inertial_msgs::MipFilterStatus()},
    {"microstrain_inertial_msgs/HumanReadableStatus", new mros::microstrain_inertial_msgs::HumanReadableStatus()},
    {"microstrain_inertial_msgs/MipBaseDeviceInfo", new mros::microstrain_inertial_msgs::MipBaseDeviceInfo()},
    {"microstrain_inertial_msgs/MipGnssSbasInfoSbasStatus", new mros::microstrain_inertial_msgs::MipGnssSbasInfoSbasStatus()},
    {"microstrain_inertial_msgs/MipFilterAidingMeasurementSummary", new mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummary()},
    {"microstrain_inertial_msgs/MipFilterStatusGq7StatusFlags", new mros::microstrain_inertial_msgs::MipFilterStatusGq7StatusFlags()},
    {"microstrain_inertial_msgs/MipGnssRfErrorDetection", new mros::microstrain_inertial_msgs::MipGnssRfErrorDetection()},
    {"microstrain_inertial_msgs/MipFilterAidingMeasurementSummaryIndicator", new mros::microstrain_inertial_msgs::MipFilterAidingMeasurementSummaryIndicator()},
    {"microstrain_inertial_msgs/MipFilterGnssPositionAidingStatus", new mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatus()},
    {"microstrain_inertial_msgs/MipFilterMultiAntennaOffsetCorrection", new mros::microstrain_inertial_msgs::MipFilterMultiAntennaOffsetCorrection()},
    {"microstrain_inertial_msgs/MipFilterGnssPositionAidingStatusStatus", new mros::microstrain_inertial_msgs::MipFilterGnssPositionAidingStatusStatus()},
    {"microstrain_inertial_msgs/MipGnssSbasInfo", new mros::microstrain_inertial_msgs::MipGnssSbasInfo()},
    {"microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatus", new mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatus()},
    {"microstrain_inertial_msgs/MipSensorOverrangeStatusStatus", new mros::microstrain_inertial_msgs::MipSensorOverrangeStatusStatus()},
    {"microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusDongleStatus", new mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusDongleStatus()},
    {"microstrain_inertial_msgs/MipGpsTimestamp", new mros::microstrain_inertial_msgs::MipGpsTimestamp()},
    {"microstrain_inertial_msgs/MipFilterStatusGx5StatusFlags", new mros::microstrain_inertial_msgs::MipFilterStatusGx5StatusFlags()},
    {"microstrain_inertial_msgs/MipSensorOverrangeStatus", new mros::microstrain_inertial_msgs::MipSensorOverrangeStatus()},
    {"microstrain_inertial_msgs/MipGnssFixInfoFixFlags", new mros::microstrain_inertial_msgs::MipGnssFixInfoFixFlags()},
    {"microstrain_inertial_msgs/MipGnssCorrectionsRtkCorrectionsStatusEpochStatus", new mros::microstrain_inertial_msgs::MipGnssCorrectionsRtkCorrectionsStatusEpochStatus()},
    {"moveit_msgs/WorkspaceParameters", new mros::moveit_msgs::WorkspaceParameters()},
    {"moveit_msgs/PlaceLocation", new mros::moveit_msgs::PlaceLocation()},
    {"moveit_msgs/CollisionObject", new mros::moveit_msgs::CollisionObject()},
    {"moveit_msgs/GenericTrajectory", new mros::moveit_msgs::GenericTrajectory()},
    {"moveit_msgs/ExecuteTrajectoryActionFeedback", new mros::moveit_msgs::ExecuteTrajectoryActionFeedback()},
    {"moveit_msgs/CartesianPoint", new mros::moveit_msgs::CartesianPoint()},
    {"moveit_msgs/MoveGroupSequenceActionResult", new mros::moveit_msgs::MoveGroupSequenceActionResult()},
    {"moveit_msgs/PlaceResult", new mros::moveit_msgs::PlaceResult()},
    {"moveit_msgs/PlanningSceneComponents", new mros::moveit_msgs::PlanningSceneComponents()},
    {"moveit_msgs/MotionPlanResponse", new mros::moveit_msgs::MotionPlanResponse()},
    {"moveit_msgs/PickupGoal", new mros::moveit_msgs::PickupGoal()},
    {"moveit_msgs/MoveGroupResult", new mros::moveit_msgs::MoveGroupResult()},
    {"moveit_msgs/MotionSequenceRequest", new mros::moveit_msgs::MotionSequenceRequest()},
    {"moveit_msgs/LinkPadding", new mros::moveit_msgs::LinkPadding()},
    {"moveit_msgs/LinkScale", new mros::moveit_msgs::LinkScale()},
    {"moveit_msgs/ExecuteTrajectoryResult", new mros::moveit_msgs::ExecuteTrajectoryResult()},
    {"moveit_msgs/ExecuteTrajectoryGoal", new mros::moveit_msgs::ExecuteTrajectoryGoal()},
    {"moveit_msgs/OrientedBoundingBox", new mros::moveit_msgs::OrientedBoundingBox()},
    {"moveit_msgs/ObjectColor", new mros::moveit_msgs::ObjectColor()},
    {"moveit_msgs/PlanningScene", new mros::moveit_msgs::PlanningScene()},
    {"moveit_msgs/MoveGroupSequenceResult", new mros::moveit_msgs::MoveGroupSequenceResult()},
    {"moveit_msgs/MoveGroupActionResult", new mros::moveit_msgs::MoveGroupActionResult()},
    {"moveit_msgs/PlannerInterfaceDescription", new mros::moveit_msgs::PlannerInterfaceDescription()},
    {"moveit_msgs/MoveGroupSequenceAction", new mros::moveit_msgs::MoveGroupSequenceAction()},
    {"moveit_msgs/PositionIKRequest", new mros::moveit_msgs::PositionIKRequest()},
    {"moveit_msgs/PlaceActionFeedback", new mros::moveit_msgs::PlaceActionFeedback()},
    {"moveit_msgs/CartesianTrajectory", new mros::moveit_msgs::CartesianTrajectory()},
    {"moveit_msgs/ConstraintEvalResult", new mros::moveit_msgs::ConstraintEvalResult()},
    {"moveit_msgs/MoveGroupSequenceActionFeedback", new mros::moveit_msgs::MoveGroupSequenceActionFeedback()},
    {"moveit_msgs/MoveGroupAction", new mros::moveit_msgs::MoveGroupAction()},
    {"moveit_msgs/MoveGroupActionFeedback", new mros::moveit_msgs::MoveGroupActionFeedback()},
    {"moveit_msgs/MotionPlanDetailedResponse", new mros::moveit_msgs::MotionPlanDetailedResponse()},
    {"moveit_msgs/PickupAction", new mros::moveit_msgs::PickupAction()},
    {"moveit_msgs/Grasp", new mros::moveit_msgs::Grasp()},
    {"moveit_msgs/GripperTranslation", new mros::moveit_msgs::GripperTranslation()},
    {"moveit_msgs/MoveGroupSequenceFeedback", new mros::moveit_msgs::MoveGroupSequenceFeedback()},
    {"moveit_msgs/Constraints", new mros::moveit_msgs::Constraints()},
    {"moveit_msgs/RobotState", new mros::moveit_msgs::RobotState()},
    {"moveit_msgs/PlaceFeedback", new mros::moveit_msgs::PlaceFeedback()},
    {"moveit_msgs/CartesianTrajectoryPoint", new mros::moveit_msgs::CartesianTrajectoryPoint()},
    {"moveit_msgs/MotionSequenceItem", new mros::moveit_msgs::MotionSequenceItem()},
    {"moveit_msgs/PlaceAction", new mros::moveit_msgs::PlaceAction()},
    {"moveit_msgs/AttachedCollisionObject", new mros::moveit_msgs::AttachedCollisionObject()},
    {"moveit_msgs/ExecuteTrajectoryActionResult", new mros::moveit_msgs::ExecuteTrajectoryActionResult()},
    {"moveit_msgs/MoveGroupSequenceGoal", new mros::moveit_msgs::MoveGroupSequenceGoal()},
    {"moveit_msgs/PositionConstraint", new mros::moveit_msgs::PositionConstraint()},
    {"moveit_msgs/ContactInformation", new mros::moveit_msgs::ContactInformation()},
    {"moveit_msgs/PlaceActionResult", new mros::moveit_msgs::PlaceActionResult()},
    {"moveit_msgs/PickupActionGoal", new mros::moveit_msgs::PickupActionGoal()},
    {"moveit_msgs/OrientationConstraint", new mros::moveit_msgs::OrientationConstraint()},
    {"moveit_msgs/JointConstraint", new mros::moveit_msgs::JointConstraint()},
    {"moveit_msgs/RobotTrajectory", new mros::moveit_msgs::RobotTrajectory()},
    {"moveit_msgs/ExecuteTrajectoryFeedback", new mros::moveit_msgs::ExecuteTrajectoryFeedback()},
    {"moveit_msgs/MoveGroupFeedback", new mros::moveit_msgs::MoveGroupFeedback()},
    {"moveit_msgs/CostSource", new mros::moveit_msgs::CostSource()},
    {"moveit_msgs/PickupResult", new mros::moveit_msgs::PickupResult()},
    {"moveit_msgs/PlaceActionGoal", new mros::moveit_msgs::PlaceActionGoal()},
    {"moveit_msgs/DisplayRobotState", new mros::moveit_msgs::DisplayRobotState()},
    {"moveit_msgs/KinematicSolverInfo", new mros::moveit_msgs::KinematicSolverInfo()},
    {"moveit_msgs/AllowedCollisionEntry", new mros::moveit_msgs::AllowedCollisionEntry()},
    {"moveit_msgs/DisplayTrajectory", new mros::moveit_msgs::DisplayTrajectory()},
    {"moveit_msgs/PlannerParams", new mros::moveit_msgs::PlannerParams()},
    {"moveit_msgs/PlanningOptions", new mros::moveit_msgs::PlanningOptions()},
    {"moveit_msgs/MotionPlanRequest", new mros::moveit_msgs::MotionPlanRequest()},
    {"moveit_msgs/ExecuteTrajectoryAction", new mros::moveit_msgs::ExecuteTrajectoryAction()},
    {"moveit_msgs/MotionSequenceResponse", new mros::moveit_msgs::MotionSequenceResponse()},
    {"moveit_msgs/PickupActionFeedback", new mros::moveit_msgs::PickupActionFeedback()},
    {"moveit_msgs/MoveGroupGoal", new mros::moveit_msgs::MoveGroupGoal()},
    {"moveit_msgs/MoveGroupSequenceActionGoal", new mros::moveit_msgs::MoveGroupSequenceActionGoal()},
    {"moveit_msgs/AllowedCollisionMatrix", new mros::moveit_msgs::AllowedCollisionMatrix()},
    {"moveit_msgs/PlaceGoal", new mros::moveit_msgs::PlaceGoal()},
    {"moveit_msgs/PickupActionResult", new mros::moveit_msgs::PickupActionResult()},
    {"moveit_msgs/PickupFeedback", new mros::moveit_msgs::PickupFeedback()},
    {"moveit_msgs/PlanningSceneWorld", new mros::moveit_msgs::PlanningSceneWorld()},
    {"moveit_msgs/VisibilityConstraint", new mros::moveit_msgs::VisibilityConstraint()},
    {"moveit_msgs/ExecuteTrajectoryActionGoal", new mros::moveit_msgs::ExecuteTrajectoryActionGoal()},
    {"moveit_msgs/BoundingVolume", new mros::moveit_msgs::BoundingVolume()},
    {"moveit_msgs/JointLimits", new mros::moveit_msgs::JointLimits()},
    {"moveit_msgs/MoveGroupActionGoal", new mros::moveit_msgs::MoveGroupActionGoal()},
    {"moveit_msgs/MoveItErrorCodes", new mros::moveit_msgs::MoveItErrorCodes()},
    {"moveit_msgs/TrajectoryConstraints", new mros::moveit_msgs::TrajectoryConstraints()},
    {"mros_hello/MROSHello", new mros::mros_hello::MROSHello()},
    {"mros_msgs/SyncTime", new mros::mros_msgs::SyncTime()},
    {"mros_msgs/TopicInfo", new mros::mros_msgs::TopicInfo()},
    {"mros_msgs/Log", new mros::mros_msgs::Log()},
    {"mros_msgs/TopicStatistics", new mros::mros_msgs::TopicStatistics()},
    {"mros_msgs/AshmemInfo", new mros::mros_msgs::AshmemInfo()},
    {"mros_msgs/NodeInfo", new mros::mros_msgs::NodeInfo()},
    {"nav_msgs/GetMapResult", new mros::nav_msgs::GetMapResult()},
    {"nav_msgs/OccupancyGrid", new mros::nav_msgs::OccupancyGrid()},
    {"nav_msgs/Path", new mros::nav_msgs::Path()},
    {"nav_msgs/GetMapGoal", new mros::nav_msgs::GetMapGoal()},
    {"nav_msgs/GetMapFeedback", new mros::nav_msgs::GetMapFeedback()},
    {"nav_msgs/GetMapAction", new mros::nav_msgs::GetMapAction()},
    {"nav_msgs/GetMapActionFeedback", new mros::nav_msgs::GetMapActionFeedback()},
    {"nav_msgs/GridCells", new mros::nav_msgs::GridCells()},
    {"nav_msgs/GetMapActionResult", new mros::nav_msgs::GetMapActionResult()},
    {"nav_msgs/MapMetaData", new mros::nav_msgs::MapMetaData()},
    {"nav_msgs/GetMapActionGoal", new mros::nav_msgs::GetMapActionGoal()},
    {"nav_msgs/Odometry", new mros::nav_msgs::Odometry()},
    {"nmea_msgs/Gpgst", new mros::nmea_msgs::Gpgst()},
    {"nmea_msgs/Sentence", new mros::nmea_msgs::Sentence()},
    {"nmea_msgs/Gpvtg", new mros::nmea_msgs::Gpvtg()},
    {"nmea_msgs/Gpgga", new mros::nmea_msgs::Gpgga()},
    {"nmea_msgs/Gpgsa", new mros::nmea_msgs::Gpgsa()},
    {"nmea_msgs/GpgsvSatellite", new mros::nmea_msgs::GpgsvSatellite()},
    {"nmea_msgs/Gpgsv", new mros::nmea_msgs::Gpgsv()},
    {"nmea_msgs/Gprmc", new mros::nmea_msgs::Gprmc()},
    {"nmea_msgs/Gpzda", new mros::nmea_msgs::Gpzda()},
    {"object_recognition_msgs/ObjectRecognitionAction", new mros::object_recognition_msgs::ObjectRecognitionAction()},
    {"object_recognition_msgs/ObjectRecognitionActionResult", new mros::object_recognition_msgs::ObjectRecognitionActionResult()},
    {"object_recognition_msgs/ObjectRecognitionActionGoal", new mros::object_recognition_msgs::ObjectRecognitionActionGoal()},
    {"object_recognition_msgs/ObjectRecognitionResult", new mros::object_recognition_msgs::ObjectRecognitionResult()},
    {"object_recognition_msgs/ObjectType", new mros::object_recognition_msgs::ObjectType()},
    {"object_recognition_msgs/ObjectRecognitionFeedback", new mros::object_recognition_msgs::ObjectRecognitionFeedback()},
    {"object_recognition_msgs/ObjectInformation", new mros::object_recognition_msgs::ObjectInformation()},
    {"object_recognition_msgs/RecognizedObject", new mros::object_recognition_msgs::RecognizedObject()},
    {"object_recognition_msgs/ObjectRecognitionGoal", new mros::object_recognition_msgs::ObjectRecognitionGoal()},
    {"object_recognition_msgs/ObjectRecognitionActionFeedback", new mros::object_recognition_msgs::ObjectRecognitionActionFeedback()},
    {"object_recognition_msgs/Table", new mros::object_recognition_msgs::Table()},
    {"object_recognition_msgs/TableArray", new mros::object_recognition_msgs::TableArray()},
    {"object_recognition_msgs/RecognizedObjectArray", new mros::object_recognition_msgs::RecognizedObjectArray()},
    {"ocs2_msgs/mode_schedule", new mros::ocs2_msgs::mode_schedule()},
    {"ocs2_msgs/lagrangian_metrics", new mros::ocs2_msgs::lagrangian_metrics()},
    {"ocs2_msgs/constraint", new mros::ocs2_msgs::constraint()},
    {"ocs2_msgs/mpc_state", new mros::ocs2_msgs::mpc_state()},
    {"ocs2_msgs/controller_data", new mros::ocs2_msgs::controller_data()},
    {"ocs2_msgs/mpc_target_trajectories", new mros::ocs2_msgs::mpc_target_trajectories()},
    {"ocs2_msgs/mpc_input", new mros::ocs2_msgs::mpc_input()},
    {"ocs2_msgs/multiplier", new mros::ocs2_msgs::multiplier()},
    {"ocs2_msgs/mpc_observation", new mros::ocs2_msgs::mpc_observation()},
    {"ocs2_msgs/mpc_performance_indices", new mros::ocs2_msgs::mpc_performance_indices()},
    {"ocs2_msgs/mpc_flattened_controller", new mros::ocs2_msgs::mpc_flattened_controller()},
    {"octomap_msgs/OctomapWithPose", new mros::octomap_msgs::OctomapWithPose()},
    {"octomap_msgs/Octomap", new mros::octomap_msgs::Octomap()},
    {"ouster_ros/PacketMsg", new mros::ouster_ros::PacketMsg()},
    {"pcl_msgs/PolygonMesh", new mros::pcl_msgs::PolygonMesh()},
    {"pcl_msgs/ModelCoefficients", new mros::pcl_msgs::ModelCoefficients()},
    {"pcl_msgs/Vertices", new mros::pcl_msgs::Vertices()},
    {"pcl_msgs/PointIndices", new mros::pcl_msgs::PointIndices()},
    {"perception_msgs/PolygonWithHoles2d", new mros::perception_msgs::PolygonWithHoles2d()},
    {"perception_msgs/PlanarRegion", new mros::perception_msgs::PlanarRegion()},
    {"perception_msgs/ObjectArray", new mros::perception_msgs::ObjectArray()},
    {"perception_msgs/Polygon2d", new mros::perception_msgs::Polygon2d()},
    {"perception_msgs/PlanarTerrain", new mros::perception_msgs::PlanarTerrain()},
    {"perception_msgs/Point2d", new mros::perception_msgs::Point2d()},
    {"perception_msgs/VioUpdate", new mros::perception_msgs::VioUpdate()},
    {"perception_msgs/BoundingBox2d", new mros::perception_msgs::BoundingBox2d()},
    {"perception_msgs/Object", new mros::perception_msgs::Object()},
    {"performance_msgs/Stamped4Float64", new mros::performance_msgs::Stamped4Float64()},
    {"performance_msgs/Stamped10b", new mros::performance_msgs::Stamped10b()},
    {"performance_msgs/Stamped250b", new mros::performance_msgs::Stamped250b()},
    {"performance_msgs/Stamped3Float32", new mros::performance_msgs::Stamped3Float32()},
    {"performance_msgs/Stamped3mb", new mros::performance_msgs::Stamped3mb()},
    {"performance_msgs/Stamped100kb", new mros::performance_msgs::Stamped100kb()},
    {"performance_msgs/Stamped2mb", new mros::performance_msgs::Stamped2mb()},
    {"performance_msgs/Stamped3Float64", new mros::performance_msgs::Stamped3Float64()},
    {"performance_msgs/Stamped4Float32", new mros::performance_msgs::Stamped4Float32()},
    {"performance_msgs/Stamped100b", new mros::performance_msgs::Stamped100b()},
    {"performance_msgs/StampedInt64", new mros::performance_msgs::StampedInt64()},
    {"performance_msgs/Stamped10kb", new mros::performance_msgs::Stamped10kb()},
    {"performance_msgs/Stamped9Float64", new mros::performance_msgs::Stamped9Float64()},
    {"performance_msgs/Stamped12Float32", new mros::performance_msgs::Stamped12Float32()},
    {"performance_msgs/Stamped12Float64", new mros::performance_msgs::Stamped12Float64()},
    {"performance_msgs/Stamped96Float64", new mros::performance_msgs::Stamped96Float64()},
    {"performance_msgs/Stamped1mb", new mros::performance_msgs::Stamped1mb()},
    {"performance_msgs/Stamped4Int32", new mros::performance_msgs::Stamped4Int32()},
    {"performance_msgs/Stamped128Float64", new mros::performance_msgs::Stamped128Float64()},
    {"performance_msgs/Stamped4mb", new mros::performance_msgs::Stamped4mb()},
    {"performance_msgs/Stamped250kb", new mros::performance_msgs::Stamped250kb()},
    {"performance_msgs/Stamped64Float64", new mros::performance_msgs::Stamped64Float64()},
    {"performance_msgs/Stamped600kb", new mros::performance_msgs::Stamped600kb()},
    {"performance_msgs/Stamped1kb", new mros::performance_msgs::Stamped1kb()},
    {"performance_msgs/Stamped63kb", new mros::performance_msgs::Stamped63kb()},
    {"performance_msgs/Stamped32Float64", new mros::performance_msgs::Stamped32Float64()},
    {"performance_msgs/Stamped9Float32", new mros::performance_msgs::Stamped9Float32()},
    {"planner_msgs/Motion", new mros::planner_msgs::Motion()},
    {"planner_msgs/TrajectoryArray", new mros::planner_msgs::TrajectoryArray()},
    {"planner_msgs/Trajectory", new mros::planner_msgs::Trajectory()},
    {"planner_msgs/WayPoint", new mros::planner_msgs::WayPoint()},
    {"planner_msgs/MotionStatus", new mros::planner_msgs::MotionStatus()},
    {"plotjuggler_msgs/Dictionary", new mros::plotjuggler_msgs::Dictionary()},
    {"plotjuggler_msgs/DataPoints", new mros::plotjuggler_msgs::DataPoints()},
    {"plotjuggler_msgs/StatisticsValues", new mros::plotjuggler_msgs::StatisticsValues()},
    {"plotjuggler_msgs/DataPoint", new mros::plotjuggler_msgs::DataPoint()},
    {"plotjuggler_msgs/StatisticsNames", new mros::plotjuggler_msgs::StatisticsNames()},
    {"prm_localization/DriveInfo", new mros::prm_localization::DriveInfo()},
    {"quest_msg/QuestMsg", new mros::quest_msg::QuestMsg()},
    {"rosgraph_msgs/Log", new mros::rosgraph_msgs::Log()},
    {"rosgraph_msgs/TopicStatistics", new mros::rosgraph_msgs::TopicStatistics()},
    {"rosgraph_msgs/Clock", new mros::rosgraph_msgs::Clock()},
    {"rtcm_msgs/Message", new mros::rtcm_msgs::Message()},
    {"sensor_msgs/JoyFeedback", new mros::sensor_msgs::JoyFeedback()},
    {"sensor_msgs/PointCloud2", new mros::sensor_msgs::PointCloud2()},
    {"sensor_msgs/LaserScan", new mros::sensor_msgs::LaserScan()},
    {"sensor_msgs/JointState", new mros::sensor_msgs::JointState()},
    {"sensor_msgs/BatteryState", new mros::sensor_msgs::BatteryState()},
    {"sensor_msgs/PointCloud", new mros::sensor_msgs::PointCloud()},
    {"sensor_msgs/RelativeHumidity", new mros::sensor_msgs::RelativeHumidity()},
    {"sensor_msgs/Temperature", new mros::sensor_msgs::Temperature()},
    {"sensor_msgs/TimeReference", new mros::sensor_msgs::TimeReference()},
    {"sensor_msgs/NavSatFix", new mros::sensor_msgs::NavSatFix()},
    {"sensor_msgs/NavSatStatus", new mros::sensor_msgs::NavSatStatus()},
    {"sensor_msgs/CameraInfo", new mros::sensor_msgs::CameraInfo()},
    {"sensor_msgs/Illuminance", new mros::sensor_msgs::Illuminance()},
    {"sensor_msgs/MultiDOFJointState", new mros::sensor_msgs::MultiDOFJointState()},
    {"sensor_msgs/Joy", new mros::sensor_msgs::Joy()},
    {"sensor_msgs/ChannelFloat32", new mros::sensor_msgs::ChannelFloat32()},
    {"sensor_msgs/PointField", new mros::sensor_msgs::PointField()},
    {"sensor_msgs/FluidPressure", new mros::sensor_msgs::FluidPressure()},
    {"sensor_msgs/LaserEcho", new mros::sensor_msgs::LaserEcho()},
    {"sensor_msgs/MultiEchoLaserScan", new mros::sensor_msgs::MultiEchoLaserScan()},
    {"sensor_msgs/JoyH16", new mros::sensor_msgs::JoyH16()},
    {"sensor_msgs/JoyFeedbackArray", new mros::sensor_msgs::JoyFeedbackArray()},
    {"sensor_msgs/RegionOfInterest", new mros::sensor_msgs::RegionOfInterest()},
    {"sensor_msgs/Image", new mros::sensor_msgs::Image()},
    {"sensor_msgs/Imu", new mros::sensor_msgs::Imu()},
    {"sensor_msgs/Range", new mros::sensor_msgs::Range()},
    {"sensor_msgs/CompressedImage", new mros::sensor_msgs::CompressedImage()},
    {"sensor_msgs/MagneticField", new mros::sensor_msgs::MagneticField()},
    {"shape_msgs/Mesh", new mros::shape_msgs::Mesh()},
    {"shape_msgs/SolidPrimitive", new mros::shape_msgs::SolidPrimitive()},
    {"shape_msgs/MeshTriangle", new mros::shape_msgs::MeshTriangle()},
    {"shape_msgs/Plane", new mros::shape_msgs::Plane()},
    {"smach_msgs/SmachContainerStatus", new mros::smach_msgs::SmachContainerStatus()},
    {"smach_msgs/SmachContainerInitialStatusCmd", new mros::smach_msgs::SmachContainerInitialStatusCmd()},
    {"smach_msgs/SmachContainerStructure", new mros::smach_msgs::SmachContainerStructure()},
    {"std_msgs/String", new mros::std_msgs::String()},
    {"std_msgs/Int8", new mros::std_msgs::Int8()},
    {"std_msgs/Char", new mros::std_msgs::Char()},
    {"std_msgs/Int32MultiArray", new mros::std_msgs::Int32MultiArray()},
    {"std_msgs/UInt16", new mros::std_msgs::UInt16()},
    {"std_msgs/UInt16Array", new mros::std_msgs::UInt16Array()},
    {"std_msgs/UInt64MultiArray", new mros::std_msgs::UInt64MultiArray()},
    {"std_msgs/Int16", new mros::std_msgs::Int16()},
    {"std_msgs/ColorRGBA", new mros::std_msgs::ColorRGBA()},
    {"std_msgs/UInt32", new mros::std_msgs::UInt32()},
    {"std_msgs/Float32MultiArray", new mros::std_msgs::Float32MultiArray()},
    {"std_msgs/Float64", new mros::std_msgs::Float64()},
    {"std_msgs/UInt32MultiArray", new mros::std_msgs::UInt32MultiArray()},
    {"std_msgs/Int64Array", new mros::std_msgs::Int64Array()},
    {"std_msgs/Float32", new mros::std_msgs::Float32()},
    {"std_msgs/ByteMultiArray", new mros::std_msgs::ByteMultiArray()},
    {"std_msgs/MultiArrayDimension", new mros::std_msgs::MultiArrayDimension()},
    {"std_msgs/UInt8MultiArray", new mros::std_msgs::UInt8MultiArray()},
    {"std_msgs/UInt64Array", new mros::std_msgs::UInt64Array()},
    {"std_msgs/Int32Array", new mros::std_msgs::Int32Array()},
    {"std_msgs/Int64MultiArray", new mros::std_msgs::Int64MultiArray()},
    {"std_msgs/Float64MultiArray", new mros::std_msgs::Float64MultiArray()},
    {"std_msgs/Int32", new mros::std_msgs::Int32()},
    {"std_msgs/StringArray", new mros::std_msgs::StringArray()},
    {"std_msgs/DurationArray", new mros::std_msgs::DurationArray()},
    {"std_msgs/UInt16MultiArray", new mros::std_msgs::UInt16MultiArray()},
    {"std_msgs/Int64", new mros::std_msgs::Int64()},
    {"std_msgs/ColorRGBAArray", new mros::std_msgs::ColorRGBAArray()},
    {"std_msgs/Float64Array", new mros::std_msgs::Float64Array()},
    {"std_msgs/Time", new mros::std_msgs::Time()},
    {"std_msgs/TimeArray", new mros::std_msgs::TimeArray()},
    {"std_msgs/Empty", new mros::std_msgs::Empty()},
    {"std_msgs/UInt64", new mros::std_msgs::UInt64()},
    {"std_msgs/UInt8", new mros::std_msgs::UInt8()},
    {"std_msgs/Int8Array", new mros::std_msgs::Int8Array()},
    {"std_msgs/Byte", new mros::std_msgs::Byte()},
    {"std_msgs/Header", new mros::std_msgs::Header()},
    {"std_msgs/Duration", new mros::std_msgs::Duration()},
    {"std_msgs/Bool", new mros::std_msgs::Bool()},
    {"std_msgs/ByteArray", new mros::std_msgs::ByteArray()},
    {"std_msgs/Int16MultiArray", new mros::std_msgs::Int16MultiArray()},
    {"std_msgs/UInt32Array", new mros::std_msgs::UInt32Array()},
    {"std_msgs/Int8MultiArray", new mros::std_msgs::Int8MultiArray()},
    {"std_msgs/Float32Array", new mros::std_msgs::Float32Array()},
    {"std_msgs/Int16Array", new mros::std_msgs::Int16Array()},
    {"std_msgs/UInt8Array", new mros::std_msgs::UInt8Array()},
    {"std_msgs/MultiArrayLayout", new mros::std_msgs::MultiArrayLayout()},
    {"stereo_msgs/DisparityImage", new mros::stereo_msgs::DisparityImage()},
    {"switched_system_msgs/scheduled_gait_sequence", new mros::switched_system_msgs::scheduled_gait_sequence()},
    {"switched_system_msgs/mpc_state", new mros::switched_system_msgs::mpc_state()},
    {"switched_system_msgs/mpc_target_trajectories", new mros::switched_system_msgs::mpc_target_trajectories()},
    {"switched_system_msgs/mpc_input", new mros::switched_system_msgs::mpc_input()},
    {"switched_system_msgs/gait", new mros::switched_system_msgs::gait()},
    {"switched_system_msgs/gait_sequence", new mros::switched_system_msgs::gait_sequence()},
    {"task_state_msgs/TaskState", new mros::task_state_msgs::TaskState()},
    {"tf/tfMessage", new mros::tf::tfMessage()},
    {"tf2_msgs/TF2Error", new mros::tf2_msgs::TF2Error()},
    {"tf2_msgs/TFMessage", new mros::tf2_msgs::TFMessage()},
    {"theora_image_transport/Packet", new mros::theora_image_transport::Packet()},
    {"trajectory_msgs/JointTrajectoryPoint", new mros::trajectory_msgs::JointTrajectoryPoint()},
    {"trajectory_msgs/MultiDOFJointTrajectory", new mros::trajectory_msgs::MultiDOFJointTrajectory()},
    {"trajectory_msgs/JointTrajectory", new mros::trajectory_msgs::JointTrajectory()},
    {"trajectory_msgs/MultiDOFJointTrajectoryPoint", new mros::trajectory_msgs::MultiDOFJointTrajectoryPoint()},
    {"velodyne_msgs/VelodyneScan", new mros::velodyne_msgs::VelodyneScan()},
    {"velodyne_msgs/VelodynePacket", new mros::velodyne_msgs::VelodynePacket()},
    {"visualization_msgs/InteractiveMarkerInit", new mros::visualization_msgs::InteractiveMarkerInit()},
    {"visualization_msgs/InteractiveMarkerUpdate", new mros::visualization_msgs::InteractiveMarkerUpdate()},
    {"visualization_msgs/MenuEntry", new mros::visualization_msgs::MenuEntry()},
    {"visualization_msgs/InteractiveMarkerPose", new mros::visualization_msgs::InteractiveMarkerPose()},
    {"visualization_msgs/ImageMarker", new mros::visualization_msgs::ImageMarker()},
    {"visualization_msgs/InteractiveMarker", new mros::visualization_msgs::InteractiveMarker()},
    {"visualization_msgs/InteractiveMarkerFeedback", new mros::visualization_msgs::InteractiveMarkerFeedback()},
    {"visualization_msgs/InteractiveMarkerControl", new mros::visualization_msgs::InteractiveMarkerControl()},
    {"visualization_msgs/Marker", new mros::visualization_msgs::Marker()},
    {"visualization_msgs/MarkerArray", new mros::visualization_msgs::MarkerArray()},
};

}
#endif

