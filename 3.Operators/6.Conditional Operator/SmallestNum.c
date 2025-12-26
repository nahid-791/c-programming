#include <stdio.h>
int main()
{
    int num1, num2, small;

    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    small = num1 < num2 ? num1 : num2;

    printf("smallest number is %d\n", small);

    return 0;
}