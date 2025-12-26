// 1 - 2 + 3 - 4 + 5 - 6 = 3
#include <stdio.h>
int main()
{
    int n, sum = 0,sub = 0;
    printf("enter any range of the series : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i ++)
    {
        if(i==n)
            printf("%d = ",i);
        else if(i%2==0)
        {
            printf("%d + ", i);
            sub -= i;
        }
        else
        {
            printf("%d - ", i);
            sum += i;
        }
    }
    printf("%d\n", (sub + sum));
}