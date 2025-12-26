#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int arr[100];
    int range, small, large;

    // size of the array.
    printf("enter size of the array : ");
    scanf("%d", &range);

    // input array elements.
    srand(time(0));
    for (int i = 0; i < range; i++)
        arr[i] = rand() % 100;

    // printf array elements.
    printf("array elements are : ");
    for (int i = 0; i < range; i++)
        printf("%d ", arr[i]);
    printf("\n");

    small = arr[0];
    large = arr[0];

    // check smallest and largest number.
    for (int i = 1; i < range; i++)
    {
        if (arr[i] > large)
            large = arr[i];
        if (arr[i] < small)
            small = arr[i];
    }

    printf("smallest element in array = %d\n", small);
    printf("largest element in array = %d\n", large);
}