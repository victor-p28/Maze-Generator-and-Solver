#ifndef ROBOT_H
#define ROBOT_H

#include "header.h"

class Robot {
public:
    int row;
    int col;

    void move(char direction, const std::vector<std::vector<int>>& grid);

    Robot(int startRow, int startCol) {
        row = startRow;
        col = startCol;
    }

};



#endif // ROBOT_H