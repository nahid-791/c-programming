#include<stdio.h>

double radius, result;
void input(){
    printf("enter radius of circle : ");
    scanf("%lf",&radius);
}

void diameter(){
    result = 2 * radius;
    printf("\ndiameter of a circle = %.2lf\n",result);
}

void circumeference()
{
    result = 2 * 3.14159 * radius;
    printf("circumference of a circle = %.2lf\n", result);
}

void areaOfCircle()
{
    result = 3.14159 * (radius * radius);
    printf("area of a circle = %.2lf\n", result);
}

void main(){
    input();
    diameter();
    circumeference();
    areaOfCircle();
}