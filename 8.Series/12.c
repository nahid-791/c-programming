// 1 x 2 x 3 x 4 x 5 = 120
#include<stdio.h>
int main(){
    int n,mul=1;
    printf("enter any range of the series : ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        mul *= i;
        if(i==n)
            printf("%d = ",i);
        else
            printf("%d x ",i);
    }
    printf("%d\n",mul);
}