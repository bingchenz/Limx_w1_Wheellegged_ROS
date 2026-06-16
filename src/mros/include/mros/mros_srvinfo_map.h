#ifndef _MROS_SRVS_INFO_h
#define _MROS_SRVS_INFO_h

#include "mros/mros.h"
#include "mros/algorithm/moveJ.h"
#include "mros/algorithm/drag.h"
#include "mros/algorithm/moveL.h"
#include "mros/algorithm/moveC.h"
#include "mros/algorithm/moveP.h"
#include "mros/as/AlgoSrv.h"
#include "mros/cartographer_ros_msgs/FinishTrajectory.h"
#include "mros/cartographer_ros_msgs/ReadMetrics.h"
#include "mros/cartographer_ros_msgs/TrajectoryQuery.h"
#include "mros/cartographer_ros_msgs/StartTrajectory.h"
#include "mros/cartographer_ros_msgs/SubmapQuery.h"
#include "mros/cartographer_ros_msgs/GetTrajectoryStates.h"
#include "mros/cartographer_ros_msgs/WriteState.h"
#include "mros/control_msgs/QueryTrajectoryState.h"
#include "mros/control_msgs/QueryCalibrationState.h"
#include "mros/control_toolbox/SetPidGains.h"
#include "mros/controller_manager_msgs/ReloadControllerLibraries.h"
#include "mros/controller_manager_msgs/UnloadController.h"
#include "mros/controller_manager_msgs/ListControllers.h"
#include "mros/controller_manager_msgs/SwitchController.h"
#include "mros/controller_manager_msgs/LoadController.h"
#include "mros/controller_manager_msgs/ListControllerTypes.h"
#include "mros/controller_msgs/SetRCMode.h"
#include "mros/diagnostic_msgs/SelfTest.h"
#include "mros/diagnostic_msgs/AddDiagnostics.h"
#include "mros/ethercat/Trigger.h"
#include "mros/gazebo_msgs/GetLinkState.h"
#include "mros/gazebo_msgs/ApplyJointEffort.h"
#include "mros/gazebo_msgs/SetLinkProperties.h"
#include "mros/gazebo_msgs/SetModelConfiguration.h"
#include "mros/gazebo_msgs/GetLinkProperties.h"
#include "mros/gazebo_msgs/SetJointProperties.h"
#include "mros/gazebo_msgs/GetJointProperties.h"
#include "mros/gazebo_msgs/SetPhysicsProperties.h"
#include "mros/gazebo_msgs/BodyRequest.h"
#include "mros/gazebo_msgs/GetWorldProperties.h"
#include "mros/gazebo_msgs/JointRequest.h"
#include "mros/gazebo_msgs/GetModelProperties.h"
#include "mros/gazebo_msgs/ApplyBodyWrench.h"
#include "mros/gazebo_msgs/DeleteModel.h"
#include "mros/gazebo_msgs/GetModelState.h"
#include "mros/gazebo_msgs/GetPhysicsProperties.h"
#include "mros/gazebo_msgs/SetJointTrajectory.h"
#include "mros/gazebo_msgs/SetModelState.h"
#include "mros/gazebo_msgs/SpawnModel.h"
#include "mros/gazebo_msgs/SetLinkState.h"
#include "mros/grid_map_msgs/GetGridMap.h"
#include "mros/grid_map_msgs/GetGridMapInfo.h"
#include "mros/grid_map_msgs/ProcessFile.h"
#include "mros/grid_map_msgs/SetGridMap.h"
#include "mros/limx_arm_msgs/desire_pos.h"
#include "mros/limx_arm_msgs/gripper.h"
#include "mros/map_msgs/SaveMap.h"
#include "mros/map_msgs/SetMapProjections.h"
#include "mros/map_msgs/GetMapROI.h"
#include "mros/map_msgs/GetPointMap.h"
#include "mros/map_msgs/ProjectedMapsInfo.h"
#include "mros/map_msgs/GetPointMapROI.h"
#include "mros/microstrain_inertial_msgs/Mip3dmCaptureGyroBias.h"
#include "mros/microstrain_inertial_msgs/MipBaseGetDeviceInformation.h"
#include "mros/motion/ControlMotion.h"
#include "mros/motion/ControlMotionWL.h"
#include "mros/moveit_msgs/UpdatePointcloudOctomap.h"
#include "mros/moveit_msgs/SaveMap.h"
#include "mros/moveit_msgs/LoadMap.h"
#include "mros/moveit_msgs/GetStateValidity.h"
#include "mros/moveit_msgs/CheckIfRobotStateExistsInWarehouse.h"
#include "mros/moveit_msgs/DeleteRobotStateFromWarehouse.h"
#include "mros/moveit_msgs/QueryPlannerInterfaces.h"
#include "mros/moveit_msgs/GetRobotStateFromWarehouse.h"
#include "mros/moveit_msgs/ChangeDriftDimensions.h"
#include "mros/moveit_msgs/SetPlannerParams.h"
#include "mros/moveit_msgs/ExecuteKnownTrajectory.h"
#include "mros/moveit_msgs/GetPositionIK.h"
#include "mros/moveit_msgs/GetMotionSequence.h"
#include "mros/moveit_msgs/ListRobotStatesInWarehouse.h"
#include "mros/moveit_msgs/ChangeControlDimensions.h"
#include "mros/moveit_msgs/GetMotionPlan.h"
#include "mros/moveit_msgs/GraspPlanning.h"
#include "mros/moveit_msgs/GetPositionFK.h"
#include "mros/moveit_msgs/RenameRobotStateInWarehouse.h"
#include "mros/moveit_msgs/SaveRobotStateToWarehouse.h"
#include "mros/moveit_msgs/GetCartesianPath.h"
#include "mros/moveit_msgs/ApplyPlanningScene.h"
#include "mros/moveit_msgs/GetPlanningScene.h"
#include "mros/moveit_msgs/GetPlannerParams.h"
#include "mros/mros_hello/Test.h"
#include "mros/mros_msgs/GetDiscoveryInfo.h"
#include "mros/nav_msgs/LoadMap.h"
#include "mros/nav_msgs/GetPlan.h"
#include "mros/nav_msgs/SetMap.h"
#include "mros/nav_msgs/GetMap.h"
#include "mros/object_recognition_msgs/GetObjectInformation.h"
#include "mros/ocs2_msgs/reset.h"
#include "mros/octomap_msgs/GetOctomap.h"
#include "mros/octomap_msgs/BoundingBoxQuery.h"
#include "mros/ouster_ros/OSConfigSrv.h"
#include "mros/pcl_msgs/UpdateFilename.h"
#include "mros/peripheral/PeripheralSrv.h"
#include "mros/prm_localization/locali.h"
#include "mros/prm_localization/save_data.h"
#include "mros/robotlogger_msgs/SetSplit.h"
#include "mros/sensor_msgs/SetCameraInfo.h"
#include "mros/slam/SlamControl.h"
#include "mros/std_srvs/SetInt32.h"
#include "mros/std_srvs/SetBool.h"
#include "mros/std_srvs/GetUint32.h"
#include "mros/std_srvs/SetUint8Array.h"
#include "mros/std_srvs/SetInt32Array.h"
#include "mros/std_srvs/Empty.h"
#include "mros/std_srvs/GetUint8Array.h"
#include "mros/std_srvs/GetFloat32Array.h"
#include "mros/std_srvs/GetUint8.h"
#include "mros/std_srvs/GetFloat64Array.h"
#include "mros/std_srvs/GetInt32.h"
#include "mros/std_srvs/SetUint32.h"
#include "mros/std_srvs/SetFloat64Array.h"
#include "mros/std_srvs/Trigger.h"
#include "mros/std_srvs/GetUint32Array.h"
#include "mros/std_srvs/SetUint32Array.h"
#include "mros/std_srvs/GetInt32Array.h"
#include "mros/std_srvs/SetUint8.h"
#include "mros/std_srvs/GetBool.h"
#include "mros/std_srvs/SetFloat32Array.h"
#include "mros/switched_system_msgs/trajectory_request.h"
#include "mros/tf/FrameGraph.h"
#include "mros/tf2_msgs/FrameGraph.h"
#include "mros/upgrade/Upgrade.h"
#include "mros/vision/Vision.h"
#include "mros/vision/VisionWL.h"

