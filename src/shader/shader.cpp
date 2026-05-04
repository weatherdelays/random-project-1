#include "shader.hpp"

shader::shader(std::string vertPath, std::string fragPath)
{
    progID = glCreateProgram();

    std::string vertCode = readFile("../../" + vertPath);
    std::string fragCode = readFile("../../" + fragPath);

    const char* vertSource = vertCode.c_str();
    const char* fragSource = fragCode.c_str();

    vertID = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vertID, 1, &vertSource, nullptr);
    glCompileShader(vertID);

    fragID = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fragID, 1, &fragSource, nullptr);
    glCompileShader(fragID);

    glAttachShader(progID, vertID);
    glAttachShader(progID, fragID);

    glLinkProgram(progID);
    glUseProgram(progID);

    glDeleteShader(vertID);
    glDeleteShader(fragID);
}

void shader::link()
{
    glLinkProgram(progID);
}

void shader::use()
{
    glUseProgram(progID);
}