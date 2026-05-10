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

// square vertices + indices
float vertices[] =
{
    // position            // color                    // texture coords
    0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 1.0f,     // top right
    0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 0.0f,     // bottom right
   -0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 0.0f,     // bottom left
   -0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 1.0f      // top left
};

unsigned int indices[] =
{
    0, 1, 3,   // first triangle
    1, 2, 3    // second triangle
};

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

    shader s("src/shader/default/default.vert", "src/shader/default/default.frag");

    texture tex("assets/light.jpg", 0);
    s.setInt("tex", 0); // sets the index for the texture uniform

    glUniform1i(glGetUniformLocation(s.progID, "texture1"), 0);

    VAO vao;
    VBO vbo(vertices, sizeof(vertices));
    EBO ebo(indices, sizeof(indices));

    // position attribute
    vao.setAttrib(0, 3, 9 * sizeof(float), (void*)0);
    // color attribute
    vao.setAttrib(1, 4, 9 * sizeof(float), (void*)(3 * sizeof(float)));
    // tecture coords attribute
    vao.setAttrib(2, 2, 9 * sizeof(float), (void*)(7 * sizeof(float)));

    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        inpt.process(window);

        s.use();
        tex.bind();
        vao.bind();

        // rainbow effect
        double time  = glfwGetTime();
        float  red   = sin((float)time)                   * 0.5f + 0.5f;
        float  green = sin((float)time  + ((2 * PI) / 3)) * 0.5f + 0.5f;
        float  blue  = sin((float)time  + ((4 * PI) / 3)) * 0.5f + 0.5f;

        s.setVec3("posOffset",  inpt.posOffset);
        s.setVec4("colorOffset", glm::vec4(red, green, blue, 1.0f));

        glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);

        tex.unbind();
        vao.unbind();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
