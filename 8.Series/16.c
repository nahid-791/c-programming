// 1^3 x 2^3 x 3^3 x 4^3 x 5^3 = 1728000
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        mul *= (i * i * i);
        if (i == n)
            printf("%d^3 = ", i);
        else
            printf("%d^3 x ", i);
    }
    printf("%d\n", mul);
}