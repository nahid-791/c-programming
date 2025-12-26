#include <stdio.h>
#include <math.h>
int main()
{
    double x;

    printf("enter any double number : ");
    scanf("%lf", &x);

    printf("ceil(%.3lf) = %.3lf\n", x, ceil(x));

}