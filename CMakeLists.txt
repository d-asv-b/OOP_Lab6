cmake_minimum_required(VERSION 3.10)

project(Lab6)

set(CMAKE_BUILD_TYPE Debug)

add_library(${PROJECT_NAME}_lib
  src/NPC.cpp
  src/NPCFactory.cpp
  src/Observer.cpp
  src/AppLogic.cpp
  src/Dragon.cpp
  src/Princess.cpp
  src/WanderingKnight.cpp
)

add_executable(
    ${PROJECT_NAME}_exe main.cpp
)
set_target_properties(${PROJECT_NAME}_exe PROPERTIES OUTPUT_NAME "Lab_exe")

target_compile_options(${PROJECT_NAME}_exe PRIVATE -g)
target_include_directories(${PROJECT_NAME}_exe PUBLIC include)
target_link_libraries(${PROJECT_NAME}_exe PRIVATE ${PROJECT_NAME}_lib)

enable_testing()