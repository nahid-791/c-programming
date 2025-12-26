// 2 x 4 x 6 x 8 x 10 = 3840
#include <stdio.h>
int main()
{
    int n, mul = 1;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i+=2)
    {
        mul *= i;
        if (i == n-1)
            printf("%d = ", i);
        else if (i == n)
            printf("%d = ", i);
        else
            printf("%d x ", i);
    }
    printf("%d\n", mul);
}