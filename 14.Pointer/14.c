#include<stdio.h>

int* returnPointer(int *);

int main(){
    int number = 22;
    int *ptr;

    ptr = returnPointer(&number);

    printf("\n*ptr\t: %d\n", *ptr);
    printf("number\t: %d\n", number);

    getchar();
    return 0;
}

int* returnPointer(int *p){
    *p += 1;
    return p;
}