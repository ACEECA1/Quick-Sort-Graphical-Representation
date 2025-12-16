#pragma once
#include <SFML/Graphics.hpp>
#include <vector>

int partition(std::vector<sf::RectangleShape>& rectangles, int low, int high, sf::RenderWindow& window);
void quickSort(std::vector<sf::RectangleShape>& rectangles, int low, int high, sf::RenderWindow& window);
