cmake_minimum_required(VERSION 3.16)

project(MiniSensorManager LANGUAGES CXX)

# Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Define executable and source files
add_executable(MiniSensorManager
    main.cpp
    src/sensor.cpp
    src/lidar.cpp
    src/camera.cpp
    src/imu.cpp
    src/sensor_manager.cpp
)

# Header file directory
target_include_directories(MiniSensorManager
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Compiler warnings
target_compile_options(MiniSensorManager
    PRIVATE
    -Wall
    -Wextra
)
