#include<stdio.h>
int main(){
    int x = 75, y = 7, sum, sub, mul, div;
    int *ptr1, *ptr2;

    ptr1 = &x, ptr2 = &y;

    printf("\n\nAfter assign new value for your calculation.\n\n");
    sum = *ptr1 + *ptr2;
    printf("\t%d + %d == %d\n", *ptr1, *ptr2, sum);

    sub = *ptr1 - *ptr2;
    printf("\t%d - %d == %d\n", *ptr1, *ptr2, sub);

    mul = *ptr1 * *ptr2;
    printf("\t%d x %d == %d\n", *ptr1, *ptr2, mul);

    div = *ptr1 / *ptr2;
    printf("\t%d / %d == %d\n", *ptr1, *ptr2, div);

    (*ptr1)--;
    printf("\n\n==============================================\n");
    (*ptr2)++;

    printf("\n\nAfter assign new value for your calculation.\n\n");
    sum = *ptr1 + *ptr2;
    printf("\t%d + %d == %d\n", *ptr1, *ptr2, sum);

    sub = *ptr1 - *ptr2;
    printf("\t%d - %d == %d\n", *ptr1, *ptr2, sub);

    mul = *ptr1 * *ptr2;
    printf("\t%d x %d == %d\n", *ptr1, *ptr2, mul);

    div = *ptr1 / *ptr2;
    printf("\t%d / %d == %d\n\n", *ptr1, *ptr2, div);

    getchar();
    return 0;
}