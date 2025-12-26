#include <stdio.h>
#include <math.h>
#include <conio.h>
int main()
{
    int i, m,n, count = 0,total=0,sum=0;

    printf("enter starting number : ");
    scanf("%d", &m);
    printf("enter ending number : ");
    scanf("%d", &n);

    printf("prime numbers are : ");
    for(int j=m; j<=n; j++){
        count =0;
        if (j <= 1)
            count++;
        else
        {
            for (i = 2; i <= sqrt(j); i++)
            {
                if (j % i == 0)
                {
                    count++;
                    break;
                }
            }
        }

        if (count == 0)
             {
                total++;
                sum+=j;
                 printf("%d ", j);
             }

    }printf("\ntotal prime numbers = %d\n",total);
    printf("sum of total prime numbers = %d\n", sum);

    getch();
}
