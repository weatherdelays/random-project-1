cmake_minimum_required(VERSION 3.10.0)
project(glp)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenGL REQUIRED)

add_subdirectory(external/glfw)
add_subdirectory(external/glm)

file(GLOB IMGUI
    "external/imgui/*.cpp"
    "external/imgui/misc/cpp/*.cpp"
    "external/imgui/backends/imgui_impl_glfw.cpp"
    "external/imgui/backends/imgui_impl_opengl3.cpp"
)

add_executable(glp
    src/main.cpp
    src/input/input.cpp
    src/interface/interface.cpp
    src/model/model.cpp
    src/objects/objects.cpp
    src/renderer/renderer.cpp
    src/scene/scene.cpp
    src/shader/shader.cpp
    src/texture/texture.cpp

    external/glad/src/glad.c
    external/tinyfiledialogs/tinyfiledialogs.c
    ${IMGUI}
)

target_include_directories(glp PRIVATE
    external/glad/include
    external/imgui
    external/stb
    external/tinyfiledialogs
)

target_link_libraries(glp PRIVATE OpenGL::GL glfw glm::glm)