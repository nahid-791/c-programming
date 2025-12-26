#include<stdio.h>
#include<math.h>
int main() {
    double x;

    printf("enter any double number : ");
    scanf("%lf",&x);

    printf("round(%.3lf) = %.3lf\n",x,round(x));

}