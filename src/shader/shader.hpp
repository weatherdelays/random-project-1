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

private:

};