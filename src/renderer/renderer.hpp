#pragma once

#include "../shader/shader.hpp"

class renderer
{
public:

private:

};

//////////////////////////////////////////

class EBO
{
public:
    
    EBO(unsigned int indices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};

//////////////////////////////////////////

class VAO
{
public:

    VAO();

    unsigned int ID;

    void bind();
    void unbind();

    void setAttrib(int index, int size, GLsizei stride, const void* offset);
};

//////////////////////////////////////////

class VBO
{
public:

    VBO(float vertices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};