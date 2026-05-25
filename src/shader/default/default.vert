#version 460 core

layout (location = 0) in vec3 aPos;
layout (location = 1) in vec4 aColor;
layout (location = 2) in vec2 aTexCoords;

out vec4 color;
out vec2 texCoords;

uniform vec3 posOffset;

uniform mat4 transform;

void main()
{
   gl_Position = transform * vec4(aPos + posOffset, 1.0f);
   color = aColor;
   texCoords = aTexCoords;
}