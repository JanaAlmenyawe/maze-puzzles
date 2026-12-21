#include "Path.h"
using namespace std;

Path::Path(int size)
    : visited(size, vector<bool>(size, false)) {}


void Path::push(Cell c){

cells.push(c);
visited[c.row][c.col]=true;
}


void Path:: undo(){

if(cells.empty()) return;
Cell last=top();
  visited[last.row][last.col] = false;
    cells.pop();
}

Cell Path::top() const {
    return cells.top();
}

bool Path::isVisited(Cell c) const {
    return visited[c.row][c.col];
}

bool Path::isEmpty() const {
    return cells.empty();
}

int Path::length() const {
    return cells.size();
}