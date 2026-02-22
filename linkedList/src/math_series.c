#include "math_series.h"

/* private recursive helper */
static double exp_recursive(double x, int n) {
    if (n == 0)
        return 1.0;
    return exp_recursive(x, n - 1) * x / n;
}

double exp_taylor(double x, int n) {
    return exp_recursive(x, n);
}
