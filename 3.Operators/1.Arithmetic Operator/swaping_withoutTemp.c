#include <stdio.h>
int main()
{
    int num1, num2;

    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    printf("after swaping : \nnum1 = %d\tnum2 = %d\n", num1, num2);

    num1 = num1 - num2;
    num2 = num1 + num2;
    num1 = num2 - num1;

    printf("before swaping : \nnum1 = %d\tnum2 = %d\n", num1, num2);

}