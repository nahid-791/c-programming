// 1*2 + 2*3 + 3*4 + 4*5 = 40
#include <stdio.h>
int main()
{
    int n1, n2,j = 2, sum = 0;
    printf("enter range of the series n1 and n2 : ");
    scanf("%d%d", &n1,&n2);

    for (int i = 1; i <= n1; i ++)
    {
        sum += (i*j);
        if (i == n1)
        {
            printf("%d*%d ", i, j);
            break;
        }
        printf("%d*%d + ", i, j);
        j++;
    }
    printf("= %d\n", sum);
}