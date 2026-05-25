#pragma once

#include "../utils.hpp"

class EBO
{
public:
    
    void init(unsigned int indices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};

class VAO
{
public:

    void init();

    unsigned int ID;

    void bind();
    void unbind();

    void setAttrib(int index, int size, GLsizei stride, const void* offset);
};

class VBO
{
public:

    void init(float vertices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};