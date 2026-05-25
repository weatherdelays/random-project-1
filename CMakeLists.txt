cmake_minimum_required(VERSION 3.10.0)
project(glp)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenGL REQUIRED)

add_subdirectory(external/glfw)
add_subdirectory(external/glm)

add_executable(glp
    src/main.cpp
    src/input/input.cpp
    src/model/model.cpp
    src/objects/objects.cpp
    src/renderer/renderer.cpp
    src/scene/scene.cpp
    src/shader/shader.cpp
    src/texture/texture.cpp
    external/glad/src/glad.c
)

target_include_directories(glp PRIVATE
    external/glad/include
    external/stb
)

target_link_libraries(glp PRIVATE OpenGL::GL glfw glm::glm)