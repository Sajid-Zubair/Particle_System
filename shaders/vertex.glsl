#version 330 core

layout (location = 0) in vec2 aPos;

uniform vec2 uResolution;

void main() {
    vec2 ndc = (aPos / uResolution) * 2.0 - 1.0;
    gl_Position = vec4(ndc.x, ndc.y, 1.0, 2.0);
    gl_PointSize = 4.0;
}