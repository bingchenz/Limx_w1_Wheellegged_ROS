# Agent Rules

## Read First

后续 agent 进入本项目时，优先读取以下文件：

1. `README.md`
   - 用于理解项目整体架构、编译运行方式、仿真/真机启动流程、控制器和 motion service 的使用方式。
2. `Plan.md`
   - 用于理解当前任务目标、已做改动、待验证项和风险点。

如果这两个文件与局部代码注释有冲突，先以代码实际行为为准，再更新 `Plan.md` 或 `README.md` 让文档回到一致状态。

## Project Overview

本项目是 wheel-legged 机器人 ROS/MROS 控制工程，核心链路如下：

- `src/locomotion_control/wheel_legged_rl/robot_hardware`
  - 硬件抽象层，连接机器人底层状态、执行器、IMU、接触等资源。
- `src/locomotion_control/wheel_legged_rl/robot_controllers`
  - 控制器插件和 RL 控制器实现。
  - `src/wheel_legged_controller/WheelLeggedController.cpp` 是当前 wheel-legged RL 策略部署的主要入口。
  - `include/wheel_legged_controllers/WheelLeggedController.h` 保存控制器状态和观测构造相关成员。
  - `config/wheel_legged_controllers/WL_P311E_003/params_wheelLegged.yaml` 保存 RL 归一化、动作维度、观测维度和默认关节角等部署参数。
- `src/locomotion_control/wheel_legged_rl/robot_estimation`
  - 状态估计配置和估计链路。
- `src/locomotion_control/wheel_legged_rl/motion_service`
  - 服务/手柄命令入口，负责切换模式和转发用户速度命令。

## RL Deployment Notes

- 观测顺序必须和训练端保持一致。当前 parkour/wheel-legged 观测中，目标点 24 维按 `FL, RL, FR, RR` 拼接。
- 机器人命名里 `LF/LH/RF/RH` 对应策略语义里的 `FL/RL/FR/RR`。
- goal_rel 的语义应为 `目标点 world xy - 对应足端 world xy`，不要用 base/root xy 替代足端 xy。
- 如果真实目标点不足，应参考 `extreme-parkour` 的 sim2sim/parkour 虚拟点逻辑沿路线方向补齐，而不是直接填 0。
- 观测裁剪、动作裁剪、scale 参数优先从部署 yaml 读取，并和训练配置保持一致。
- 修改 `WheelLeggedController` 时要同时检查：
  - obs 维度和 `params_wheelLegged.yaml` 是否一致。
  - policy/encoder 输入输出维度校验是否仍通过。
  - joint order、contact order、end-effector order 是否和训练端一致。
  - 是否存在未初始化观测、越界写入或历史 action 残留。

## Workflow Rules

- 做实质代码改动前，先在 `Plan.md` 写明计划、原因和验证方式。
- 完成改动后，在 `Plan.md` 更新状态和验证结果。
- `README.md` 负责长期项目说明；`Plan.md` 负责当前任务工作记录；不要把临时排查细节塞进 `README.md`。
- 保留用户已有改动，不要因为 diff 中出现无关变化就回滚。
