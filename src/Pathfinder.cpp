#include "header.h"

std::vector<std::pair<int,int>> Pathfinder::bfs(const std::vector<std::vector<int>>& grid, int startRow, int startCol) {

    // Track which cells have already been visited
    std::vector<std::vector<bool>> visited(grid.size(), std::vector<bool>(grid[0].size(), false));

    // BFS queue of {row, col} pairs
    std::queue<std::pair<int, int>> q;
    q.push({startRow, startCol});
    visited[startRow][startCol] = true;

    // For each cell, store which cell discovered it (used to reconstruct the path)
    std::vector<std::vector<std::pair<int,int>>> parents{grid.size(), std::vector<std::pair<int,int>>(grid[0].size(), {-1, -1})};

    int goalRow{};
    int goalCol{};

    while (!q.empty()) {

        // Check if front of queue is the goal
        if (grid[q.front().first][q.front().second] == 2) {
            goalRow = q.front().first;
            goalCol = q.front().second;
            break;
        }

        std::pair<int, int> current{q.front()};
        q.pop();

        // Generate all 4 neighbors
        std::vector<std::pair<int,int>> neighbors = {
            {current.first - 1, current.second},  // up
            {current.first + 1, current.second},  // down
            {current.first, current.second - 1},  // left
            {current.first, current.second + 1}   // right
        };

        for (int i = 0; i < neighbors.size(); ++i) {
            int row = neighbors[i].first;
            int col = neighbors[i].second;

            // Add neighbor if in bounds, not a wall, and not yet visited
            if (row >= 0 && row < grid.size() && col >= 0 && col < grid[0].size()
                && !visited[row][col] && grid[row][col] != 1) {
                parents[row][col] = current;
                q.push(neighbors[i]);
                visited[row][col] = true;
            }
        }
    }

    // Trace back from goal to start using parent pointers, then reverse
    std::vector<std::pair<int, int>> path;
    path.push_back({goalRow, goalCol});
    while (path.back() != std::pair<int, int>{startRow, startCol}) {
        path.push_back(parents[path.back().first][path.back().second]);
    }
    std::reverse(path.begin(), path.end());
    return path;
}