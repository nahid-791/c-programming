#include<stdio.h>
int main() {
    float base,height,area;

    printf("enter base : ");
    scanf("%f",&base);

    printf("enter height : ");
    scanf("%f", &height);

    area = (float)1/2 * base * height;
    printf("area of triangle = %.2f\n",area);

    return 0;

}