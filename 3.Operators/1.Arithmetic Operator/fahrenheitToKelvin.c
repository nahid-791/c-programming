#include <stdio.h>
int main()
{
    float kelvin, Fahrenheit;

    printf("enter Fahrenheit temperature : ");
    scanf("%f", &Fahrenheit);

    kelvin = ((Fahrenheit - 32)*(float)5/9) + 273.15;
    printf("fahrenheit to kelvin = %.2f\n", kelvin);

}