#include<stdio.h>

unsigned long long fact(int n)
{
    if(n==0)
        return 1;
    else
        return n * fact(n-1);
}

int main(){
    int number;
    printf("enter any positive number : ");
    scanf("%d", &number);
    printf("Factorial of %d = %llu\n", number, fact(number));
}