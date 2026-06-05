// main.cpp
// Robot grid simulator with manual movement and BFS auto-solve

#include "header.h"

// Global robot instance
Robot r;
Pathfinder pathfinder;

// Renders the grid to the terminal.
// 0 = empty, 1 = wall (#), 2 = goal (G), robot position = R
void printGrid(const std::vector<std::vector<int>>& grid, int robotRow, int robotCol) {
    for (int row = 0; row < grid.size(); ++row) {
        for (int col = 0; col < grid[row].size(); ++col) {
            if (row == robotRow && col == robotCol)    
                std::cout << "R ";
            else if (grid[row][col] == 0)              
                std::cout << "  ";
            else if (grid[row][col] == 1)             
                std::cout << "# ";
            else if (grid[row][col] == 2)              
                std::cout << "G ";
        }
        std::cout << "\n";
    }
}

int main() {

    // Grid layout: 0 = open, 1 = wall, 2 = goal
    std::vector<std::vector<int>> grid = {
        {0, 0, 1, 1, 1, 1, 1, 1, 1, 1},
        {0, 0, 0, 0, 1, 0, 0, 0, 0, 1},
        {1, 1, 1, 0, 1, 0, 1, 1, 0, 1},
        {1, 0, 0, 0, 0, 0, 1, 0, 0, 1},
        {1, 0, 1, 1, 1, 1, 1, 0, 1, 1},
        {1, 0, 0, 0, 0, 0, 0, 0, 1, 1},
        {1, 1, 1, 0, 1, 1, 1, 1, 1, 1},
        {1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
        {1, 0, 1, 1, 1, 1, 1, 1, 0, 1},
        {1, 1, 1, 1, 1, 1, 1, 1, 2, 1},
    };

    Robot r(0, 0);

    // Validate start position and initialize robot
    if (grid[r.row][r.col] == 0) {
        r.row = 0;
        r.col = 0;
    } else {
        std::cout << "Invalid starting position";
        return 1;
    }

    std::cout << "Enter m for manual or a for auto solve: ";
    char mode{};
    std::cin >> mode;

    if (mode == 'm') {

        // Manual mode: player controls robot with u/d/l/r
        while (true) {
            printGrid(grid, r.row, r.col);
            char command{};
            std::cout << "Enter command (u/d/l/r), or q to quit: ";
            std::cin >> command;
            if (command == 'q') { std::cout << "Goodbye!"; break; }
            r.move(command, grid);
            if (grid[r.row][r.col] == 2) {
                printGrid(grid, r.row, r.col);
                std::cout << "Congratulations! You've reached the goal!";
                break;
            }
        }

    } else {

        // Auto-solve mode: animate robot following BFS path

        std::vector<std::pair<int,int>> path = pathfinder.bfs(grid, r.row, r.col);

        for (int i = 0; i < path.size(); ++i) {
            r.row = path[i].first;
            r.col = path[i].second;
            if (grid[r.row][r.col] == 2) {
                printGrid(grid, r.row, r.col);
                std::cout << "Congratulations! You've reached the goal!";
                break;
            }
            printGrid(grid, r.row, r.col);
            std::this_thread::sleep_for(std::chrono::milliseconds(500));
            system("cls");
        }
    }

    return 0;
}