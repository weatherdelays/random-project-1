#pragma once

#include "../objects/objects.hpp"
#include "../shader/shader.hpp"

enum shapeTypes
{
    RECTANGLE,
    TRIANGLE,
    CIRCLE
};

class model
{
public:

    void setTransform(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale);

    void draw(shader &shader);

    shapeTypes shape;

    int texture;

    VAO vao;

    glm::vec3 position;
    glm::vec3 rotation;
    glm::vec3 scale;
};