#include <stdio.h>
int main()
{
    int array[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    int length = sizeof(array) / sizeof(array[0]);

    // print traversing.
    printf("traversing  = ");
    for (int i = 0; i < length; i++)
        printf("%d ", array[i]);
    printf("\n");

    // print traversing reverse.
    printf("traversing reverse = ");
    for (int i = 0; i < length; i++)
        printf("%d ", array[length - 1 - i]);
    printf("\n");
}