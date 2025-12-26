#include <stdio.h>
int main()
{
    int x = 75, y = 7, sum, sub, mul, div;
    int *ptr1, *ptr2;

    ptr1 = &x, ptr2 = &y;

    printf("\nbefore swapping\t: ");
    printf("x = %d\n", *ptr1);
    printf("\t\t  y = %d\n\n", *ptr2);

    *ptr1 = *ptr1 + *ptr2;
    *ptr2 = *ptr1 - *ptr2;
    *ptr1 = *ptr1 - *ptr2;

    printf("\nafter swapping\t: ");
    printf("x = %d\n", *ptr1);
    printf("\t\t  y = %d\n", *ptr2);

    getchar();
    return 0;
}