// 1^2 + 2^2 + 3^2 + 4^2 + 5^2 + 6^2 + 7^2 = 140
#include <stdio.h>
#include <math.h>
int main()
{
    int n, sum = 0;
    printf("enter range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i ++)
    {
        sum += pow(i,2);
        if (i == n)
        {
            printf("%d^2 ", i);
            break;
        }
        printf("%d^2 + ", i);
    }
    printf("= %d\n", sum);
}