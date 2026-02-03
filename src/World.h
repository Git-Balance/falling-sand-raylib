#pragma once

#include <vector>
class Particle;

using ParticleGrid = std::vector<std::vector<Particle>>;

struct GridAttributes {
  int width;
  int height;
};

class Grid {
private:
    int width;
    int height;
    ParticleGrid particles;
    ParticleGrid particleBuffer;

public:
    Grid(int width, int height);
    ParticleGrid* GetParticles();
    Particle& at(int x, int y);
};

class Particle {
private:
public:
};
