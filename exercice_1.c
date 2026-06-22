#include <stdio.h>
#include <stdlib.h>

double puissance(double x, int n) {
    if (n == 0) {
        return 1;
    } else {
        return x * puissance(x, n - 1);
    }
}

