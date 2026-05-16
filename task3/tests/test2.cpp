#include "../logic.h"
#include <cassert>
#include <iostream>

int main(){
    assert(solveEquation("x+2x=6") == "x=2");
    assert(solveEquation("x=x") =="Infinite solutions");
    return 0;
}