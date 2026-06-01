#include "model.hpp"

void model::setTransform(glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    position = pos;
    rotation = rot;
    this->scale = scale;
}

void model::draw(shader &shader)
{
    glm::mat4 transform = glm::mat4(1.0f);
    transform = glm::translate(transform, position);
    transform = glm::rotate(transform, glm::radians(rotation.x), glm::vec3(1.0f, 0.0f, 0.0f));
    transform = glm::rotate(transform, glm::radians(rotation.y), glm::vec3(0.0f, 1.0f, 0.0f));
    transform = glm::rotate(transform, glm::radians(rotation.z), glm::vec3(0.0f, 0.0f, 1.0f));
    transform = glm::scale(transform, scale);

    shader.setMat4("transform", transform);

    vao.bind();

    if (shape == RECTANGLE)
    {
        glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
    }
    else if (shape == TRIANGLE)
    {
        glDrawArrays(GL_TRIANGLES, 0, 3);
    }

    vao.unbind();
}

