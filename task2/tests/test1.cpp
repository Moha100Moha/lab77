#include <cassert>
#include "../logic.h" 

int main() {
    // test frome (0,0) to (1, 2) in three moves 

    assert(canReach(0, 0, 1, 2, 3) == true);
    return 0;

}