#pragma once

#include "../scene/scene.hpp"

class renderer
{
public:

    void init();

    void draw(shader &shader);
    
    void addRectangle(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale);

private:

    scene basicScene;

};