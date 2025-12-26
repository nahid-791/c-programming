#include <stdio.h>

int x, y, result;

void input()
{
    printf("\nenter two integer numbers : ");
    scanf("%d%d", &x, &y);
}

void sum()
{
    result = x + y;
    printf("addition between two numbers (%d + %d) = %d\n", x, y, result);
}

void sub()
{
    result = x - y;
    printf("subtraction between two numbers (%d - %d) = %d\n", x, y, result);
}

void mul()
{
    result = x * y;
    printf("multiplication between two numbers (%d * %d) = %d\n", x, y, result);
}

void div()
{
    result = x / y;
    printf("division between two numbers (%d / %d) = %d\n", x, y, result);
}

void rem()
{
    result = x % y;
    printf("remainder between two numbers (%d %% %d) = %d\n", x, y, result);
}

int main()
{
    while (1)
    {
        input();
        sum(), sub(), mul(), div(), rem();
        printf("\n\n");
    }
}