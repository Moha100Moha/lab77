#include <iostream>
#include <cassert> // assert macro
#include "task.h"

int main(){ 
    assert(getMobPosition(5, 2) == 3);

    assert(getMobPosition(4, 3) == 4);

    assert(getMobPosition(4, 4) == 3);

    std::cout << "All tests passed successfully" << std::endl;
    return 0;

}