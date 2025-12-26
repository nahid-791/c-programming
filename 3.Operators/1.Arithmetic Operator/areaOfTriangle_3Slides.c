#include<stdio.h>
#include<math.h>
int main() { 
    float a,b,c,s,area;

    printf("enter 3 slide of triangle : ");
    scanf("%f%f%f",&a,&b,&c);

    s = (a+b+c) / 2;
    area = sqrt(s*(s-a)*(s-b)*(s-c));

    printf("area of triangle = %.2f\n",area);

    return 0;
}