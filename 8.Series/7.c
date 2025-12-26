// 1.5 + 2.5 + 3.5 + 4.5 + 5.5 + 6.5 + 7.5 = 31.5
#include <stdio.h>
int main()
{
    float n,i,sum = 0;
    printf("enter range of the series : ");
    scanf("%f", &n);

    for (i = 1.5; i <= n; i++)
    {
        sum += i;
        printf("%.1f + ", i);
    }
    printf("= %.1f\n", sum);
}