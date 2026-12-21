#pragma once
#include <vector>
#include <stack>
#include "Board.h"
using namespace std;

class Path {
public:
    stack<Cell> cells;
    vector<vector<bool>> visited;

    Path(int size);
    void push(Cell c);
    void undo();
    Cell top() const;
    bool isVisited(Cell c) const;
    bool isEmpty() const;
    int length() const;
};
