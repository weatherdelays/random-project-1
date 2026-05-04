#pragma once

#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include <fstream>
#include <sstream>
#include <string>

static std::string readFile(std::string &path)
{
    std::ifstream file(path);

    if (!file)
    {
        throw std::runtime_error("failed to open file: " + path);
    }

    std::stringstream s;
    s << file.rdbuf();
    return s.str();
}