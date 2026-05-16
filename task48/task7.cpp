#include "task7.h"

int findIntegers(int n){

    //ones[i] = count of valid i-bit numbers ending in 1
    //zeros[i] = count of valid i-bit numbers ending in 0

    int ones = 1;
    int zeros = 1;

    int prev_bit = 0;
    int result = 0; 

    for (int i = 30; i >= 0; i--){
        
        int curr_bit = (n >> i) & 1;

        if (curr_bit == 1){


            result += zeros;

            if(prev_bit == 1) {


                break;
            }
        }

        int new_ones = zeros;
        int new_zeros = ones + zeros;

        ones = new_ones;
        zeros = new_zeros;

        prev_bit = curr_bit;

        if (i == 0) result++;
    
    }

    return result;
}