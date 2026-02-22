#include <stdio.h>
#include "menu.h"
#include "math_series.h"

void run_menu(void) {
    int choice;
    double x;
    int terms;

    printf("1. e^x\n");
    printf("2. sin(x)\n");
    printf("Choice: ");
    scanf("%d", &choice);

    printf("Enter x and number of terms: ");
    scanf("%lf %d", &x, &terms);

    switch (choice) {
        case 1:
            printf("Result = %lf\n", exp_taylor(x, terms));
            break;
        case 2:
            printf("Result = %lf\n", sin_taylor(x, terms));
            break;
    }
}
