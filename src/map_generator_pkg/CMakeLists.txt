cmake_minimum_required(VERSION 3.8)
project(map_generator_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)
find_package(rclcpp REQUIRED)
find_package(my_interfaces_pkg REQUIRED)

include_directories(include)

add_executable(
  map_generator
  src/grid_map.cpp
  src/map_generator.cpp
  src/main.cpp
  include/map_generator_pkg/grid_map.h
  include/map_generator_pkg/map_generator.h
)

ament_target_dependencies(map_generator rclcpp my_interfaces_pkg)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(
  TARGETS map_generator
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
