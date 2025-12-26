#include<stdio.h>
int main() 
{
    int num1,num2,max;

    printf("enter two numbers : ");
    scanf("%d%d",&num1,&num2);

    max = num1 > num2 ? num1 : num2;

    printf("maximum number is %d\n",max);

    return 0;
}