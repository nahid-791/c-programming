// 1 x 3 x 5 x 7 x 9 = 945
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i += 2)
    {
        mul *= i;
        if (i == n - 1)
            printf("%d = ", i);
        else if (i == n)
            printf("%d = ", i);
        else
            printf("%d x ", i);
    }
    printf("%d\n", mul);
}