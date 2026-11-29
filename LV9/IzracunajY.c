#include <stdio.h>
#include <math.h>

double izracunajY(double x1, double x2, double x3)
{
    return x1 * x1 * x1
           - (x1 * x2) / (fabs(x2) + 1e-3)
           + 5 * x3 * x3; 
}

int main(void)
{
    double y = izracunajY(1.2, -4.1, 2.825);
    printf("y = %.6f\n", y);

    return 0;
}