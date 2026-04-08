#include "ParticleSystem.h"
#include <cstdlib>
#include <cmath>

ParticleSystem::ParticleSystem(int maxParticles)
    : m_maxParticles(maxParticles), m_aliveCount(0)
{
    m_particles.resize(maxParticles);
    m_positions.resize(maxParticles);

    for (auto& p : m_particles)
        p.alive = false;
}

float ParticleSystem::randFloat(float lo, float hi) {
    return lo + (hi - lo) * (rand() / (float)RAND_MAX);
}

void ParticleSystem::emit(glm::vec2 position, int count) {
    int spawned = 0;

    for (auto& p : m_particles) {
        if (spawned >= count) break;
        if (p.alive) continue;

        float angle = randFloat(0.f, 2.f * 3.14159f);
        float speed = randFloat(50.f, 200.f);

        p.position = position;
        p.velocity = glm::vec2(cos(angle), sin(angle)) * speed;

        p.lifetime = randFloat(0.5f, 2.0f);
        p.maxLifetime = p.lifetime;
        p.alive = true;

        spawned++;
    }
}

void ParticleSystem::update(float dt) {
    glm::vec2 gravity(0.f, -300.f);

    m_aliveCount = 0;

    for (int i = 0; i < m_maxParticles; i++) {
        Particle& p = m_particles[i];

        if (!p.alive) continue;

        // Physics (Euler integration)
        p.velocity += gravity * dt;
        p.position += p.velocity * dt;

        p.lifetime -= dt;

        if (p.lifetime <= 0.f) {
            p.alive = false;
            continue;
        }

        m_positions[m_aliveCount++] = p.position;
    }
}