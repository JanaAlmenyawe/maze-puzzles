#include "Path.h"
using namespace std;

Path::Path(int size)
    : visited(size, vector<bool>(size, false)) {}