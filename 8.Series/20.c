// 1^3 x 3^3 x 5^3 x 7^3 x 9^3 = 843908625
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i += 2)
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