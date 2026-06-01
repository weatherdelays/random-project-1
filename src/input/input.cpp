#include "input.hpp"

void input::process(GLFWwindow* window, renderer &r)
{
    wndw = window;

    glfwGetWindowSize(wndw, &width, &height);

    if (isKeyPressed(GLFW_KEY_ESCAPE))
    {
        glfwSetWindowShouldClose(window, true);
    }

    /*if (glfwGetMouseButton(wndw, GLFW_MOUSE_BUTTON_LEFT) == GLFW_PRESS && mousePressed == false)
    {
        glfwGetCursorPos(wndw, &xpos, &ypos);

        std::cout << "x: " << ((xpos / width) * 2) - 1.0f << std::endl;
        std::cout << "y: " << ((ypos / height) * 2) - 1.0f << std::endl;

        mousePressed = true;
        r.addRectangle("../../assets/dog.jpg", glm::vec3(((xpos / width) * 2) - 1.0f, ((ypos / height) * -2) + 1.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.1f));
    }
    else if (glfwGetMouseButton(window, GLFW_MOUSE_BUTTON_LEFT) != GLFW_PRESS)
    {
        mousePressed = false;
    }*/
}

bool input::isKeyPressed(int key) { return glfwGetKey(wndw, key) == GLFW_PRESS; }