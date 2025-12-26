// 2^2 + 4^2 + 6^2 + 8^2 = 120
#include <stdio.h>
#include <math.h>
int main()
{
    int n, sum = 0;
    printf("enter range of the series even number : ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2)
    {
        sum += pow(i, 2);
        if (i == n)
        {
            printf("%d^2 ", i);
            break;
        }
        printf("%d^2 + ", i);
    }
    printf("= %d\n", sum);
}