#include<stdio.h>

void add(int x, int y){
    printf("(%d + %d) = %d\n", x, y, x + y);
}

void main(){
    for(;;){
        int a, b;
        printf("enter two numbers : ");
        scanf("%d%d", &a, &b);
        add(a, b);
    }
}