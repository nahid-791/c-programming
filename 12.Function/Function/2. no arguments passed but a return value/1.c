#include<stdio.h>

int add(){
    int num1 = 75, num2 = 7, res;
    return res = num1 + num2;
    return res;
}

int sub()
{
    int num1 = 75, num2 = 7, res;
    res = num1 - num2;
    return res;
}

int mul()
{
    int num1 = 75, num2 = 7, res;
    res = num1 * num2;
    return res;
}

int div()
{
    int num1 = 75, num2 = 7, res;
    res = num1 / num2;
    return res;
}

int rem()
{
    int num1 = 75, num2 = 7, res;
    res = num1 % num2;
    return res;
}

void main(){
    printf("addtion of two numbers = %d\n", add());
    printf("subtraction of two numbers = %d\n", sub());
    printf("multiplication of two numbers = %d\n", mul());
    printf("division of two numbers = %d\n", div());
    printf("remainder of two numbers = %d\n", rem());
}