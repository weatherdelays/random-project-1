#include <iostream>

#include "renderer/renderer.hpp"
#include "input/input.hpp"

renderer r;
input inpt;

// screen size
const int W = 800;
const int H = 800;

// square vertices + indices
float vertices[] =
{
     0.5f,  0.5f, 0.0f,  // top right
     0.5f, -0.5f, 0.0f,  // bottom right
    -0.5f, -0.5f, 0.0f,  // bottom left
    -0.5f,  0.5f, 0.0f   // top left
};

unsigned int indices[] =
{
    0, 1, 3,   // first triangle
    1, 2, 3    // second triangle
};

int main()
{
    glfwInit();

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);
    
    GLFWwindow* window = glfwCreateWindow(W, H, "Hello, World!", nullptr, nullptr);
    if (window == nullptr) { glfwTerminate(); return -1; }

    glfwMakeContextCurrent(window);

    gladLoadGL();
    glViewport(0, 0, W, H);

    shader s("src/shader/default/default.vert", "src/shader/default/default.frag");

    VAO vao;
    VBO vbo(vertices, sizeof(vertices));
    EBO ebo(indices, sizeof(indices));

    vao.setAttrib(0, 3, 3 * sizeof(float), (void*)0);

    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        inpt.process(window);

        s.use();
        vao.bind();

        glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);

        vao.unbind();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
