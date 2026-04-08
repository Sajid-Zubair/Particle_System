cmake_minimum_required(VERSION 3.10)
project(ParticleSystem)

set(CMAKE_CXX_STANDARD 17)

find_package(glfw3 3.3 REQUIRED)

include_directories(include)

add_executable(ParticleSystem
    src/main.cpp
    src/ParticleSystem.cpp
    src/glad.c
)

target_link_libraries(ParticleSystem glfw "-framework OpenGL")