#define STB_IMAGE_IMPLEMENTATION

#include "input/input.hpp"

#include <iostream>

renderer r;
input inpt;
interface UI;

// screen size
const int W = 800;
const int H = 800;

int main()
{
    glfwInit();

    // OpenGL / window properites
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);
    
    GLFWwindow* window = glfwCreateWindow(W, H, "Hello, World!", nullptr, nullptr);
    if (window == nullptr) { glfwTerminate(); return -1; }

    glfwMakeContextCurrent(window);

    gladLoadGL();
    glViewport(0, 0, W, H);

    glDisable(GL_DEPTH_TEST);

    r.init();

    shader s;
    s.init("../../src/shader/default/default.vert", "../../src/shader/default/default.frag");

    // sets the index for the texture uniform
    // since each object only has one texture, this can stay at index 0 for every object
    s.setInt("tex", 0);

    UI.init(window);

    /*for (int i = 0; i < 1000; i++)
    {
        r.addTriangle("../../assets/dog.jpg", glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(0.0f, 0.0f, i * 27.5f), glm::vec3(32.0f / (i + 1)));
    }*/

    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        inpt.process(window, r);

        s.use();

        // draw
        r.draw(s);
        UI.draw(r);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
