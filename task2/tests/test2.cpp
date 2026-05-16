#include <cassert>
#include "../logic.h"

int main(){
    assert(canReach(1,1,3,2,1) == true);
    return 0;
}


// to run the test we have to use this  ctest --test-dir build --output-on-failure