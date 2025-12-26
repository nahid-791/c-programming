#include <stdio.h>
int main()
{
    float celsius, Fahrenheit;

    printf("enter Fahrenheit temperature : ");
    scanf("%f", &Fahrenheit);

    celsius = (Fahrenheit - 32) / 1.8;
    printf("fahrenheit to celsius = %.2f\n", celsius);

}