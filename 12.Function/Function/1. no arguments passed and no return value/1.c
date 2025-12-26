#include<stdio.h>

void add(){
    int num1, num2, add;
    num1 = 10, num2 = 20;
    add = num1 + num2;
    printf("addition of two numbers (%d + %d) = %d\n", num1, num2, add);
}

void main(){
    add();
}