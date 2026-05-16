#include "task5.h"

bool canReach(unsigned int fx, unsigned int fy) {
    
    // work backwords from (fx, fy) to (1, 1)
    while (fx != 1 || fy != 1){

        if (fx ==0 || fy ==0) return false; // went too far

        if(fx % 2 == 0){
            fx /=2;
        } else if(fy % 2== 0) {
            fy /= 2;
        } else {
            //both odd >>>> subtract smaller from bigger
            if(fx > fy)   fx-=fy;
            else if(fy > fx)  fy -= fx;
            else return false;
        }
    }
    return true;

}