namespace mros {
static std::map<std::string, mros::Msg*> mros_srvinfo_map = {
    {"algorithm/moveJRequest", new mros::algorithm::moveJRequest()},
    {"algorithm/moveJResponse", new mros::algorithm::moveJResponse()},
    {"algorithm/dragRequest", new mros::algorithm::dragRequest()},
    {"algorithm/dragResponse", new mros::algorithm::dragResponse()},
    {"algorithm/moveLRequest", new mros::algorithm::moveLRequest()},
    {"algorithm/moveLResponse", new mros::algorithm::moveLResponse()},
    {"algorithm/moveCRequest", new mros::algorithm::moveCRequest()},
    {"algorithm/moveCResponse", new mros::algorithm::moveCResponse()},
    {"algorithm/movePRequest", new mros::algorithm::movePRequest()},
    {"algorithm/movePResponse", new mros::algorithm::movePResponse()},
    {"as/AlgoSrvRequest", new mros::as::AlgoSrvRequest()},
    {"as/AlgoSrvResponse", new mros::as::AlgoSrvResponse()},
    {"cartographer_ros_msgs/FinishTrajectoryRequest", new mros::cartographer_ros_msgs::FinishTrajectoryRequest()},
    {"cartographer_ros_msgs/FinishTrajectoryResponse", new mros::cartographer_ros_msgs::FinishTrajectoryResponse()},
    {"cartographer_ros_msgs/ReadMetricsRequest", new mros::cartographer_ros_msgs::ReadMetricsRequest()},
    {"cartographer_ros_msgs/ReadMetricsResponse", new mros::cartographer_ros_msgs::ReadMetricsResponse()},
    {"cartographer_ros_msgs/TrajectoryQueryRequest", new mros::cartographer_ros_msgs::TrajectoryQueryRequest()},
    {"cartographer_ros_msgs/TrajectoryQueryResponse", new mros::cartographer_ros_msgs::TrajectoryQueryResponse()},
    {"cartographer_ros_msgs/StartTrajectoryRequest", new mros::cartographer_ros_msgs::StartTrajectoryRequest()},
    {"cartographer_ros_msgs/StartTrajectoryResponse", new mros::cartographer_ros_msgs::StartTrajectoryResponse()},
    {"cartographer_ros_msgs/SubmapQueryRequest", new mros::cartographer_ros_msgs::SubmapQueryRequest()},
    {"cartographer_ros_msgs/SubmapQueryResponse", new mros::cartographer_ros_msgs::SubmapQueryResponse()},
    {"cartographer_ros_msgs/GetTrajectoryStatesRequest", new mros::cartographer_ros_msgs::GetTrajectoryStatesRequest()},
    {"cartographer_ros_msgs/GetTrajectoryStatesResponse", new mros::cartographer_ros_msgs::GetTrajectoryStatesResponse()},
    {"cartographer_ros_msgs/WriteStateRequest", new mros::cartographer_ros_msgs::WriteStateRequest()},
    {"cartographer_ros_msgs/WriteStateResponse", new mros::cartographer_ros_msgs::WriteStateResponse()},
    {"control_msgs/QueryTrajectoryStateRequest", new mros::control_msgs::QueryTrajectoryStateRequest()},
    {"control_msgs/QueryTrajectoryStateResponse", new mros::control_msgs::QueryTrajectoryStateResponse()},
    {"control_msgs/QueryCalibrationStateRequest", new mros::control_msgs::QueryCalibrationStateRequest()},
    {"control_msgs/QueryCalibrationStateResponse", new mros::control_msgs::QueryCalibrationStateResponse()},
    {"control_toolbox/SetPidGainsRequest", new mros::control_toolbox::SetPidGainsRequest()},
    {"control_toolbox/SetPidGainsResponse", new mros::control_toolbox::SetPidGainsResponse()},
    {"controller_manager_msgs/ReloadControllerLibrariesRequest", new mros::controller_manager_msgs::ReloadControllerLibrariesRequest()},
    {"controller_manager_msgs/ReloadControllerLibrariesResponse", new mros::controller_manager_msgs::ReloadControllerLibrariesResponse()},
    {"controller_manager_msgs/UnloadControllerRequest", new mros::controller_manager_msgs::UnloadControllerRequest()},
    {"controller_manager_msgs/UnloadControllerResponse", new mros::controller_manager_msgs::UnloadControllerResponse()},
    {"controller_manager_msgs/ListControllersRequest", new mros::controller_manager_msgs::ListControllersRequest()},
    {"controller_manager_msgs/ListControllersResponse", new mros::controller_manager_msgs::ListControllersResponse()},
    {"controller_manager_msgs/SwitchControllerRequest", new mros::controller_manager_msgs::SwitchControllerRequest()},
    {"controller_manager_msgs/SwitchControllerResponse", new mros::controller_manager_msgs::SwitchControllerResponse()},
    {"controller_manager_msgs/LoadControllerRequest", new mros::controller_manager_msgs::LoadControllerRequest()},
    {"controller_manager_msgs/LoadControllerResponse", new mros::controller_manager_msgs::LoadControllerResponse()},
    {"controller_manager_msgs/ListControllerTypesRequest", new mros::controller_manager_msgs::ListControllerTypesRequest()},
    {"controller_manager_msgs/ListControllerTypesResponse", new mros::controller_manager_msgs::ListControllerTypesResponse()},
    {"controller_msgs/SetRCModeRequest", new mros::controller_msgs::SetRCModeRequest()},
    {"controller_msgs/SetRCModeResponse", new mros::controller_msgs::SetRCModeResponse()},
    {"diagnostic_msgs/SelfTestRequest", new mros::diagnostic_msgs::SelfTestRequest()},
    {"diagnostic_msgs/SelfTestResponse", new mros::diagnostic_msgs::SelfTestResponse()},
    {"diagnostic_msgs/AddDiagnosticsRequest", new mros::diagnostic_msgs::AddDiagnosticsRequest()},
    {"diagnostic_msgs/AddDiagnosticsResponse", new mros::diagnostic_msgs::AddDiagnosticsResponse()},
    {"ethercat/TriggerRequest", new mros::ethercat::TriggerRequest()},
    {"ethercat/TriggerResponse", new mros::ethercat::TriggerResponse()},
    {"gazebo_msgs/GetLinkStateRequest", new mros::gazebo_msgs::GetLinkStateRequest()},
    {"gazebo_msgs/GetLinkStateResponse", new mros::gazebo_msgs::GetLinkStateResponse()},
    {"gazebo_msgs/ApplyJointEffortRequest", new mros::gazebo_msgs::ApplyJointEffortRequest()},
    {"gazebo_msgs/ApplyJointEffortResponse", new mros::gazebo_msgs::ApplyJointEffortResponse()},
    {"gazebo_msgs/SetLinkPropertiesRequest", new mros::gazebo_msgs::SetLinkPropertiesRequest()},
    {"gazebo_msgs/SetLinkPropertiesResponse", new mros::gazebo_msgs::SetLinkPropertiesResponse()},
    {"gazebo_msgs/SetModelConfigurationRequest", new mros::gazebo_msgs::SetModelConfigurationRequest()},
    {"gazebo_msgs/SetModelConfigurationResponse", new mros::gazebo_msgs::SetModelConfigurationResponse()},
    {"gazebo_msgs/GetLinkPropertiesRequest", new mros::gazebo_msgs::GetLinkPropertiesRequest()},
    {"gazebo_msgs/GetLinkPropertiesResponse", new mros::gazebo_msgs::GetLinkPropertiesResponse()},
    {"gazebo_msgs/SetJointPropertiesRequest", new mros::gazebo_msgs::SetJointPropertiesRequest()},
    {"gazebo_msgs/SetJointPropertiesResponse", new mros::gazebo_msgs::SetJointPropertiesResponse()},
    {"gazebo_msgs/GetJointPropertiesRequest", new mros::gazebo_msgs::GetJointPropertiesRequest()},
    {"gazebo_msgs/GetJointPropertiesResponse", new mros::gazebo_msgs::GetJointPropertiesResponse()},
    {"gazebo_msgs/SetPhysicsPropertiesRequest", new mros::gazebo_msgs::SetPhysicsPropertiesRequest()},
    {"gazebo_msgs/SetPhysicsPropertiesResponse", new mros::gazebo_msgs::SetPhysicsPropertiesResponse()},
    {"gazebo_msgs/BodyRequestRequest", new mros::gazebo_msgs::BodyRequestRequest()},
    {"gazebo_msgs/BodyRequestResponse", new mros::gazebo_msgs::BodyRequestResponse()},
    {"gazebo_msgs/GetWorldPropertiesRequest", new mros::gazebo_msgs::GetWorldPropertiesRequest()},
    {"gazebo_msgs/GetWorldPropertiesResponse", new mros::gazebo_msgs::GetWorldPropertiesResponse()},
    {"gazebo_msgs/JointRequestRequest", new mros::gazebo_msgs::JointRequestRequest()},
    {"gazebo_msgs/JointRequestResponse", new mros::gazebo_msgs::JointRequestResponse()},
    {"gazebo_msgs/GetModelPropertiesRequest", new mros::gazebo_msgs::GetModelPropertiesRequest()},
    {"gazebo_msgs/GetModelPropertiesResponse", new mros::gazebo_msgs::GetModelPropertiesResponse()},
    {"gazebo_msgs/ApplyBodyWrenchRequest", new mros::gazebo_msgs::ApplyBodyWrenchRequest()},
    {"gazebo_msgs/ApplyBodyWrenchResponse", new mros::gazebo_msgs::ApplyBodyWrenchResponse()},
    {"gazebo_msgs/DeleteModelRequest", new mros::gazebo_msgs::DeleteModelRequest()},
    {"gazebo_msgs/DeleteModelResponse", new mros::gazebo_msgs::DeleteModelResponse()},
    {"gazebo_msgs/GetModelStateRequest", new mros::gazebo_msgs::GetModelStateRequest()},
    {"gazebo_msgs/GetModelStateResponse", new mros::gazebo_msgs::GetModelStateResponse()},
    {"gazebo_msgs/GetPhysicsPropertiesRequest", new mros::gazebo_msgs::GetPhysicsPropertiesRequest()},
    {"gazebo_msgs/GetPhysicsPropertiesResponse", new mros::gazebo_msgs::GetPhysicsPropertiesResponse()},
    {"gazebo_msgs/SetJointTrajectoryRequest", new mros::gazebo_msgs::SetJointTrajectoryRequest()},
    {"gazebo_msgs/SetJointTrajectoryResponse", new mros::gazebo_msgs::SetJointTrajectoryResponse()},
    {"gazebo_msgs/SetModelStateRequest", new mros::gazebo_msgs::SetModelStateRequest()},
    {"gazebo_msgs/SetModelStateResponse", new mros::gazebo_msgs::SetModelStateResponse()},
    {"gazebo_msgs/SpawnModelRequest", new mros::gazebo_msgs::SpawnModelRequest()},
    {"gazebo_msgs/SpawnModelResponse", new mros::gazebo_msgs::SpawnModelResponse()},
    {"gazebo_msgs/SetLinkStateRequest", new mros::gazebo_msgs::SetLinkStateRequest()},
    {"gazebo_msgs/SetLinkStateResponse", new mros::gazebo_msgs::SetLinkStateResponse()},
    {"grid_map_msgs/GetGridMapRequest", new mros::grid_map_msgs::GetGridMapRequest()},
    {"grid_map_msgs/GetGridMapResponse", new mros::grid_map_msgs::GetGridMapResponse()},
    {"grid_map_msgs/GetGridMapInfoRequest", new mros::grid_map_msgs::GetGridMapInfoRequest()},
    {"grid_map_msgs/GetGridMapInfoResponse", new mros::grid_map_msgs::GetGridMapInfoResponse()},
    {"grid_map_msgs/ProcessFileRequest", new mros::grid_map_msgs::ProcessFileRequest()},
    {"grid_map_msgs/ProcessFileResponse", new mros::grid_map_msgs::ProcessFileResponse()},
    {"grid_map_msgs/SetGridMapRequest", new mros::grid_map_msgs::SetGridMapRequest()},
    {"grid_map_msgs/SetGridMapResponse", new mros::grid_map_msgs::SetGridMapResponse()},
    {"limx_arm_msgs/desire_posRequest", new mros::limx_arm_msgs::desire_posRequest()},
    {"limx_arm_msgs/desire_posResponse", new mros::limx_arm_msgs::desire_posResponse()},
    {"limx_arm_msgs/gripperRequest", new mros::limx_arm_msgs::gripperRequest()},
    {"limx_arm_msgs/gripperResponse", new mros::limx_arm_msgs::gripperResponse()},
    {"map_msgs/SaveMapRequest", new mros::map_msgs::SaveMapRequest()},
    {"map_msgs/SaveMapResponse", new mros::map_msgs::SaveMapResponse()},
    {"map_msgs/SetMapProjectionsRequest", new mros::map_msgs::SetMapProjectionsRequest()},
    {"map_msgs/SetMapProjectionsResponse", new mros::map_msgs::SetMapProjectionsResponse()},
    {"map_msgs/GetMapROIRequest", new mros::map_msgs::GetMapROIRequest()},
    {"map_msgs/GetMapROIResponse", new mros::map_msgs::GetMapROIResponse()},
    {"map_msgs/GetPointMapRequest", new mros::map_msgs::GetPointMapRequest()},
    {"map_msgs/GetPointMapResponse", new mros::map_msgs::GetPointMapResponse()},
    {"map_msgs/ProjectedMapsInfoRequest", new mros::map_msgs::ProjectedMapsInfoRequest()},
    {"map_msgs/ProjectedMapsInfoResponse", new mros::map_msgs::ProjectedMapsInfoResponse()},
    {"map_msgs/GetPointMapROIRequest", new mros::map_msgs::GetPointMapROIRequest()},
    {"map_msgs/GetPointMapROIResponse", new mros::map_msgs::GetPointMapROIResponse()},
    {"microstrain_inertial_msgs/Mip3dmCaptureGyroBiasRequest", new mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasRequest()},
    {"microstrain_inertial_msgs/Mip3dmCaptureGyroBiasResponse", new mros::microstrain_inertial_msgs::Mip3dmCaptureGyroBiasResponse()},
    {"microstrain_inertial_msgs/MipBaseGetDeviceInformationRequest", new mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationRequest()},
    {"microstrain_inertial_msgs/MipBaseGetDeviceInformationResponse", new mros::microstrain_inertial_msgs::MipBaseGetDeviceInformationResponse()},
    {"motion/ControlMotionRequest", new mros::motion::ControlMotionRequest()},
    {"motion/ControlMotionResponse", new mros::motion::ControlMotionResponse()},
    {"motion/ControlMotionWLRequest", new mros::motion::ControlMotionWLRequest()},
    {"motion/ControlMotionWLResponse", new mros::motion::ControlMotionWLResponse()},
    {"moveit_msgs/UpdatePointcloudOctomapRequest", new mros::moveit_msgs::UpdatePointcloudOctomapRequest()},
    {"moveit_msgs/UpdatePointcloudOctomapResponse", new mros::moveit_msgs::UpdatePointcloudOctomapResponse()},
    {"moveit_msgs/SaveMapRequest", new mros::moveit_msgs::SaveMapRequest()},
    {"moveit_msgs/SaveMapResponse", new mros::moveit_msgs::SaveMapResponse()},
    {"moveit_msgs/LoadMapRequest", new mros::moveit_msgs::LoadMapRequest()},
    {"moveit_msgs/LoadMapResponse", new mros::moveit_msgs::LoadMapResponse()},
    {"moveit_msgs/GetStateValidityRequest", new mros::moveit_msgs::GetStateValidityRequest()},
    {"moveit_msgs/GetStateValidityResponse", new mros::moveit_msgs::GetStateValidityResponse()},
    {"moveit_msgs/CheckIfRobotStateExistsInWarehouseRequest", new mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseRequest()},
    {"moveit_msgs/CheckIfRobotStateExistsInWarehouseResponse", new mros::moveit_msgs::CheckIfRobotStateExistsInWarehouseResponse()},
    {"moveit_msgs/DeleteRobotStateFromWarehouseRequest", new mros::moveit_msgs::DeleteRobotStateFromWarehouseRequest()},
    {"moveit_msgs/DeleteRobotStateFromWarehouseResponse", new mros::moveit_msgs::DeleteRobotStateFromWarehouseResponse()},
    {"moveit_msgs/QueryPlannerInterfacesRequest", new mros::moveit_msgs::QueryPlannerInterfacesRequest()},
    {"moveit_msgs/QueryPlannerInterfacesResponse", new mros::moveit_msgs::QueryPlannerInterfacesResponse()},
    {"moveit_msgs/GetRobotStateFromWarehouseRequest", new mros::moveit_msgs::GetRobotStateFromWarehouseRequest()},
    {"moveit_msgs/GetRobotStateFromWarehouseResponse", new mros::moveit_msgs::GetRobotStateFromWarehouseResponse()},
    {"moveit_msgs/ChangeDriftDimensionsRequest", new mros::moveit_msgs::ChangeDriftDimensionsRequest()},
    {"moveit_msgs/ChangeDriftDimensionsResponse", new mros::moveit_msgs::ChangeDriftDimensionsResponse()},
    {"moveit_msgs/SetPlannerParamsRequest", new mros::moveit_msgs::SetPlannerParamsRequest()},
    {"moveit_msgs/SetPlannerParamsResponse", new mros::moveit_msgs::SetPlannerParamsResponse()},
    {"moveit_msgs/ExecuteKnownTrajectoryRequest", new mros::moveit_msgs::ExecuteKnownTrajectoryRequest()},
    {"moveit_msgs/ExecuteKnownTrajectoryResponse", new mros::moveit_msgs::ExecuteKnownTrajectoryResponse()},
    {"moveit_msgs/GetPositionIKRequest", new mros::moveit_msgs::GetPositionIKRequest()},
    {"moveit_msgs/GetPositionIKResponse", new mros::moveit_msgs::GetPositionIKResponse()},
    {"moveit_msgs/GetMotionSequenceRequest", new mros::moveit_msgs::GetMotionSequenceRequest()},
    {"moveit_msgs/GetMotionSequenceResponse", new mros::moveit_msgs::GetMotionSequenceResponse()},
    {"moveit_msgs/ListRobotStatesInWarehouseRequest", new mros::moveit_msgs::ListRobotStatesInWarehouseRequest()},
    {"moveit_msgs/ListRobotStatesInWarehouseResponse", new mros::moveit_msgs::ListRobotStatesInWarehouseResponse()},
    {"moveit_msgs/ChangeControlDimensionsRequest", new mros::moveit_msgs::ChangeControlDimensionsRequest()},
    {"moveit_msgs/ChangeControlDimensionsResponse", new mros::moveit_msgs::ChangeControlDimensionsResponse()},
    {"moveit_msgs/GetMotionPlanRequest", new mros::moveit_msgs::GetMotionPlanRequest()},
    {"moveit_msgs/GetMotionPlanResponse", new mros::moveit_msgs::GetMotionPlanResponse()},
    {"moveit_msgs/GraspPlanningRequest", new mros::moveit_msgs::GraspPlanningRequest()},
    {"moveit_msgs/GraspPlanningResponse", new mros::moveit_msgs::GraspPlanningResponse()},
    {"moveit_msgs/GetPositionFKRequest", new mros::moveit_msgs::GetPositionFKRequest()},
    {"moveit_msgs/GetPositionFKResponse", new mros::moveit_msgs::GetPositionFKResponse()},
    {"moveit_msgs/RenameRobotStateInWarehouseRequest", new mros::moveit_msgs::RenameRobotStateInWarehouseRequest()},
    {"moveit_msgs/RenameRobotStateInWarehouseResponse", new mros::moveit_msgs::RenameRobotStateInWarehouseResponse()},
    {"moveit_msgs/SaveRobotStateToWarehouseRequest", new mros::moveit_msgs::SaveRobotStateToWarehouseRequest()},
    {"moveit_msgs/SaveRobotStateToWarehouseResponse", new mros::moveit_msgs::SaveRobotStateToWarehouseResponse()},
    {"moveit_msgs/GetCartesianPathRequest", new mros::moveit_msgs::GetCartesianPathRequest()},
    {"moveit_msgs/GetCartesianPathResponse", new mros::moveit_msgs::GetCartesianPathResponse()},
    {"moveit_msgs/ApplyPlanningSceneRequest", new mros::moveit_msgs::ApplyPlanningSceneRequest()},
    {"moveit_msgs/ApplyPlanningSceneResponse", new mros::moveit_msgs::ApplyPlanningSceneResponse()},
    {"moveit_msgs/GetPlanningSceneRequest", new mros::moveit_msgs::GetPlanningSceneRequest()},
    {"moveit_msgs/GetPlanningSceneResponse", new mros::moveit_msgs::GetPlanningSceneResponse()},
    {"moveit_msgs/GetPlannerParamsRequest", new mros::moveit_msgs::GetPlannerParamsRequest()},
    {"moveit_msgs/GetPlannerParamsResponse", new mros::moveit_msgs::GetPlannerParamsResponse()},
    {"mros_hello/TestRequest", new mros::mros_hello::TestRequest()},
    {"mros_hello/TestResponse", new mros::mros_hello::TestResponse()},
    {"mros_msgs/GetDiscoveryInfoRequest", new mros::mros_msgs::GetDiscoveryInfoRequest()},
    {"mros_msgs/GetDiscoveryInfoResponse", new mros::mros_msgs::GetDiscoveryInfoResponse()},
    {"nav_msgs/LoadMapRequest", new mros::nav_msgs::LoadMapRequest()},
    {"nav_msgs/LoadMapResponse", new mros::nav_msgs::LoadMapResponse()},
    {"nav_msgs/GetPlanRequest", new mros::nav_msgs::GetPlanRequest()},
    {"nav_msgs/GetPlanResponse", new mros::nav_msgs::GetPlanResponse()},
    {"nav_msgs/SetMapRequest", new mros::nav_msgs::SetMapRequest()},
    {"nav_msgs/SetMapResponse", new mros::nav_msgs::SetMapResponse()},
    {"nav_msgs/GetMapRequest", new mros::nav_msgs::GetMapRequest()},
    {"nav_msgs/GetMapResponse", new mros::nav_msgs::GetMapResponse()},
    {"object_recognition_msgs/GetObjectInformationRequest", new mros::object_recognition_msgs::GetObjectInformationRequest()},
    {"object_recognition_msgs/GetObjectInformationResponse", new mros::object_recognition_msgs::GetObjectInformationResponse()},
    {"ocs2_msgs/resetRequest", new mros::ocs2_msgs::resetRequest()},
    {"ocs2_msgs/resetResponse", new mros::ocs2_msgs::resetResponse()},
    {"octomap_msgs/GetOctomapRequest", new mros::octomap_msgs::GetOctomapRequest()},
    {"octomap_msgs/GetOctomapResponse", new mros::octomap_msgs::GetOctomapResponse()},
    {"octomap_msgs/BoundingBoxQueryRequest", new mros::octomap_msgs::BoundingBoxQueryRequest()},
    {"octomap_msgs/BoundingBoxQueryResponse", new mros::octomap_msgs::BoundingBoxQueryResponse()},
    {"ouster_ros/OSConfigSrvRequest", new mros::ouster_ros::OSConfigSrvRequest()},
    {"ouster_ros/OSConfigSrvResponse", new mros::ouster_ros::OSConfigSrvResponse()},
    {"pcl_msgs/UpdateFilenameRequest", new mros::pcl_msgs::UpdateFilenameRequest()},
    {"pcl_msgs/UpdateFilenameResponse", new mros::pcl_msgs::UpdateFilenameResponse()},
    {"peripheral/PeripheralSrvRequest", new mros::peripheral::PeripheralSrvRequest()},
    {"peripheral/PeripheralSrvResponse", new mros::peripheral::PeripheralSrvResponse()},
    {"prm_localization/localiRequest", new mros::prm_localization::localiRequest()},
    {"prm_localization/localiResponse", new mros::prm_localization::localiResponse()},
    {"prm_localization/save_dataRequest", new mros::prm_localization::save_dataRequest()},
    {"prm_localization/save_dataResponse", new mros::prm_localization::save_dataResponse()},
    {"robotlogger_msgs/SetSplitRequest", new mros::robotlogger_msgs::SetSplitRequest()},
    {"robotlogger_msgs/SetSplitResponse", new mros::robotlogger_msgs::SetSplitResponse()},
    {"sensor_msgs/SetCameraInfoRequest", new mros::sensor_msgs::SetCameraInfoRequest()},
    {"sensor_msgs/SetCameraInfoResponse", new mros::sensor_msgs::SetCameraInfoResponse()},
    {"slam/SlamControlRequest", new mros::slam::SlamControlRequest()},
    {"slam/SlamControlResponse", new mros::slam::SlamControlResponse()},
    {"std_srvs/SetInt32Request", new mros::std_srvs::SetInt32Request()},
    {"std_srvs/SetInt32Response", new mros::std_srvs::SetInt32Response()},
    {"std_srvs/SetBoolRequest", new mros::std_srvs::SetBoolRequest()},
    {"std_srvs/SetBoolResponse", new mros::std_srvs::SetBoolResponse()},
    {"std_srvs/GetUint32Request", new mros::std_srvs::GetUint32Request()},
    {"std_srvs/GetUint32Response", new mros::std_srvs::GetUint32Response()},
    {"std_srvs/SetUint8ArrayRequest", new mros::std_srvs::SetUint8ArrayRequest()},
    {"std_srvs/SetUint8ArrayResponse", new mros::std_srvs::SetUint8ArrayResponse()},
    {"std_srvs/SetInt32ArrayRequest", new mros::std_srvs::SetInt32ArrayRequest()},
    {"std_srvs/SetInt32ArrayResponse", new mros::std_srvs::SetInt32ArrayResponse()},
    {"std_srvs/EmptyRequest", new mros::std_srvs::EmptyRequest()},
    {"std_srvs/EmptyResponse", new mros::std_srvs::EmptyResponse()},
    {"std_srvs/GetUint8ArrayRequest", new mros::std_srvs::GetUint8ArrayRequest()},
    {"std_srvs/GetUint8ArrayResponse", new mros::std_srvs::GetUint8ArrayResponse()},
    {"std_srvs/GetFloat32ArrayRequest", new mros::std_srvs::GetFloat32ArrayRequest()},
    {"std_srvs/GetFloat32ArrayResponse", new mros::std_srvs::GetFloat32ArrayResponse()},
    {"std_srvs/GetUint8Request", new mros::std_srvs::GetUint8Request()},
    {"std_srvs/GetUint8Response", new mros::std_srvs::GetUint8Response()},
    {"std_srvs/GetFloat64ArrayRequest", new mros::std_srvs::GetFloat64ArrayRequest()},
    {"std_srvs/GetFloat64ArrayResponse", new mros::std_srvs::GetFloat64ArrayResponse()},
    {"std_srvs/GetInt32Request", new mros::std_srvs::GetInt32Request()},
    {"std_srvs/GetInt32Response", new mros::std_srvs::GetInt32Response()},
    {"std_srvs/SetUint32Request", new mros::std_srvs::SetUint32Request()},
    {"std_srvs/SetUint32Response", new mros::std_srvs::SetUint32Response()},
    {"std_srvs/SetFloat64ArrayRequest", new mros::std_srvs::SetFloat64ArrayRequest()},
    {"std_srvs/SetFloat64ArrayResponse", new mros::std_srvs::SetFloat64ArrayResponse()},
    {"std_srvs/TriggerRequest", new mros::std_srvs::TriggerRequest()},
    {"std_srvs/TriggerResponse", new mros::std_srvs::TriggerResponse()},
    {"std_srvs/GetUint32ArrayRequest", new mros::std_srvs::GetUint32ArrayRequest()},
    {"std_srvs/GetUint32ArrayResponse", new mros::std_srvs::GetUint32ArrayResponse()},
    {"std_srvs/SetUint32ArrayRequest", new mros::std_srvs::SetUint32ArrayRequest()},
    {"std_srvs/SetUint32ArrayResponse", new mros::std_srvs::SetUint32ArrayResponse()},
    {"std_srvs/GetInt32ArrayRequest", new mros::std_srvs::GetInt32ArrayRequest()},
    {"std_srvs/GetInt32ArrayResponse", new mros::std_srvs::GetInt32ArrayResponse()},
    {"std_srvs/SetUint8Request", new mros::std_srvs::SetUint8Request()},
    {"std_srvs/SetUint8Response", new mros::std_srvs::SetUint8Response()},
    {"std_srvs/GetBoolRequest", new mros::std_srvs::GetBoolRequest()},
    {"std_srvs/GetBoolResponse", new mros::std_srvs::GetBoolResponse()},
    {"std_srvs/SetFloat32ArrayRequest", new mros::std_srvs::SetFloat32ArrayRequest()},
    {"std_srvs/SetFloat32ArrayResponse", new mros::std_srvs::SetFloat32ArrayResponse()},
    {"switched_system_msgs/trajectory_requestRequest", new mros::switched_system_msgs::trajectory_requestRequest()},
    {"switched_system_msgs/trajectory_requestResponse", new mros::switched_system_msgs::trajectory_requestResponse()},
    {"tf/FrameGraphRequest", new mros::tf::FrameGraphRequest()},
    {"tf/FrameGraphResponse", new mros::tf::FrameGraphResponse()},
    {"tf2_msgs/FrameGraphRequest", new mros::tf2_msgs::FrameGraphRequest()},
    {"tf2_msgs/FrameGraphResponse", new mros::tf2_msgs::FrameGraphResponse()},
    {"upgrade/UpgradeRequest", new mros::upgrade::UpgradeRequest()},
    {"upgrade/UpgradeResponse", new mros::upgrade::UpgradeResponse()},
    {"vision/VisionRequest", new mros::vision::VisionRequest()},
    {"vision/VisionResponse", new mros::vision::VisionResponse()},
    {"vision/VisionWLRequest", new mros::vision::VisionWLRequest()},
    {"vision/VisionWLResponse", new mros::vision::VisionWLResponse()},
};

}
#endif

