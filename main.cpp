#include <SFML/Graphics.hpp>
#include <vector>
#include "Utils.h"
#include "QuickSort.h"

void generateRectangles(std::vector<sf::RectangleShape>& rectangles, sf::RenderWindow& window, int count) {
    rectangles.clear();
    for (int i = 0; i < count; i++) {
        float height = randomFloat(0, window.getSize().y);
        sf::RectangleShape rectangle(sf::Vector2f(static_cast<float>(window.getSize().x) / count,-height));
        rectangle.setFillColor({ 0, 200, 0 });
        rectangle.setPosition(i * (window.getSize().x / count), window.getSize().y);
        rectangles.push_back(rectangle);
    }
}

int main() {
    sf::RenderWindow window(sf::VideoMode(1200, 700), "Quick Sort Visualization");
    int count = 600;
    std::vector<sf::RectangleShape> rectangles;

    generateRectangles(rectangles, window, count);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) window.close();
        }

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::R))
            generateRectangles(rectangles, window, count);

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::X))
            window.close();

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A))
            quickSort(rectangles, 0, rectangles.size() - 1, window);

        window.clear();
        for (auto& r : rectangles) window.draw(r);
        window.display();
    }
}
