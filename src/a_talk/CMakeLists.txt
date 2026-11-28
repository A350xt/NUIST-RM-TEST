cmake_minimum_required(VERSION 3.8)
project(a_talk)

if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
  set(CMAKE_CXX_STANDARD_REQUIRED ON)
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)

add_executable(pub_a src/pub.cpp)
ament_target_dependencies(pub_a rclcpp std_msgs)

add_executable(sub_a src/sub.cpp)
ament_target_dependencies(sub_a rclcpp std_msgs)

install(TARGETS pub_a sub_a
  DESTINATION lib/${PROJECT_NAME})

ament_package()
