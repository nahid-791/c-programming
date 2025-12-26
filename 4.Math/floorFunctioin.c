#include <stdio.h>
#include <math.h>
int main()
{
    double x;

    printf("enter any double number : ");
    scanf("%lf", &x);

    printf("floor(%.3lf) = %.3lf\n", x, floor(x));

}