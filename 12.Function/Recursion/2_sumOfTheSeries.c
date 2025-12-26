#include<stdio.h>

int sum(int n){
    if(n<=0)
        return 0;
    else
        return n + sum(n-1);
}

int main(){
    int x;
    printf("enter last term in the series : ");
    scanf("%d", &x);

    printf("sum of the series = %d\n", sum(x));
}