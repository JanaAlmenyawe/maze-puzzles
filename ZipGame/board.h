#pragma once
#include <vector>
using namespace std;

struct Cell {
    int row;
    int col;
};

class Board {
public:
    int size;
    vector<vector<int>> numbers;
    vector<vector<bool>> wallRight;
    vector<vector<bool>> wallDown;

    Board(int size);
    void setNumber(Cell c, int value);
    void addWall(Cell a, Cell b);
    bool isInside(Cell c) const;
    bool hasWall(Cell a, Cell b) const;
    int getNumber(Cell c) const;
    int getSize() const;
    void print() const;
};