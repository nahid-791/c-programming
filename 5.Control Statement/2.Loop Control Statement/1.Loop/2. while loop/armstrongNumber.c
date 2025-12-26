#include <stdio.h>
#include <math.h>
int main()
{
    int num,r, sum = 0;

    printf("enter any positive number : ");
    scanf("%d", &num);

    int temp = num;

    while (temp != 0)
    {
        r = temp % 10;
        sum += r*r*r;
        temp /= 10;
    }

    if (num == sum)
        printf("armstrong number\n");
    else
        printf("not armstrong number\n");

    return 0;
}