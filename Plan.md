# Plan

## Context

当前任务是根据 `extreme-parkour` 的 `sim2sim.py`、`legged_robot.py` 以及本仓 ROS 控制器实现，分析并修复部署时策略观测 OOD 的问题。当前可疑链路集中在 `WheelLeggedController` 的本体观测、目标点观测、观测裁剪和 joint/end-effector 顺序。

## Planned Changes

1. 对齐参考实现
   - 阅读 `README.md` 了解本仓运行方式和模块边界。
   - 对照 `extreme-parkour/legged_gym/legged_gym/scripts/sim2sim.py` 的 goal_rel 构造。
   - 对照 `extreme-parkour/legged_gym/legged_gym/envs/base/legged_robot.py` 的足端目标点语义、足端顺序和目标点指针推进逻辑。

2. 修复 ROS 侧 OOD 根因
   - 移除 `WheelLeggedController.cpp` 中始终开启的测试目标点，避免固定 world goal 覆盖真实部署逻辑。
   - 将 goal_rel 改为 `目标点 world xy - 对应足端 world xy`，与 parkour/sim2sim 保持一致，而不是使用 base/root 位置差值。
   - 采用 `LF/LH/RF/RH` 对应 `FL/RL/FR/RR` 的顺序构造四条腿 6 维目标观测，并保持最终 obs 拼接顺序为 `FL, RL, FR, RR`。
   - 参考 parkour 虚拟点逻辑：真实目标不足时沿路线方向延伸虚拟目标点，防止 goal_rel 变成全 0 或固定错误值。
   - 将目标点状态在 `starting()` 和重新加载 RL 配置时重置，避免控制器切换后沿用旧状态。
   - 从 yaml 读取 `goal_scale`，避免 C++ 中散落硬编码。

3. 收敛观测分布
   - 将 `params_wheelLegged.yaml` 的 `clip_observations` 调整为训练侧使用的 `5.0`。
   - 保持 `clip_actions` 与训练侧一致。
   - 对 joint 观测向量显式置零，并限制写入长度为 16，防止未初始化值或越界写污染观测。

4. 项目规则文件
   - 创建 `agent.md`，说明项目架构、主要入口文件、参考文件和维护规则。
   - 在 `agent.md` 中关联 `README.md` 与 `Plan.md`：要求后续 agent 优先读取这两个文件，`README.md` 用于项目背景和运行方式，`Plan.md` 用于当前任务计划、变更记录和验证状态。

5. 验证
   - 运行静态搜索确认旧测试目标点逻辑没有残留。
   - 运行 `git diff --check` 检查空白问题。
   - 尝试 C++ 单文件语法检查或项目构建；若本机缺 ROS/KDL 依赖，则记录阻塞原因。

## Current Diagnosis

- `extreme-parkour` 的 `sim2sim.py` 明确在 goal_rel 中使用 `goal_xy - leg_foot_xy[leg]`，并在 obs 中按 `FL, RL, FR, RR` 拼接。
- ROS 侧原实现将目标点作为测试 world goal 常开，并使用 base/root 位置差值构造目标观测；这会让策略看到训练中没有的目标语义。
- 运行日志中动作短时间内打满、关节速度观测冲到很大值，和目标观测语义错误叠加 `clip_observations=100` 的分布外输入相符。
- 因此主要修复方向是：目标点语义对齐、虚拟点补齐、观测裁剪对齐、避免观测内存污染。

## Status

- 已修改 `WheelLeggedController.cpp`、`WheelLeggedController.h`、`params_wheelLegged.yaml`。
- 已创建 `agent.md`，并说明优先读取 `README.md` 与 `Plan.md`。
- 已修复 joint 观测写入上界，避免硬件句柄数量超过 16 时越界写入。
- 已验证旧测试目标点逻辑无残留。
- 已通过 `git diff --check` 空白检查。
- 本机缺少 `cmake`，且单文件 `c++ -fsyntax-only` 会停在系统 ROS/KDL 头文件缺失，因此完整构建需要在安装完整依赖的 ROS/MROS 环境中执行。

