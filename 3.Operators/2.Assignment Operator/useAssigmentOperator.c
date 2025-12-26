#include<stdio.h>
int main() {
    float x,y;

    printf("enter two numbers : ");
    scanf("%f%f",&x,&y);

    double result;

    result = x += y;
    printf("%.2f += %.2f\t= %.2lf\n", x, y, result);
    result = x -= y;
    printf("%.2f -= %.2f\t= %.2lf\n", x, y, result);
    result = x *= y;
    printf("%.2f *= %.2f\t= %.2lf\n", x, y, result);
    result = x /= y;
    printf("%.2f /= %.2f\t= %.2lf\n", x, y, result);

    int mod;
    mod = (int)x % (int)y;
    printf("%.2f %c= %.2f\t= %d\n", x, '%', y, mod);

}