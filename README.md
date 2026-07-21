# Maze Generator and Solver

A C++ terminal application for navigating a maze manually or solving it automatically with breadth-first search (BFS).

## Project structure

- `src/` contains the C++ source files.
- `include/` contains the header files.
- `src/Mazegen.cpp` is the unfinished maze-generation prototype.

## Build

Compile the working maze solver with a C++17-compatible compiler:

```sh
g++ -std=c++17 -Iinclude src/main.cpp src/Robot.cpp src/Pathfinder.cpp -o maze
```

## Run

```sh
./maze
```

Choose manual mode with `m` and move using `u`, `d`, `l`, and `r`, or choose `a` to watch the BFS solver find the goal.
