#include<stdio.h>

int add(int x, int y){
    int res = x + y;
    return res;
}

int sub(int x, int y){
    int res = x - y;
    return res;
}

int mul(int x, int y)
{
    int res = x * y;
    return res;
}

int div(int x, int y)
{
    int res = x / y;
    return res;
}

int rem(int x, int y)
{
    int res = x % y;
    return res;
}

void main(){
    int num1, num2;
    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    int addRes = add(num1,num2);
    int subRes = sub(num1, num2);
    int mulRes = mul(num1, num2);
    int divRes = div(num1, num2);
    int remRes = rem(num1, num2);

    printf("(%d + %d) = %d\n", num1, num2, addRes);
    printf("(%d - %d) = %d\n", num1, num2, subRes);
    printf("(%d * %d) = %d\n", num1, num2, mulRes);
    printf("(%d / %d) = %d\n", num1, num2, divRes);
    printf("(%d %% %d) = %d\n", num1, num2, remRes);
}