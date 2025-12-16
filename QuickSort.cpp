#include "QuickSort.h"
#include "Utils.h"

int partition(std::vector<sf::RectangleShape>& rectangles, int low, int high, sf::RenderWindow& window) {
    float pivot = rectangles[low].getSize().y;
    int i = low;
    int j = high;

    while (i < j) {
        do { i++; } while (i <= high && rectangles[i].getSize().y >= pivot);
        do { j--; } while (rectangles[j].getSize().y < pivot);

        if (i < j) {
            swapRectangles(rectangles[i], rectangles[j]);
            window.clear();
            for (auto& r : rectangles) window.draw(r);
            window.display();
        }
    }

    swapRectangles(rectangles[low], rectangles[j]);
    window.clear();
    for (auto& r : rectangles) window.draw(r);
    window.display();
    return j;
}

void quickSort(std::vector<sf::RectangleShape>& rectangles, int low, int high, sf::RenderWindow& window) {
    if (low < high) {
        int j = partition(rectangles, low, high, window);
        quickSort(rectangles, low, j, window);
        quickSort(rectangles, j + 1, high, window);
    }
}
