// 1 + 1/2 + 1/3 + 1/4 = 2.1
#include<stdio.h.>
int main()
{
    int n;
    double sum=0;
    printf("enter any range of the series : ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        sum += ((float)1 / i);
        if(i==1)
            printf("%d + ",i);
        else if(i==n)
            printf("1/%d = ",i);
        else
            printf("1/%d + ",i);
    }
    printf("%.1lf\n",sum);
}