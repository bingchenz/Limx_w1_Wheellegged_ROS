# wheellegged-controller-ros

## 1. 整体架构

- **Controller Manager（控制管理器）**：这是系统的核心模块，负责加载、卸载、切换和更新不同的控制器。它通过ROS接口管理控制器，支持多种控制器（例如JointController、IKController、WheelLeggedController等），**以满足机器人在平地行走、上坡、下坡和越障等任务需求**。
- **Controller（控制器）**：控制器通过动态加载的插件分配，可支持多种控制方式（例如基于模型的控制等）。控制器通过ROS接口接收设定点，并通过硬件资源接口与物理硬件交互。
- **Hardware Resource Interface Layer（硬件资源接口层）**：该层为控制器提供与物理硬件交互的接口，包括关节、IMU和关节状态等数据，以实现对机器人的精确控制。
- **RobotHW（硬件接口）**：这是硬件抽象层，负责处理传动系统、IMU和状态数据，并连接底层的wheellegged-sdk-lowlevel以实现低级别控制。
- **Real Robot（实际机器人）**：由嵌入式控制器、执行器和编码器组成。嵌入式控制器使用PID等控制算法以跟随来自控制器的设定值，并通过通讯总线（例如EtherCAT）进行数据交互。
- **motion_service/ControllerHandler**：这是一个控制接口，可通过ROS服务调用或手柄输入来控制机器人的行为。

![](doc/controller.png)

## 2. ControllerHandler 使用指南

`ControllerHandler` 实现在 `robot_hw/motion_service` 模块中，提供了一系列服务接口，用于控制机器人的运动和执行特定的命令。您可以根据自己的任务需求重新实现 `ControllerHandler` 的业务逻辑，以更好地适应特定应用场景。以下是服务类型和可用命令的详细信息。

### 2.1 服务接口

- **服务类型**

  - **服务主题**:` /srv/control/motion` (仿真)， `/srv/control/motion_old` (真机)
  - **消息类型**: `robot_common_msgs/ControlMotionWL`
- **提供的服务命令**

  `ControllerHandler` 的服务命令通过 `/srv/control/motion` 主题进行通信。每个服务命令的定义如下：


  | 命令              | 描述             |
  | ----------------- | ---------------- |
  | 5 (IDLE)          | 无扭矩状态，闲置 |
  | 6 (CHECK_SELF)    | 自检             |
  | 9 (EMGY_STOP)     | 紧急停止，带阻尼 |
  | 10 (SIT_DOWN)     | 坐下             |
  | 11 (STAND_UP)     | 站起             |
  | 19 (MODE_WHEELED) | 滚轮模式         |
  | 18 MODE_LEGGED    | 四足模式         |
  | 25 MODE_SLOPE     | 斜坡模式         |
  | 28 MODE_THRESHOLD | 过门槛模式       |

### 2.2 遥控器按键映射

产品提供A、B两种型号的遥控器，遥控器A用于控制真机，遥控器B用于控制仿真中的机器人。

1. 遥控器A 按键映射：

   ![img](doc/joystick.png)


   | 按键    | 对应命令                                                                                                                                                    |
   | ------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------- |
   | A       | 控制机器人站起来/蹲下                                                                                                                                       |
   | SW2 + C | 先sw2下拨，再按C键，上下斜坡模式                                                                                                                            |
   | SW3     | SW3上拨后再回中以完成校零                                                                                                                                   |
   | F       | 切换“开发者模式/遥控模式”<br />开发者模式：用户使用运动控制开发接口开发自己的运动控制算法。<br />遥控模式：运行预安装的控制算法，实现复杂地形的平稳行走。 |
   | 左摇杆  | 前后：控制机器人前进/后退<br />左右：控制机器人左/右横向运动                                                                                                |
   | 右摇杆  | 左右：控制机器人转向、转身                                                                                                                                  |
   | SW1+SW4 | 上拨进入急停，回中解除急停                                                                                                                                  |
   | SW2     | 回中 ：足式模式，下拨： 轮式模式                                                                                                                            |
   | E       | 过门槛模式                                                                                                                                                  |
2. 遥控器B 按键映射：

   ![img](doc/joystick1.png)


   | 按键   | 对应命令                                                     |
   | ------ | ------------------------------------------------------------ |
   | LT+A   | 控制机器人进入四足模式                                       |
   | LT+B   | 控制机器人进入滚轮模式                                       |
   | LT+Y   | 控制机器人进入斜坡模式                                       |
   | 左摇杆 | 前后：控制机器人前进/后退<br />左右：控制机器人左/右横向运动 |
   | 右摇杆 | 前后：控制机器人站立/蹲下<br />左右：控制机器人转向、转身    |

## 3. 编译环境搭建

