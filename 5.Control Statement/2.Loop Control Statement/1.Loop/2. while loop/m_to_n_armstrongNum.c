#include <stdio.h>
#include <math.h>
int main()
{
    int m,n,temp,i, r, sum;

    printf("enter starting number of armstrong : ");
    scanf("%d", &m);
    printf("enter ending number of armstrong : ");
    scanf("%d", &n);

    printf("\narmstrong numbers are : ");
    for(i=m; i<=n; i++){
        sum=0;
        temp = i;
        while (temp != 0)
        {
            r = temp % 10;
            sum += r * r * r;
            temp /= 10;
        }

        if (i == sum)
            printf("%d\t",i);
    }

    return 0;
}