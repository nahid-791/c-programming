#include <stdio.h>
#include <math.h>
int main()
{
    double x, result;

    printf("enter any number : ");
    scanf("%lf", &x);

    result = log10(x);
    printf("log(%.1lf) = %.2lf\n", x, result);

}