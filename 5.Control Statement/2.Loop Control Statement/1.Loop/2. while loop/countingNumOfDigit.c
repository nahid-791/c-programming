#include <stdio.h>
int main()
{
    int num,count = 0;

    printf("enter any positive number : ");
    scanf("%d", &num);

    while (num != 0)
    {
        num /= 10;
        count++;
    }

    printf("total counting number of a digit = %d\n", count);

    return 0;
}