## Follow-up Fixes 2026-06-11

用户指出三处仍需修正：

1. `delta_yaw` / `delta_next_yaw` 仍为 0，需要根据虚拟目标中心线导航点计算并传入观测。
2. 虚拟目标点需要同时给四条腿，不能因后腿尚未进入第一目标点阈值而保持全 0。
3. 需要检查并明确虚拟目标点切换逻辑；当前已有按足端沿路线方向越过目标点后推进 `goalPtr_` 的逻辑，但缺少导航点 `navPtr_` 切换。

计划改动：

- 在 `WheelLeggedController` 中增加 `navPtr_` 与 `navSwitchThreshold_`。
- 虚拟目标初始化时同时启用四条腿的目标观测。
- 用左右目标列中心点构造导航中心线，计算 `delta_yaw` 和 `delta_next_yaw`。
- 当 base 接近当前导航中心点时推进 `navPtr_`，并保留每条腿基于足端越过目标点的 `goalPtr_` 切换。

执行状态：

- 已增加 `navPtr_` / `navSwitchThreshold_`。
- 已将虚拟目标观测初始化为四条腿同时启用。
- 已使用导航中心线计算并写入 `delta_yaw` / `delta_next_yaw`。
- 已确认虚拟目标切换包含两层逻辑：base 通过中心线目标推进 `navPtr_`，各足端沿路线方向越过当前目标推进对应腿的 `goalPtr_`。

## Logging Follow-up 2026-06-11

现象：

- controller manager 日志显示 `Could not start controller with name 'wheel_legged_controller' because no controller with this name exists`，但 AS handler 仍打印切换成功。这说明当前 BEST_EFFORT 切换请求可能在没有启动目标 controller 的情况下返回 ok。
- 当前 `WheelLeggedController` 日志输出目录硬编码为 `/workspace`，仿真本机运行时不一定可见或可写。
- 日志文件只在 `LoadRLParameters()` 初始化时打开，不利于每次 controller 启动/每次仿真运行生成独立本地日志。

计划改动：

- 日志暂不再默认新建专用目录：优先使用环境变量 `WHEEL_LEGGED_LOG_DIR`，否则直接写入当前运行目录。
- 封装日志文件打开逻辑，并在 `starting()` 时重新创建带时间戳的新日志文件。
- 保留写入 header 和逐步 flush，便于仿真中实时查看 obs/action。
- 同步修复 AS handler 的 BEST_EFFORT 误报，切换后再次 list controllers 确认目标 controller 真的处于 running。

执行状态：

- 已将日志落点改为支持 `WHEEL_LEGGED_LOG_DIR`，否则直接写入当前运行目录；当前不默认创建 `wheel_legged_logs`。
- 已在 `LoadRLParameters()` 写 init 日志，在 `starting()` 重新打开 start 日志；若只有 init 日志而没有 start 日志，说明 controller 未真正启动。
- 已修复 AS handler：switch 返回 ok 后二次确认目标 controller 是否真的 running，避免 BEST_EFFORT 空启动误报 success。
- 已将 `openObsActionLog("init")` 提前到 `LoadRLParameters()` 入口，确保每次尝试初始化 `wheel_legged_controller` 都会先创建带时间戳日志；如果 `loadRLCfg()` 或 `loadModel()` 失败，也会向该日志写入失败阶段。

## Init Failure Follow-up 2026-06-11

现象：

- 用户确认 policy/encoder/yaml 路径存在。
- yaml 中 `size.observations_size` / `size.encoder_output_size` 已从 `96/3` 改成 `92/7`，但 controller 仍无法正常切换到 `wheel_legged_controller`。

当前判断：

