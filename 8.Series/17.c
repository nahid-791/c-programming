// 2^2 x 4^2 x 6^2 x 8^2 x 10^2 = 14745600
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2)
    {
        mul *= (i * i);
        if (i == n - 1)
            printf("%d^2 = ", i);
        else if (i == n)
            printf("%d^2 = ", i);
        else
            printf("%d^2 x ", i);
    }
    printf("%d\n", mul);
}