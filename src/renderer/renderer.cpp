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

void renderer::addRectangle(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    basicScene.addRectangle(pos, rot, scale);
}
