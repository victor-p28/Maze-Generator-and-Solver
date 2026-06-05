#include "header.h"

void Robot::move(char direction, const std::vector<std::vector<int>>& grid) {

    switch(direction){
        case 'u':
            if (row > 0 && (grid[row - 1][col] != 1)) {
                --row;
            }
            break;
        case 'd':
            if (row < grid.size() - 1 && (grid[row + 1][col] != 1)) {
                ++row;
            }
            break;
        case 'l':
            if (col > 0 && (grid[row][col - 1] != 1)) {
                --col;
            }
            break;
        case 'r':
            if (col < grid[0].size() - 1 && (grid[row][col + 1] != 1)) {
                ++col;
            }
            break;
        default:
            std::cout << "Invalid command";
    }

}