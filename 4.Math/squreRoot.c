#include<stdio.h>
#include<math.h>
//#include<stdlib.h>
int main() {
    int number;

    printf("enter any positive number : ");
    scanf("%d", &number);

    double result = sqrt(number);
    printf("%d number of absolute value is = %.1lf\n", number, result);

}