#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("enter range of the series : ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2)
    {
        sum += i;
        if (i == n)
        {
            printf("%d ", i);
            break;
        }
        printf("%d + ", i);
    }
    printf("= %d\n", sum);
}