- 当前 C++ 并没有把 `size.observations_size` 和 `size.encoder_output_size` 作为权威配置使用；`observationSize_` 是由 `baseNoContactObsSize_ + contact + clock + gait` 推导，`encoderOutputSize_` 是从 encoder ONNX metadata 覆盖。
- 由于当前 yaml 没有 `LeggedRobotCfg.observation` 子节点，部署侧会走 fallback：`baseNoContactObsSize_=85, includeClockObs=true, includeGaitObs=true, includePrivilegedContactObs=false, useEstimatedContactFromEncoder=true, estimated_contact_dim=4`，最终 actor obs 维度为 `92`。
- 如果仍启动失败，最可能失败点在 `validateModelLayout()`：encoder input 或 policy input 与 C++ 推导维度不一致。

计划改动：

- 在 `loadRLCfg()` 中读取并记录 yaml 的 `size.observations_size` / `size.encoder_output_size`。
- 若 yaml 配置与 C++ 推导值不一致，直接打印明确错误，避免只表现为 controller `[free]`。
- 保留 ONNX metadata 为最终校验依据，并增强 `validateModelLayout()` 的日志，显示模型维度、yaml 维度和 C++ 推导维度。

后续现象：

- 将 `observation` 布尔项改为 `1/0` 后，启动仍在 `loadRLCfg()` 外层 catch 抛出 `bad conversion`。
- 当前日志仍不能说明具体字段，因此需要把 yaml 字段读取改为带字段名的安全读取，定位确切 conversion 失败项。

计划改动：

- 在 `loadRLCfg()` 中增加当前字段名跟踪，所有新增/可疑字段读取前更新字段名。
- 外层 catch 打印 `while reading <field>`，避免继续只看到 `bad conversion`。
- 对可选 observation 字段逐项读取，单字段失败时打印具体字段，并回退默认布局。

## Action/Torque Semantics Follow-up 2026-06-11

现象与发现：

- 用户进一步检查 `action -> 力矩` 链路，确认当前问题不只是观测 OOD，还包括部署端控制语义与训练端不一致。
- 训练端来自 `extreme-parkour/legged_gym/legged_gym/envs/base/.../_compute_torques()` 的语义是统一的 `P` 控制：
  `tau = kp * (q_default + action_scale * action - q) - kd * dq`，再按 `torque_limits` 裁剪。
- 当前任务对应的训练配置为：
  - `action_scale = 0.2`
  - `clip_actions = 1.0`
  - 因此部署端应使用的归一化 action 裁剪范围为 `[-5.0, 5.0]`。
- 原 ROS 部署实现中，腿关节与轮关节使用了两套不同解释：
  - 腿关节：`action -> pos_des`
  - 轮关节：`action -> vel_des`
  也就是轮子被当作“速度动作”来执行，而不是训练端统一的 `P` 控制语义。
- 原实现里 `action_scale_vel` 会参与轮子执行，而 `action_scale_pos` 参与腿执行；这与训练端“统一 action_scale=0.2”的含义不一致。

问题判断：

- 原部署端“希望轮子的 action 输出为速度”这件事，在代码层面是成立的，但它并不等价于当前训练端的真实动作语义。
- 对当前 parkour policy，更稳妥的对齐方式是：
  - 所有 16 维 action 统一按训练端 `P` 控制解释；
  - 最终按 `user_torque_limit` 做显式扭矩裁剪；
  - 不再让轮子走单独的 `action_scale_vel -> velocity_des` 路径。

已执行改动：

- 在 `WheelLeggedController` 中新增 `trainingActionScale_`，并在 `loadRLCfg()` 中用 `action_scale_pos` 初始化；当前配置下其值应为 `0.2`。
- 将 `computeActions()` 的 action 裁剪从旧硬编码 `0.25 -> 4.8` 改为基于 `trainingActionScale_` 动态计算；当前应得到 `clip_range = 1.0 / 0.2 = 5.0`。
- 将 `Walk()` 执行侧改为统一训练端 `P` 控制语义：
  `tau = kp * (q_default + action_scale * action - q) - kd * dq`
  然后按 `user_torque_limit` 裁剪为 `tau_des`。
