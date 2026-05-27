#pragma once

#include "../model/model.hpp"
#include "../texture/texture.hpp"

class scene
{
public:

    void init();

    void draw(shader& shader);

    void addRectangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale);
    void addTriangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale);

private:

    VAO rectVAO;
    VBO rectVBO;
    EBO rectEBO;

    VAO triVAO;
    VBO triVBO;
    EBO triEBO;

    std::vector<model> rectangles;
    std::vector<model> triangles;

    int createTexture(std::string path);

    std::vector<texture> textures;
    std::vector<std::string> createdTextures;

};

