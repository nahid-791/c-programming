#include<stdio.h>

void swapping(int *x, int *y){
    *x = *x + *y;
    *y = *x - *y;
    *x = *x - *y;
}

int main(){
    int num1, num2;
    printf("\nenter two numbers : ");
    scanf("%d%d",&num1, &num2);

    printf("\nBefore swapping\t: ");
    printf("num1 = %d\n", num1);
    printf("\t\t  num2 = %d\n\n", num2);

    swapping(&num1,&num2);

    printf("\nAfter swapping\t: ");
    printf("num1 = %d\n", num1);
    printf("\t\t  num2 = %d\n\n", num2);

    getchar();
    return 0;
}