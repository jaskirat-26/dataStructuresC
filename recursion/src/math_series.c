#include "math_series.h"
#include <stdio.h>
/* private recursive helper */

double exponential(double x, int power){
    if (power==0){
        return 1.0;
    }

    return exponential(x, power-1) * x;
}

double factorial(int fact){
    if(fact==1 || fact==0){
        return 1.0;  // Also return 1.0 instead of 1
    }
    return factorial(fact-1) * fact;
}

double taylor_series(double x, int depth){
    if (depth==0){
        return 1.0;
    }
    return taylor_series(x, depth-1) +  exponential(x, depth) / factorial (depth);  
}

int fibonacci (int x){
    if (x==0 ||  x==1){
        return x;
    }
    return fibonacci(x-1) + fibonacci (x-2);
}

int combination(int n, int r){
    return (int)(factorial(n)/(factorial(r)*factorial(n-r)));
}

void towerOfHanoi(int n, char tower1, char tower2, char tower3){
    if (n>0){
        towerOfHanoi(n-1, tower1, tower3, tower2);
        printf("Move disk %d from tower %c to tower %c \n", n, tower1, tower3);
        towerOfHanoi(n-1, tower2, tower1,tower3);
    }
}