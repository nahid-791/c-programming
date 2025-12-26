// 1.5 + 2.5 + 3.5 + 4.5 + 5.5 + 6.5 + 7.5 = 31.5
#include <stdio.h>
int main()
{
    int n,i;
    float sum = 0;
    printf("enter range of the series : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum += (i+.5);
        if (i == n)
        {
            printf("%d.5 ", i);
            break;
        }
        printf("%d.5 + ", i);
    }
    printf("= %.1lf\n", sum);
}