// 1*3*4 + 2*4*5 + 3*5*6 + 4*6*7 = 310
#include <stdio.h>
int main()
{
    int n, j = 3,l = 4, sum = 0;
    printf("enter range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        sum += (i * j * l);
        if (i == n)
        {
            printf("%d*%d*%d ", i, j, l);
            break;
        }
        printf("%d*%d*%d + ", i, j, l);
        j++;
        l++;
    }
    printf("= %d\n", sum);
}