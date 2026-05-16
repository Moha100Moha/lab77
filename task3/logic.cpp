#include "logic.h"
#include <algorithm> 




std::string solveEquation(std::string equation){


    // we use the sizwe_t to represent the sizes of objects in memoryv
    //Used to store sizes of arrays, strings, memory allocations
    size_t eqPos = equation.find("=");

    std::string leftSide = equation.substr(0, eqPos);
    std::string rightSide = equation.substr(eqPos +1);

    int total_x = 0;
    int total_num = 0;

    // processing the left side 
    
    int i = 0;

    

    while(i < leftSide.length()){
    
    int sign = 1;
    if (leftSide[i] == '+'){sign = 1; i++;}
    else if (leftSide[i] == '-'){sign = -1; i++;}

    int num =0;
    bool hasDigits = false;

    while(i < leftSide.length() && isdigit(leftSide[i])){
        num = num * 10 + (leftSide[i] - '0'); // here we do '5' - '0' it is 53 - 48 = 5 in ASCII
        i++;
        hasDigits = true;
    }

    if (i < leftSide.length() && leftSide[i] == 'x'){
        int coeff = hasDigits ? num : 1;
        total_x  += (sign * coeff);
        i++;
    } else {
        total_num -= (sign * num);
    }}

    int j = 0;

    while (j < rightSide.length()){
        int sign = 1;
        if(rightSide[j] == '+'){ sign = 1; j++;} 
        else if(rightSide[j] == '-'){ sign = -1; j++;}


    int num = 0;
    bool hasDigits = false;

    while(j < rightSide.length() && isdigit(rightSide[j])){
        num = num * 10 + (rightSide[j] - '0');
        j++;
        hasDigits = true;
    }
    
    if(j < rightSide.length() && rightSide[j] == 'x'){
        int coeff = hasDigits ? num : 1;
        total_x -= (sign * coeff);
        j++;
        } else {
            total_num += (sign * num);
    }}

    if (total_x == 0){
        if(total_num == 0){return "Infinite solutions";}
        return "No solution";
    }

    int result = total_num / total_x;
    return "x=" + std::to_string(result);

}