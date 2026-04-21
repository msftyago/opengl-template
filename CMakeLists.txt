cmake_minimum_required(VERSION 3.10)
project(my_opengl_triangle VERSION 0.1.0)
cmake_policy(SET CMP0072 NEW)

find_package(OpenGL REQUIRED)

add_executable(${PROJECT_NAME}
src/main.cpp
src/glad.h
src/glad.c
src/khrplatform.h
)

target_link_libraries(my_opengl_triangle
glfw
OpenGL::GL
)
