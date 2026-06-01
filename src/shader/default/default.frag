#version 460 core

out vec4 FragColor;

in vec2 texCoords;

uniform vec4 colorOffset;

uniform sampler2D tex;

void main()
{
    vec4 color = texture(tex, texCoords);

    if (color.rgb == vec3(0.0))
    {
        color = vec4(1.0);
    }

    FragColor = color;
}