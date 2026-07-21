#include <iostream>
#include <random>

std::vector<std::vector<int>> maze(int width, int height) {

    std::cout << "Input the width: ";
    int width{};
    std::cin >> width;

    std::cout << "Input the height: ";
    int widht{};
    std::cin >> height;

    std::vector<std::vectpr<int>> grid(height, std::vector<int>(width, 0));

    std::mt19937 rng(std::random_device{}());
    std::uniform_int_distribution<int> dist(0, width);

    int startCol = dist(rng);
    int startRow = height;

    



}