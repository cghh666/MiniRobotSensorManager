# MiniSensorManager

## 1. 项目简介

MiniSensorManager 是一个基于现代 C++ 开发的迷你多传感器管理系统，
用于模拟机器人软件中对不同类型传感器的统一管理。

项目通过面向对象设计和智能指针实现传感器对象的创建、
管理、查找、删除及统一数据读取。

## 2. 核心功能

- 支持 Lidar、Camera、IMU 等传感器类型。
- 基于继承和多态实现统一传感器接口。
- 使用 std::unique_ptr 管理传感器对象的生命周期。
- 使用 std::unordered_map 实现传感器名称与对象的映射管理。
- 支持传感器添加、查找、删除和遍历。
- 支持统一调用所有传感器的 read() 方法。

## 3. 技术栈

- C++
- C++17
- STL
- 智能指针
- 面向对象编程
- CMake
- Git

## 4. 项目结构

MiniSensorManager/
├── include/
│   ├── camera.hpp
│   ├── imu.hpp
│   ├── lidar.hpp
│   ├── sensor.hpp
│   └── sensor_manager.hpp
├── src/
│   ├── camera.cpp
│   ├── imu.cpp
│   ├── lidar.cpp
│   ├── sensor.cpp
│   └── sensor_manager.cpp
├── build/
├── main.cpp
├── CMakeLists.txt
├── .gitignore
└── README.md

## 5. 编译与运行

### 配置项目

cmake -S . -B build

### 编译项目

cmake --build build

### 运行程序

./build/MiniSensorManager

## 6. 后续计划

- 增加更多传感器类型。
- 完善传感器数据读取接口。
- 将传感器管理系统与 ROS 2 进行结合。