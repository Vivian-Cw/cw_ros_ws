# cw_ros_ws

这是一个 ROS 2 Humble 工作空间示例，工作空间名称为 `cw_ros_ws`，功能包名称为 `cw_pkg`。

本示例包含 ROS 2 中常用的三类自定义接口：

- 消息 `msg`：用于发布/订阅通信
- 服务 `srv`：用于请求/响应通信
- 动作 `action`：用于带反馈的长时间任务通信

## 目录结构

```text
cw_ros_ws/
├── README.md
└── src/
    └── cw_pkg/
        ├── action/
        │   └── CountUntil.action
        ├── cw_pkg/
        │   ├── action_client.py
        │   ├── action_server.py
        │   ├── service_client.py
        │   ├── service_server.py
        │   ├── student_publisher.py
        │   └── student_subscriber.py
        ├── launch/
        │   └── demo.launch.py
        ├── msg/
        │   └── Student.msg
        ├── srv/
        │   └── AddTwoInts.srv
        ├── CMakeLists.txt
        └── package.xml
```

## 环境要求

- Ubuntu
- ROS 2 Humble
- colcon

使用前先加载 ROS 2 环境：

```bash
source /opt/ros/humble/setup.bash
```

## 编译工作空间

在工作空间根目录执行：

```bash
cd ~/cw_ros_ws
source /opt/ros/humble/setup.bash
colcon build --packages-select cw_pkg
source install/setup.bash
```

## 消息示例

自定义消息文件：

```text
src/cw_pkg/msg/Student.msg
```

消息内容：

```text
string name
uint8 age
float32 score
builtin_interfaces/Time stamp
```

该消息用于发布学生信息，包括姓名、年龄、分数和时间戳。

运行发布/订阅示例：

```bash
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 launch cw_pkg demo.launch.py
```

也可以分别运行：

```bash
ros2 run cw_pkg student_publisher.py
ros2 run cw_pkg student_subscriber.py
```

## 服务示例

自定义服务文件：

```text
src/cw_pkg/srv/AddTwoInts.srv
```

服务内容：

```text
int64 a
int64 b
---
int64 sum
string message
```

该服务接收两个整数，返回它们的和以及说明文本。

先启动服务端：

```bash
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 run cw_pkg service_server.py
```

再打开另一个终端运行客户端：

```bash
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 run cw_pkg service_client.py 3 5
```

也可以使用 ROS 2 命令直接调用服务：

```bash
ros2 service call /add_two_ints cw_pkg/srv/AddTwoInts "{a: 3, b: 5}"
```

## 动作示例

自定义动作文件：

```text
src/cw_pkg/action/CountUntil.action
```

动作内容：

```text
int32 target
float32 period
---
bool success
int32 total
---
int32 current
float32 progress
```

该动作从 `1` 开始计数到目标值 `target`，每次计数间隔为 `period` 秒，并持续反馈当前进度。

先启动动作服务端：

```bash
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 run cw_pkg action_server.py
```

再打开另一个终端运行动作客户端：

```bash
source /opt/ros/humble/setup.bash
source install/setup.bash
ros2 run cw_pkg action_client.py 5 0.5
```

也可以使用 ROS 2 命令直接发送动作目标：

```bash
ros2 action send_goal /count_until cw_pkg/action/CountUntil "{target: 5, period: 0.5}" --feedback
```

## 查看自定义接口

编译并加载工作空间后，可以查看接口定义：

```bash
ros2 interface show cw_pkg/msg/Student
ros2 interface show cw_pkg/srv/AddTwoInts
ros2 interface show cw_pkg/action/CountUntil
```

## 常用检查命令

查看功能包：

```bash
ros2 pkg list | grep cw_pkg
```

查看可执行节点：

```bash
ros2 pkg executables cw_pkg
```

查看话题：

```bash
ros2 topic list
```

查看服务：

```bash
ros2 service list
```

查看动作：

```bash
ros2 action list
```
