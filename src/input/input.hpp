#pragma once

#include <iostream>

#include "../utils.hpp"

class input
{
public:

    void process(GLFWwindow* window);

    // temporary
    const float speed = 0.0001f;
    glm::vec3 posOffset;

private:

    GLFWwindow* wndw;

    bool isKeyPressed(int key);

};