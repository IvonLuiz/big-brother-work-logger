cmake_minimum_required(VERSION 3.10)
project(BigBrotherWorkLogger)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenCV REQUIRED)

add_executable(BigBrotherWorkLogger src/main.cpp src/screenshotter.cpp)
target_link_libraries(BigBrotherWorkLogger ${OpenCV_LIBS} X11)