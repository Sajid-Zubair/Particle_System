#pragma once
#include <glm/glm.hpp>

struct Particle {
    glm::vec2 position;
    glm::vec2 velocity;
    float lifetime;
    float maxLifetime;
    bool alive;
};