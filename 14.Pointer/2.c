#include<stdio.h>
int main(){
    int x = 10, y = 20, z = 50;

    int *ptr;

    ptr = &x;
    printf("\nValue of x = %d\n", *ptr);
    printf("Address of x = %p\n", ptr);

    ptr = &y;
    printf("\nValue of y = %d\n", *ptr);
    printf("Address of y = %p\n", ptr);

    ptr = &z;
    printf("\nValue of z = %d\n", *ptr);
    printf("Address of z = %p\n", ptr);

    getchar();
    return 0;
}