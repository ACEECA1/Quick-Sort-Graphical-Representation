#include "Utils.h"
#include <cstdlib>
#include <ctime>

float randomFloat(float a, float b) {
    static bool seeded = false;
    if (!seeded) {
        srand(static_cast<unsigned int>(time(nullptr)));
        seeded = true;
    }
    float scaled = static_cast<float>(rand()) / RAND_MAX;
    return a + scaled * (b - a);
}

void swapRectangles(sf::RectangleShape& a, sf::RectangleShape& b) {
    sf::Vector2f temp = a.getSize();
    a.setSize({ a.getSize().x, b.getSize().y });
    b.setSize({ b.getSize().x, temp.y });
}
