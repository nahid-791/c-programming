#include <stdio.h>
int main()
{
    float celsius, kelvin;

    printf("enter celsius temperature : ");
    scanf("%f", &celsius);

    kelvin = celsius + 273.15;
    printf("celsius to kelvin = %.2f\n", kelvin);

}