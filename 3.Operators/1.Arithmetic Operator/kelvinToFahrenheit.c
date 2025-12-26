#include <stdio.h>
int main()
{
    float kelvin, Fahrenheit;

    printf("enter kelvin temperature : ");
    scanf("%f", &kelvin);

    Fahrenheit = ((kelvin - 273.15) * (float)9 / 5) + 32;
    printf("kelvin to Fahrenheit = %.2f\n", Fahrenheit);

}