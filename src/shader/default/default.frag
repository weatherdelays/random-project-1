#version 460 core

out vec4 FragColor;

in vec4 color;
in vec2 texCoords;

uniform vec4 colorOffset;

uniform sampler2D tex;

void main()
{
    FragColor = texture(tex, texCoords) * vec4(color + colorOffset);
}