#include <stdio.h>
#include "menu.h"
#include "math_series.h"

void run_menu(void) {
    int choice=0;
    while (choice!=7)
    {
        printf("1. Exponential\n");
        printf("2. Factorial\n");
        printf("3. e^x\n");
        printf("4. Factorial\n");
        printf("5. Combination (nCr) \n");
        printf("6. Tower of Hanoi\n");
        printf("7. Exit\n");
    
        printf("Choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                double x;
                int power;
                printf("Enter base and exponent: ");
                scanf("%lf %d", &x, &power);
                printf("Result = %lf\n", exponential(x,power));
                break;
            case 2:
                int fact;
                printf("Enter x: ");
                scanf("%d", &fact);
                printf("Result = %d\n", factorial(fact));
                break;
            case 3:
                int y, depth;
                printf("Enter x and depth: ");
                scanf("%d %d", &y, &depth);
                printf("Result = %lf\n", taylor_series(y, depth));
                break;
            case 4:
                int fib;
                printf("Enter x: ");
                scanf("%d", &fib);
                printf("Result = %d\n", fibonacci(fib));
                break;
            case 5:
                int n, r;
                printf("Enter n and r: ");
                scanf("%d %d", &n, &r);
                if (n<=r){
                    printf("n must be greater than r");
                }else{
                    printf("Result = %d\n", combination(n,r));
                }
                break;
            case 6:
                int discs;
                char tower1 = 'a';
                char tower2 = 'b'; 
                char tower3 = 'c'; 
                printf("Enter n: ");
                scanf("%d", &discs);
                if (discs<=0){
                    printf("Discs must be greater than 0");
                }else{
                    towerOfHanoi(discs, tower1, tower2, tower3);
                }
                break;
            case 7:
                break;
            default:
                printf("Invalid Argument.");
                break;
        } 
    }
    
}
