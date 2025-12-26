#include<stdio.h>

int add(int x, int y, int z){
    int res;
    res = x + y + z;
    printf("addition between (%d + %d + %d) = %d\n", x, y, z, res);
}

int sub(int x, int y){
    int res;
    res = x - y;
    printf("subraction between (%d - %d) = %d\n", x, y, res);
}

void main(){
    add(10,20,30);
    sub(75,7);
}