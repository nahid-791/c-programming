#include <stdio.h>
int main()
{
    int num1, num2, result;

    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    result = num1 - num2;
    printf("The subtraction is = %d\n", result);

    result = num1 * num2;
    printf("The multiplicatoin is = %d\n", result);

    result = num1 / num2;
    printf("The division is = %d\n", result);

    result = num1 % num2;
    printf("The remainder is = %d\n", result);

    return 0;
}