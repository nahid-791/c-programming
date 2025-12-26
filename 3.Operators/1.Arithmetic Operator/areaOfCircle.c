#include<stdio.h>
int main() {
    float radius,area;
    double const PI = 3.1416;

    printf("enter radius of circle : ");
    scanf("%f",&radius);

    area = PI * radius * radius;
    printf("area of circle = %.2f\n",area);

}