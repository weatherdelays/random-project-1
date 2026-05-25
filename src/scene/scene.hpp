#pragma once

#include "../model/model.hpp"
#include <iostream>

class scene
{
public:

    void init();

    void draw(shader& shader);

    void addRectangle(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale);

private:

    VAO rectVAO;
    VBO rectVBO;
    EBO rectEBO;

    std::vector<model> rectangles;

};

