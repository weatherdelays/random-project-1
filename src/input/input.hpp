#pragma once

#include <iostream>

#include "../interface/interface.hpp"

class input
{
public:

    void process(GLFWwindow* window, renderer &r);

    // temporary
    const float speed = 0.001f;
    glm::vec3 posOffset;

private:

    GLFWwindow* wndw;

    bool isKeyPressed(int key);

    bool mousePressed = false;

    int width, height; // window dimensions
    double xpos, ypos; // mouse coords

};