// 1^2 x 2^2 x 3^2 x 4^2 x 5^2 = 14400
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        mul *= (i*i);
        if (i == n)
            printf("%d^2 = ", i);
        else
            printf("%d^2 x ", i);
    }
    printf("%d\n", mul);
}