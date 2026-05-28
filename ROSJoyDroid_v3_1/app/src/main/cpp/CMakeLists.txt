cmake_minimum_required(VERSION 3.22.1)
project("rosjoydroid")

set(CMAKE_CXX_STANDARD 14)

find_package(fastdds-prefab)

# Collect generated Fast DDS source files
file(GLOB_RECURSE FASTDDS_GEN
		"geometry_msgs/msg/Point/*.cxx"
		"geometry_msgs/msg/Point32/*.cxx"
		"sensor_msgs/msg/*.cxx"
)

# Build the shared library
add_library(${PROJECT_NAME} SHARED
		rosjoydroid.cpp
		${FASTDDS_GEN}
)

# Include directories for message headers
target_include_directories(${PROJECT_NAME} PUBLIC
		.
		${CMAKE_CURRENT_SOURCE_DIR}/geometry_msgs/msg/
		${CMAKE_CURRENT_SOURCE_DIR}/sensor_msgs/msg/
		${CMAKE_CURRENT_SOURCE_DIR}/std_msgs/msg
		${CMAKE_CURRENT_SOURCE_DIR}/builtin_interfaces/msg
)

# Link against Fast DDS libraries
target_link_libraries(${PROJECT_NAME}
		fastdds-prefab::fastrtps
		fastdds-prefab::fastcdr

)