#include<stdio.h>

void sub(){
    int num1, num2, res;
    num1 = 75, num2 = 7;
    res = num1 - num2;
    printf("subtraction of two numbers (%d - %d) = %d\n",num1, num2, res);
}

void mul(){
    int num1, num2, res;
    num1 = 75, num2 = 7;
    res = num1 * num2;
    printf("multiplication of two numbers (%d X %d) = %d\n", num1, num2, res);
}

void div()
{
    int num1, num2, res;
    num1 = 75, num2 = 7;
    res = num1 / num2;
    printf("division of two numbers (%d / %d) = %d\n", num1, num2, res);
}

void rem()
{
    int num1, num2, res;
    num1 = 75, num2 = 7;
    res = num1 % num2;
    printf("remainder of two numbers (%d %% %d) = %d\n", num1, num2, res);
}

void main(){
    sub();
    mul();
    div();
    rem();
}