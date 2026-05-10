#pragma once

#include "../utils.hpp"

#include <string>

class shader
{
public:

    shader(std::string vertPath, std::string fragPath);

    unsigned int progID, vertID, fragID;

    void link();
    void use();

    // set uniform functions
    void setInt(const char* uniform, int value);
    void setVec3(const char* uniform, glm::vec3 value);
    void setVec4(const char* uniform, glm::vec4 value);

private:

};