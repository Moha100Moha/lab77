#include "task5.h"
#include <stack>
#include <string>

int calculate(std::string s){
    std::stack<int> stack; // stores previous results and signs 
    int result = 0;         
    int sign = 1;
    int i = 0; 
    
    while (i < (int)s.size()) {
        char c = s[i];

        if (c == ' ') {
            i++;
        
        } else if (isdigit(c)) {
            // read the full number 
            int num = 0;
            while (i < (int)s.size() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            } 
            result += sign * num;
        
        } else if(c == '+') {
            sign = 1;
            i++;
        
        } else if(c == '-') {
            sign = -1;
            i++;

        } else if(c == '(') {
            // we wiil save rhe current result and sign on stack
            stack.push(result);
            stack.push(sign);
            // reset for inside brackets
            result = 0;
            sign = 1;
            i++;
        
        } else if(c == ')'){
            // pop sign taht was before the bracket
            int prevSign = stack.top(); stack.pop();
            // pop result tah was befor the bracket
            int prevResult = stack.top(); stack.pop();
            
            result = prevResult + prevSign * result;
            i++;
        }

    }

    return result;

}