- 下发方式改为使用 `HybridJointHandle` 的 `tau_ff` 通道：
  令 `q_des=q`、`dq_des=0`、`kp=0`、`kd=0`，仅下发 `tau_ff=tau_des`，使 MuJoCo / `RobotCmdWheel` 接收端执行的总扭矩与训练语义保持一致。
- 日志输出中的 action 缩放值也改为跟随 `trainingActionScale_`，避免继续按旧 `0.25` 记录。

当前状态：

- 对 `WheelLeggedController` 而言，轮子 action 现在不再被解释为“速度目标”，而是和腿关节一起统一按训练端 `P` 控制语义解释。
- `action_scale_vel` 仍从 yaml 中读取，但在当前 `WheelLeggedController` 路径里已经不再参与执行或 action clip 计算，属于悬空参数。

后续建议：

- 将 `WheelLeggedController.cpp` 中仍残留的旧注释 `0.25 / 4.8` 统一改成 `0.2 / 5.0`，避免误导。
- 评估是否将 `params_wheelLegged.yaml` 中的 `action_scale_vel` 标记为 deprecated，或直接从该 controller 路径移除。
- 在 MuJoCo / 实机上联动检查：
  - policy 原始输出 `action`
  - 部署端计算的 `tau_des`
  - 实际回读 `joint effort`
  以验证“动作语义对齐”不只是代码层面成立，也在运行结果上成立。

## Goal Activation Gate Follow-up 2026-06-13

现象：

- 虚拟目标点创建后，后腿最近目标距离约为 0.9m。
- 对照 `extreme-parkour` 的 `sim2sim.py`，训练/仿真侧四条腿的 `leg_goal_obs_enabled` 初始为 false；只有对应足端进入第一排目标点 `goal_obs_activation_threshold=0.4m` 内后，才激活该腿 goal_rel，未激活时该腿 6 维目标观测保持全 0。
- 当前 ROS 侧虚拟目标初始化后直接 `legGoalObsEnabled_ = {{true, true, true, true}}`，导致后腿从一开始就看到第一排目标点，形成不符合训练分布的大距离 goal_rel。
- 当前 `params_wheelLegged.yaml` 中 `clip_observations` 仍为 `100.`，与前文记录的训练侧 `5.0` 不一致。

计划改动：

- 将 `goal_obs_activation_threshold` 读入 `WheelLeggedController`。
- 虚拟目标创建后保持四条腿目标观测未激活；每帧用足端到该腿第一排目标点的距离做激活门控。
- 未激活腿的 goal_rel 保持全 0；激活后再按足端 world xy 构造 3 个目标相对量。
- 将 `clip_observations` 改回训练侧 `5.0`，并修正旧动作裁剪注释。
- 继续检查 yaml/代码已有记录不一致项，优先修复会影响排查的日志与参数读取问题。

执行状态：

- 已新增 `goalObsActivationThreshold_`，并从 `params_wheelLegged.yaml` 的 `parkour.goal_obs_activation_threshold` 读取。
- 已将虚拟目标初始化后的 `legGoalObsEnabled_` 保持为全 false，并在 `computeObservation()` 中按足端到第一排目标点距离逐腿激活。
- 未激活腿的 `buildGoalRel()` 仍返回全 0，从而避免后腿一开始看到约 0.9m 的最近目标。
- 已将 `params_wheelLegged.yaml` 的 `clip_observations` 改为 `5.0`。
- 已将 observation 布尔字段读取改为兼容 `true/false` 和 `0/1`，避免 yaml 布尔值触发 `bad conversion`。
- 已将日志目录改为优先 `WHEEL_LEGGED_LOG_DIR`，否则直接写当前运行目录，当前不默认创建 `wheel_legged_logs`。

验证状态：

- `git diff --check` 通过。
- 已静态搜索确认代码/配置中不再存在 `legGoalObsEnabled_ = {{true, true, true, true}}`、`clip_observations: 100`、旧动作裁剪注释 `clip_actions = 1.2`。
- 尝试 `c++ -fsyntax-only` 时当前环境缺少 `mros/controller_interface/multi_interface_controller.h`，因此无法在本机完成单文件语法检查；需要在完整 MROS/ROS 依赖环境中构建验证。

