#include "input.hpp"

void input::process(GLFWwindow* window)
{
    wndw = window;

    if(isKeyPressed(GLFW_KEY_ESCAPE))
    {
        glfwSetWindowShouldClose(window, true);
    }

    if(isKeyPressed(GLFW_KEY_W) || isKeyPressed(GLFW_KEY_UP))
    {
        posOffset.y += speed;
    }
    if(isKeyPressed(GLFW_KEY_A) || isKeyPressed(GLFW_KEY_LEFT))
    {
        posOffset.x -= speed;
    }
    if(isKeyPressed(GLFW_KEY_S) || isKeyPressed(GLFW_KEY_DOWN))
    {
        posOffset.y -= speed;
    }
    if(isKeyPressed(GLFW_KEY_D) || isKeyPressed(GLFW_KEY_RIGHT))
    {
        posOffset.x += speed;
    }
}

bool input::isKeyPressed(int key) { return glfwGetKey(wndw, key) == GLFW_PRESS; }