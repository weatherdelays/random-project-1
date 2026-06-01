#pragma once

#include "imgui.h"
#include "backends/imgui_impl_glfw.h"
#include "backends/imgui_impl_opengl3.h"
#include "misc/cpp/imgui_stdlib.h"

#include "tinyfiledialogs.h"

#include "../renderer/renderer.hpp"

class interface
{
public:

    void init(GLFWwindow* window);

    void draw(renderer &r);

    std::string texturePath;

    glm::vec3 position;
    glm::vec3 rotation;
    glm::vec3 scale = glm::vec3(1.0f);
};