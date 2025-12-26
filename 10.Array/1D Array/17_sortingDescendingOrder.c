#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i, j, temp, arr[100];
    printf("enter any range of the array between (1 to 99) : ");
    scanf("%d", &n);

    // input elements of array.
    for (i = 0; i < n; i++)
        arr[i] = rand() % 100; // printf("enter %d elements in array : ", n);// scanf("%d", &arr[i]);

    // before sorting descending order elements of array.
    printf("\nsorting before array : ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
            if (arr[i] < arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
    }

    // after sorting descending order elements of array.
    printf("\nsorting after array : ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
}