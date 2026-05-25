#include "scene.hpp"

// square vertices + indices
float rectVertices[] =
{
    // position            // color                    // texture coords
    0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 1.0f,     // top right
    0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 0.0f,     // bottom right
   -0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 0.0f,     // bottom left
   -0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 1.0f      // top left
};

unsigned int rectIndices[] =
{
    0, 1, 3,   // first triangle
    1, 2, 3    // second triangle
};

void scene::init()
{
    rectVAO.init();
    rectVBO.init(rectVertices,  sizeof(rectVertices));
    rectEBO.init(rectIndices, sizeof(rectIndices));

    // rectangle position attribute
    rectVAO.setAttrib(0, 3, 9 * sizeof(float), (void*)0);
    // rectangle color attribute
    rectVAO.setAttrib(1, 4, 9 * sizeof(float), (void*)(3 * sizeof(float)));
    // rectangle tecture coords attribute
    rectVAO.setAttrib(2, 2, 9 * sizeof(float), (void*)(7 * sizeof(float)));
}

void scene::draw(shader &shader)
{
    for (int i = 0; i < rectangles.size(); i++)
    {
        rectangles[i].draw(shader, rectVAO);
    }
}

void scene::addRectangle(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    model m;
    m.setTransform(pos, rot, scale);
    rectangles.push_back(m);
}