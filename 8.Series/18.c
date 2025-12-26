// 2^3 x 4^3 x 6^3 x 8^3 x 10^3 = 788529152
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2)
    {
        mul *= (i * i * i);
        if (i == n - 1)
            printf("%d^3 = ", i);
        else if (i == n)
            printf("%d^3 = ", i);
        else
            printf("%d^3 x ", i);
    }
    printf("%d\n", mul);
}