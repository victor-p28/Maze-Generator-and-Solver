#ifndef PATHFINDER_H
#define PATHFINDER_H

#include <vector>

class Pathfinder {
public:

    std::vector<std::pair<int,int>> Pathfinder::bfs(const std::vector<std::vector<int>>& grid, int startRow, int startCol);

};



#endif // PATHFINDER_H