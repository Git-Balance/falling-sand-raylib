#include "World.h"

Grid::Grid(int width, int height) {
    this->width = width;
    this->height = height;
}

Particle& Grid::at (int x, int y) {
    return particles.at(x).at(y);
}

