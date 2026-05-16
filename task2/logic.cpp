#include "logic.h"
#include<cmath>
#include <algorithm>


bool canReach(int sx, int sy, int fx, int fy, unsigned int k){

    int dx = std::abs(fx - sx);
    int dy = std::abs(fy - sy);

    int minimum_moves = std::max(dx, dy);

    if ((k == 1) && (minimum_moves == 0)){return false;}
    if (k < minimum_moves){return false;}

    return true;

}