#include "renderer.hpp"

// renderer code

void renderer::init()
{
    basicScene.init();
}

void renderer::draw(shader &shader)
{
    basicScene.draw(shader);
}

void renderer::addRectangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    basicScene.addRectangle(texPath, pos, rot, scale);
}

void renderer::addTriangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    basicScene.addTriangle(texPath, pos, rot, scale);
}
