#include <stdio.h>
int main()
{
    int num1, num2, sum;

    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    sum = num1 + num2;
    printf("The sum is = %d\n", sum);

    float avg;
    avg = (double)sum / 2;
    printf("the avg is = %.2f\n",avg);

    return 0;
}