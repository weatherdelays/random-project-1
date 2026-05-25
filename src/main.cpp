#define STB_IMAGE_IMPLEMENTATION

#include "renderer/renderer.hpp"
#include "input/input.hpp"
#include "texture/texture.hpp"

#include <iostream>

renderer r;
input inpt;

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

    r.init();

    shader s;
    s.init("src/shader/default/default.vert", "src/shader/default/default.frag");

    texture tex;
    tex.init("assets/dog.jpg", 0);

    s.setInt("tex", 0); // sets the index for the texture uniform

    for (int i = 0; i < 100; i++)
    {
        r.addRectangle(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(16.0f / (i + 1)));
    }

    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        inpt.process(window);

        s.use();
        tex.bind();

        // rainbow effect
        double speed = 10.0f;
        double time  = glfwGetTime() * speed;
        float  red   = sin((float)time)                   * 0.5f + 0.5f;
        float  green = sin((float)time  + ((2 * PI) / 3)) * 0.5f + 0.5f;
        float  blue  = sin((float)time  + ((4 * PI) / 3)) * 0.5f + 0.5f;

        s.setVec4("colorOffset", glm::vec4(red, green, blue, 1.0f));
        s.setVec3("posOffset", inpt.posOffset);

        // draw
        r.draw(s);

        tex.unbind();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
