#pragma once
#include "Particle.h"
#include <vector>

class ParticleSystem {
public:
    ParticleSystem(int maxParticles);

    void emit(glm::vec2 position, int count);
    void update(float dt);

    const std::vector<glm::vec2>& getPositions() const { return m_positions; }
    int aliveCount() const { return m_aliveCount; }

private:
    float randFloat(float lo, float hi);

private:
    int m_maxParticles;
    int m_aliveCount;

    std::vector<Particle> m_particles;
    std::vector<glm::vec2> m_positions;
};