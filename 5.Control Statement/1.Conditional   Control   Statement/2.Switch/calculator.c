#include <stdio.h>
int main()
{
    int x, y;
    char op;

    printf("enter number1 : ");
    scanf("%d", &x);
    printf("enter operator : ");
    scanf(" %c", &op);
    printf("enter number2 : ");
    scanf("%d", &y);

    switch (op)
    {
    case '+':
        printf("%d\t+\t%d\t=\t%d\n", x, y, x + y);
        break;
    case '-':
        printf("%d\t-\t%d\t=\t%d\n", x, y, x - y);
        break;
    case '*':
        printf("%d\t*\t%d\t=\t%d\n", x, y, x * y);
        break;
    case '/':
        printf("%d\t/\t%d\t=\t%d\n", x, y, x / y);
        break;
    case '%':
        printf("%d\t%c\t%d\t=\t%d\n", x, '%', y, x % y);
        break;

    default:
        printf("invalid input\n");
        break;
    }

    return 0;
}