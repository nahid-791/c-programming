#include <stdio.h>
int main()
{
    int num, sum = 0;

    printf("enter any positive number : ");
    scanf("%d", &num);

    while (num != 0)
    {
        sum = (sum*10) + (num % 10);
        num /= 10;
    }

    printf("reverse number = %d\n", sum);

    return 0;
}