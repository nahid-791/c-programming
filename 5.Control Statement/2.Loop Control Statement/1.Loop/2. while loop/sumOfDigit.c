#include <stdio.h>
int main()
{
    int num, sum = 0;

    printf("enter any positive number : ");
    scanf("%d", &num);

    while (num != 0)
    {
        sum += (num%10);
        num /= 10;
    }

    printf("sum of digit = %d\n", sum);

    return 0;
}