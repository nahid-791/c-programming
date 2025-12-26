#include<stdio.h>
int main(){
    int number;
    printf("\nenter any number : ");
    scanf("%d", &number);

    int *ptr;
    ptr = &number;

    printf("\n\nBefore assign value.\n\n");
    printf("Address of number = %p\n", &number);
    printf("Value of ptr = %p\n", ptr);
    printf("Value of number = %d\n", number);
    printf("Value of *ptr = %d\n", *ptr);
    printf("Address of ptr = %p\n\n", &ptr);

    *ptr = 791;

    printf("\n\nAfter assign new value.\n\n");
    printf("Address of number = %p\n", &number);
    printf("Value of ptr = %p\n", ptr);
    printf("Value of number = %d\n", number);
    printf("Value of *ptr = %d\n", *ptr);
    printf("Address of ptr = %p\n\n", &ptr);

    getchar();
    return 0;
}