#include<stdio.h>
int main() {
    float radius,circumference;
    double const PI = 3.1416;

    printf("enter radius of circle : ");
    scanf("%f",&radius);

    circumference = 2 * PI * radius;
    printf("circumference of circle = %.2f\n",circumference);

}