```
sudo apt-get update

sudo apt-get install cmake build-essential libpcl-dev libopencv-dev libopengl-dev libboost-all-dev libblas-dev \
     libeigen3-dev libmatio-dev libglib2.0-dev libflann-dev liblz4-dev zlib1g-dev libyaml-cpp-dev libomp-dev libudev-dev \
     libgl1-mesa-dev libglu1-mesa-dev freeglut3-dev libxrandr2 libxinerama-dev libxcursor-dev libgflags-dev libusb-1.0-0-dev \
     libavcodec-dev libavformat-dev libavutil-dev libswscale-dev libuv1-dev libssl-dev ffmpeg libgoogle-glog-dev libcurl4-openssl-dev \
     python3 python3-pip libtbb-dev liburdfdom-dev liborocos-kdl-dev libuv1-dev libssl-dev libspdlog-dev libmetis-dev \
     libglpk-dev liboctomap-dev libassimp-dev liburdf-dev liburdfdom-headers-dev libkdl-parser-dev liborocos-kdl-dev -y

sudo pip3 install vcstool colcon-common-extensions

```

## 4. 编译步骤

1. 克隆仓库

   ```
   git clone -b feature/rl https://github.com/limxdynamics/wheellegged-controller-ros.git`
   ```

2. 编译

   ```
   cd wheellegged-controller-ros
   make
   ```

## 5. 仿真

1. 打开一个Bash终端。
2. 切换到仓库目录执行：

   ```
   source build/install/setup.bash
   setRobotSN WL_P311E_003
   mroslaunch ${MROS_ETC_PATH}/wheel_legged_hw/wheel_legged_hw_sim.launch
   ```
3. 另起一个终端切换到相同目录执行：

   ```
   sudo docker exec -it mros_wheellegged bash
   source build/install/setup.bash
   mujoco_sim
   ```
4. 虚拟遥控器：可以使用虚拟遥控器来控制机器人运动。

   1. 解压peripheral.zip；
   2. 电脑插上遥接收器；
   3. 运行：
      ```
      sudo docker exec -it mros_wheellegged bash
      cd peripheral
      source ./setup.bash
      peripheral_node
      ```
   4. 参考“遥控器B 按键映射"对应的命令来操控仿真中的机器人。
5. 效果展示

   ![1732688136899](doc/w1_simulation.gif)

## 6.真机调试

- 参考**遥控器按键映射**对应的命令来操控机器人。
- 打开开发者模式：在机器人启动后，单击遥控器的 `F` 键，然后重启机器人以激活开发者模式。启用此模式后，用户可以自由开发和测试自己的运动控制算法。此模式在断电后仍保持有效，重启机器人时仍为开发者模式。
- 修改开发者电脑IP：确保您的开发电脑与机器人本体通过外置网口连接。
- 设置您的电脑IP地址为：192.168.1.200，并通过Shell命令ping 192.168.1.2 能够正常ping通。如下图所示对您的开发电脑进行IP设置：

  ![img](doc/ip.png)
- 进行校零动作：机器人开机启动后，执行运控程序之前，请进行校零，使机器人各个关节回到初始位置。校零操作对应的遥控器按键为SW3，需将SW3上拨后再回中以完成校零。
- 运行控制程序。按以下方式指定机器人IP地址运行例程，（在运行控制程序时，**确保机器人吊装非常重要**）：

  ```
  source build/install/setup.bash
  export MROS_IP_LIST=192.168.1.x
  setRobotSN WL_P311E_003
  mroslaunch ${MROS_ETC_PATH}/wheel_legged_hw/wheel_legged_hw.launch
  ```

## 7. 代码示例讲解

在复杂地形中，机器人要实现稳健的运动控制，必须针对不同的地形特性采取自适应控制策略。例如，在坡道上行走时，机器人需要根据坡度变化实时调整俯仰角和滚动角，以保持重心稳定、防止倾翻。而在遇到台阶或障碍物时，机器人则需调整步态和姿态，以确保顺利跨越障碍。为满足这些需求，控制系统通常设计多种控制模式，以适应不同地形。

在本系统中，机器人通过AS_SrvHandler.cpp控制器调用 wheel_legged_controller目录中的不同控制器，实现对不同地形的自适应控制。该方法根据当前用户指令（如上坡、下坡、跨台阶等），动态生成机器人的运动轨迹。每种控制模式（如坡道行走模式、跨台阶模式）有各自的轨迹生成逻辑，确保机器人能在多种地形上稳定移动。

接下来，我们将详细讲解上/下坡和跨台阶的实现细节，并展示代码流程，以帮助更直观地理解这些控制逻辑的实现。

### 7.1 上/下斜坡

在上/下坡模式中，控制的核心在于实时调整机器人的姿态和速度，以便应对坡度变化。在 SlopeController.cpp文件中，SlopeController::Walk方法实现对坡道的自适应控制。

**功能实现步骤**

1. 首先进入init()函数首先一些变量初始化。注意这个函数只在控制程序启动时候才执行;
2. 并通过LoadRLParameters()加载模型文件和参数文件。每次首次切换到该控制器都会执行当前函数;
3. 然后进入starting函数，处理刚开始需要记录或执行的动作，比如记录当前机器人的yaw角;
4. 然后update里面会循环处理实时的数据，根据观测的状态计算对应的action，然后下发给机器人驱动器；
5. 最后当切换到其他控制器，或者关闭当前控制器时候会执行stopping函数，主要是过渡处理，防止异常退出。
