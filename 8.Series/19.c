// 1^2 x 3^2 x 5^2 x 7^2 x 9^2 = 893025
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i += 2)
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