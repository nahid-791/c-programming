#include<stdio.h>
int main() {
    float celsius,Fahrenheit;

    printf("enter celsius temperature : ");
    scanf("%f",&celsius);

    Fahrenheit = (celsius * 1.8) + 32;
    printf("celsius to fahrenheit = %.2f\n",Fahrenheit);

}