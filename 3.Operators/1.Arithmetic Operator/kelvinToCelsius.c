#include <stdio.h>
int main()
{
    float celsius, kelvin;

    printf("enter kelvin temperature : ");
    scanf("%f", &kelvin);

    celsius = kelvin - 273.15;
    printf("kelvin to celsius = %.2f\n", celsius);

}