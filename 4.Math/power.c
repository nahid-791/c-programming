#include<stdio.h>
#include<math.h>
int main() {
    float x,y;

    printf("enter any number : ");
    scanf("%f",&x);
    printf("enter number of power : ");
    scanf("%f", &y);

    double result = pow(x,y);
    printf("calculate value of power = %.1lf\n",result);

}