剩余风险：

- C++ 侧 `kGoalRows` 仍是编译期固定 10，而 yaml 当前 `parkour.num_goal_rows=12`。本次没有扩大到运行期动态目标行数，后续如需完全复刻 XML/训练目标数量，应单独把 `legGoalWorld_` 改成可配置容器。

## 12D Minimal Normalization Follow-up 2026-06-16

现象：

- 当前策略模型为 WHL fixed 的 12 维 action 输出，但部署 yaml 仍保留 `actions_size=16`、`observations_size=92`、`base_no_contact_dim=85` 等 16 维旧配置。
- 训练端 `limx_w1_parkour_config.py` 的 minimal actor 合同为：
  - `num_actions=12`
  - `actor_use_privileged_contact=False`
  - `include_clock_obs=True`
  - `include_gait_obs=True`
  - `n_proprio=80`
  - `history_len=10`，encoder 输入为 `800`
  - encoder 输出 7 维，其中前 3 维是 history latent，后 4 维是 estimated contact
- 训练端 normalized v2 已调整观测缩放：
  - `lin_vel=0.5`
  - `ang_vel=0.25`
  - `yaw=1/pi`
  - `dof_pos=0.5`
  - `dof_vel=0.05`
  - `last_action=0.2`
  - `goal_scale=2.0`
  - `clip_observations=5.0`
  - `clip_actions=1.0`

计划改动：

- 将 `params_wheelLegged.yaml` 改为显式 12/80/73 布局和 normalized v2 scale。
- 在 C++ 侧读取并使用 `yaw` / `last_action` scale。
- 对齐训练端 normalized v2 的字段级裁剪：缩放后的 ang_vel、yaw、command、goal_rel、dof_pos、dof_vel、last_action 按 [-1, 1] 裁剪，再进入最终 observation clip。
- 将 action history 观测改为训练端语义：原始 policy 输出先按 `clip_actions / action_scale` 裁剪，再乘 `last_action` scale，再裁剪到 [-1,1]。
- 将日志头和调试注释改为随 12/16 当前布局生成，避免继续标注 16 维。

执行状态：

- 已将 `params_wheelLegged.yaml` 改为 `fix_whl_joint=true`、`actions_size=12`、`observations_size=80`、`base_no_contact_dim=73`。
- 已将部署 yaml 的 normalized v2 scale 改为训练端一致：`lin_vel=0.5`、`ang_vel=0.25`、`yaw=1/pi`、`dof_pos=0.5`、`dof_vel=0.05`、`last_action=0.2`、`goal_scale=2.0`。
- 已补回 `parkour` 段阈值，保留 `goal_obs_activation_threshold=0.4`、`next_goal_threshold=0.15`、`virtual_goal_longitudinal_spacing=0.45`、`virtual_goal_lateral_total_spacing=0.4`。
- 已在 `WheelLeggedController` 中读取 `yaw` / `last_action` scale，并将 ang vel、yaw、command、goal_rel、dof_pos、dof_vel、last_action 按训练端 normalized v2 进行字段级裁剪。
- 已将 action history 观测改为训练端语义：raw policy output -> `clip_actions/action_scale` 裁剪 -> `last_action` scale -> `[-1,1]` 裁剪。
- 已新增 policy 输出维度校验：ONNX 输出必须等于 yaml `actions_size`。
- 已将日志 header 按当前 joint/action 维度动态输出，避免 12 维模型日志继续标注 16 维。

验证状态：

