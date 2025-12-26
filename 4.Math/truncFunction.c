#include <stdio.h>
#include <math.h>
int main()
{
    double x;

    printf("enter any double number : ");
    scanf("%lf", &x);

    printf("trunc(%.3lf) = %.1lf\n", x, trunc(x));

}