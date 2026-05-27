#include "scene.hpp"

// rectangle vertices + indices
float rectVertices[] =
{
    // position            // color                    // texture coords
    0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 1.0f,     // top right
    0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 0.0f,     // bottom right
   -0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 0.0f,     // bottom left
   -0.5f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 1.0f      // top left
};

unsigned int rectIndices[] =
{
    0, 1, 3,   // first triangle
    1, 2, 3    // second triangle
};

// triangle vertices + indices
float triVertices[] =
{
    // position            // color                    // texture coords
    0.0f,  0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.5f, 1.0f,     // top
    0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     1.0f, 0.0f,     // bottom right
   -0.5f, -0.5f, 0.0f,     0.0f, 0.0f, 0.0f, 1.0f,     0.0f, 0.0f,     // bottom left
};

unsigned int triIndices[] = { 0, 1, 2 };

void scene::init()
{
    rectVAO.init();
    rectVBO.init(rectVertices,  sizeof(rectVertices));
    rectEBO.init(rectIndices, sizeof(rectIndices));

    // rectangle position attribute
    rectVAO.setAttrib(0, 3, 9 * sizeof(float), (void*)0);
    // rectangle color attribute
    rectVAO.setAttrib(1, 4, 9 * sizeof(float), (void*)(3 * sizeof(float)));
    // rectangle tecture coords attribute
    rectVAO.setAttrib(2, 2, 9 * sizeof(float), (void*)(7 * sizeof(float)));

    triVAO.init();
    triVBO.init(triVertices,  sizeof(triVertices));
    triEBO.init(triIndices, sizeof(triIndices));

    // rectangle position attribute
    triVAO.setAttrib(0, 3, 9 * sizeof(float), (void*)0);
    // rectangle color attribute
    triVAO.setAttrib(1, 4, 9 * sizeof(float), (void*)(3 * sizeof(float)));
    // rectangle tecture coords attribute
    triVAO.setAttrib(2, 2, 9 * sizeof(float), (void*)(7 * sizeof(float)));
}

void scene::draw(shader &shader)
{
    for (int i = 0; i < rectangles.size(); i++)
    {
        textures[rectangles[i].texture].bind();

        rectangles[i].draw(shader, rectVAO);

        textures[rectangles[i].texture].unbind();
    }

    for (int i = 0; i < triangles.size(); i++)
    {
        textures[triangles[i].texture].bind();

        triangles[i].draw(shader, triVAO);

        textures[triangles[i].texture].unbind();
    }
}

int scene::createTexture(std::string path)
{
    // checks if the texture already exists
    // if so, returns the index of that texture
    // if not, creates a new texture and returns its index

    auto it = std::find(createdTextures.begin(), createdTextures.end(), path);

    if (it != createdTextures.end())
    {
        return (int)(it - createdTextures.begin());
    }
    else
    {
        createdTextures.push_back(path);

        texture tex;
        tex.init(path, 0);
        textures.push_back(tex);
        return (int)textures.size() - 1;
    }

    return 0;
}

void scene::addRectangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    model m;
    m.texture = createTexture(texPath);
    m.setTransform(pos, rot, scale);
    rectangles.push_back(m);
}

void scene::addTriangle(std::string texPath, glm::vec3 pos, glm::vec3 rot, glm::vec3 scale)
{
    model m;
    m.texture = createTexture(texPath);
    m.setTransform(pos, rot, scale);
    triangles.push_back(m);
}