- `git diff --check` 通过。
- `PYTHONPYCACHEPREFIX=/tmp/codex_pycache python3 -m py_compile` 已通过训练端 deploy layout 相关 Python 文件。
- 当前环境缺少 Python `onnx` / `onnxruntime`，无法用 Python 读取 ONNX metadata；部署 C++ 会在 `loadModel()` 中使用 onnxruntime 做模型维度校验。
- `c++ -fsyntax-only` 仍因环境缺少系统头 `urdf_model/model.h` 中止，需在完整 MROS/ROS 依赖环境中构建验证。

## Real-Robot Log Split Follow-up 2026-06-18

用户提供训练端评估日志作为分割参考：

- `/home/bingchenzhou/Coding/extreme-parkour/legged_gym/logs/play_debug/fixed-foot-contact-estimate-Asymmetric-01_checkpoint_5000_obs_action_20260618_172338.log`
- 该日志采用 `play.py` 的动态字段格式：
  `base_ang_vel, imu, yaw, commands, goal_rel, env_class, dof_pos, dof_vel, last_action, contact_source, contact, extra, actions`
- 其中 `extra_dim=7` 对应 `clock(2) + gait(5)`。

重新分割结论：

- `真机log0618.log` 的 header 仍写着旧布局：`dof_pos(16)`、`dof_vel(16)`、`action_history(16)`、`actions_raw_clipped(16)`。
- 但每行实际只有 99 个数，按训练端评估方案正确映射为：
  `80 obs + encoder/contact 7 + actions 12`，即 WHL fixed 的 12 action 模型。
- 因此后续分析必须忽略旧 header，按 12D play/eval 动态分割方案理解真机日志。

关键问题：

- 真机日志中的 `last_action/action_history` 明显没有按训练端语义乘 `last_action_scale=0.2`。
- 训练端 `last_action` 观测流程是：
  `clip(raw_action, +/- clip_actions/action_scale) * last_action_scale`，再裁剪到 `[-1, 1]`。
- 真机日志中 step 1 的 `last_action` 直接等于 step 0 的 raw clipped action，例如 step 0 action 中的 `-1.508860`、`5.000000` 会原样进入 step 1 `last_action`。
- 这会把策略输入里的 last action 观测放大约 5 倍，是比 action 本身打到 `+/-5` 更直接的 OOD 根因。

对比统计：

- 训练端 `dof_vel`: `mean_abs=0.083`，`p95=0.277`，无超过 `+/-1`。
- 真机 `dof_vel`: `mean_abs=3.098`，`p95=5.000`，约 `79.4%` 超过 `+/-1`，约 `35.2%` 到 `+/-5`。
- 训练端 `base_ang_vel`: `mean_abs=0.069`，`p95=0.185`。
- 真机 `base_ang_vel`: `mean_abs=1.309`，`p95=3.903`，约 `48.5%` 超过 `+/-1`。
- 训练端 `actions` 是 raw policy output，可超过 `+/-5`；真机日志的 `actions_raw_clipped` 是已裁剪后的动作。因此不能直接用两者的 `+/-5` 饱和率判断 action 是否异常，重点应比较 `last_action` 观测语义。

当前判断：

- 当前源码中 `computeActions()` 已包含 `lastActions_ = clipped_for_obs * lastActionScale_` 的逻辑，但 `真机log0618.log` 表现为未缩放。
- 这说明真机运行的控制器二进制/部署文件大概率不是当前源码版本，或日志来自旧版本。
- 日志 header 仍是旧 16D 标注，也进一步支持“真机部署版本和当前源码不一致”的判断。

优先处理：

- 重新编译并确认真机部署使用的是当前 `WheelLeggedController.cpp`。
- 将真机日志 header 改成与训练端 `play.py` 一致的动态标签格式，包含 `*_dim`、`contact_source`、`extra_dim`、`actions_dim`，避免后续继续手工猜字段。
- 复跑短时真机日志后检查：
  - `last_action` 是否被限制在 `[-1, 1]`。
  - `dof_vel` 是否仍大面积超过 `+/-1`。
  - `base_ang_vel` 是否仍快速饱和。
- 在确认日志/二进制版本一致后，再继续排查 `goal_scale`、PD 参数和动力学建模差异。
