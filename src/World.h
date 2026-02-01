#pragma once

#include <vector>
class Particle;

using ParticleGrid = std::vector<std::vector<Particle>>;

class Grid {
private:
    int width;
    int height;
    ParticleGrid particles;
public:
    Grid(int width, int height);
    ParticleGrid* GetParticles();
    Particle& at(int x, int y);
};

class Particle {
private:
public:
};
