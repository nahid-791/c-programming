#include<stdio.h>

void avg(){
    int num1, num2, num3, res;
    num1 = 10, num2 = 20, num3 = 30;
    res = (num1 + num2 + num3) / 3;
    printf("average of three numbers (%d, %d, %d) = %d\n",num1, num2, num3, res);
}

void main(){
    avg();
}