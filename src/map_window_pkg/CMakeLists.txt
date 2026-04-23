cmake_minimum_required(VERSION 3.8)
project(map_window_pkg)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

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
find_package(Qt5 REQUIRED COMPONENTS Widgets)

include_directories(include)

add_executable(
  map_window
  src/main.cpp
  src/main_window.cpp
  src/map_widget.cpp
  src/grid_map.cpp
  include/map_window_pkg/grid_map.h
  include/map_window_pkg/main_window.h
  include/map_window_pkg/map_widget.h
)

ament_target_dependencies(
  map_window
  rclcpp
  my_interfaces_pkg
)

target_link_libraries(map_window Qt5::Widgets)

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
  TARGETS map_window
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
