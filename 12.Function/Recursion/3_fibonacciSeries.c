#include<stdio.h>

int F(int n){
    if(n==0 || n==1)
        return n;
    else
        return F(n-1) + F(n-2);
}

void printFibonacci(int );

int main(){
    int x;
    printf("\nenter any positive number : ");
    scanf("%d", &x);

    if(x < 0){
        printf("error!!\nplease input non_negative number.\n");
        return 1;
    }

    printFibonacci(x);
}

void printFibonacci(int y){
    printf("fibonacci series is range of %d = ", y);
    for (int i = 0; i <= y; i++){
        int res = F(i);
        if (i == y)
            printf(" %d\n", res);
        else
            printf("%d, ", res);
    }
    printf("\n");
}