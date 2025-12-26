#include<stdio.h>
int main()
{
    int n;

    printf("enter any possitive number : ");
    scanf("%d",&n);

    for(int i=1; i<=n; i++){
        printf("%d,", i);
        if(i==n-1){
            printf("%d.\n",n);
            break;
        }
    }

    return 0;
}