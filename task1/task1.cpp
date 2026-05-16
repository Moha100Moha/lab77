
#include <iostream>
#include "task.h"
int getMobPosition(int n, int time){

    int effect_time;
    if (n == 1){
        return 1;
    }

    if ((n-1) == time ){
        return n;
    }

    int cycle = 2 * (n -1);

    effect_time = time % cycle;

    if (effect_time < n){
        return effect_time + 1;
    }else{
        return (cycle - effect_time +1);
    }
}