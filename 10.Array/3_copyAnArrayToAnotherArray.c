#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int array1[100], array2[100];
    int size;

    // input size of the array.
    printf("enter size of the array between (1 to 99): ");
    scanf("%d", &size);

    // getting input array elements.
    srand(time(NULL));
    for (int i = 0; i < size; i++)
        array1[i] = rand() % 100;

    // print array1.
    printf("array1 are = ");
    for (int i = 0; i < size; i++)
        printf("%d ", array1[i]);
    printf("\n");

    // copy processing.
    for (int i = 0; i < size; i++)
        array2[i] = array1[i];

    // print array2.
    printf("array2 are = ");
    for (int i = 0; i < size; i++)
        printf("%d ", array2[i]);
    printf("\n");
}