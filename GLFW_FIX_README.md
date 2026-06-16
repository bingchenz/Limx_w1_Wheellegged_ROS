# GLFW 编译错误修复说明

## 问题描述

编译 `mujoco_sim` 时出现以下错误：
```
/usr/bin/ld:/workspace/build/install/lib/libglfw.so: file format not recognized; treating as linker script
/usr/bin/ld:/workspace/build/install/lib/libglfw.so:0: syntax error
```

## 问题原因

`/workspace/build/install/lib/libglfw.so` 文件是一个损坏的文本文件（内容是 `libglfw.so.3`），而不是有效的符号链接或库文件。这导致链接器无法正确识别该文件。

## 解决方案

### 方法 1: 在 Docker 容器内执行修复脚本（推荐）

1. 进入 Docker 容器
2. 执行修复脚本：
```bash
cd /workspace
bash /path/to/fix_glfw.sh /workspace
```

或者手动执行：
```bash
cd /workspace
rm -f /workspace/build/install/lib/libglfw.so
ln -s libglfw.so.3 /workspace/build/install/lib/libglfw.so
```

3. 重新编译：
```bash
make
```

### 方法 2: 清理并重新构建

如果方法 1 不起作用，可以清理 build 目录并重新构建：

```bash
cd /workspace
rm -rf build
make
```

### 方法 3: 修复源文件（如果需要）

如果源文件也有问题，可以修复源文件：

```bash
cd /workspace/src/thirdparty/amd64/lib
rm -f libglfw.so
ln -s libglfw.so.3 libglfw.so
```

然后重新安装 thirdparty：
```bash
cd /workspace
colcon build --packages-select thirdparty
```

## 验证修复

修复后，验证文件是否正确：

```bash
file /workspace/build/install/lib/libglfw.so
ls -la /workspace/build/install/lib/libglfw*
```

应该看到 `libglfw.so` 是一个符号链接，指向 `libglfw.so.3`。

