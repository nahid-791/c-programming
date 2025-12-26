#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int array1[100],array2[100];
    int size, i, j, temp;

    // input array size.
    printf("enter size of the array between(1 to 99): ");
    scanf("%d", &size);

    // input array elements.
    srand(time(0));
    for (i = 0; i < size; i++)
        array1[i] = rand() % 100;

    // print array.
    printf("array are = ");
    for (i = 0; i < size; i++)
        printf("%d ", array1[i]);
    printf("\n");

    // copy array1 to array2.
    for (i = 0; i < size; i++)
        array2[i] = array1[i];

    // processing descending.
    for (i = 0; i < size; i++)
    {
        for (j = i + 1; j < size; j++)
        {
            if (array1[i] < array1[j])
            {
                temp = array1[i];
                array1[i] = array1[j];
                array1[j] = temp;
            }
        }
    }

    // print array sorting descending.
    printf("descending order = ");
    for (i = 0; i < size; i++)
        printf("%d ", array1[i]);
    printf("\n");

    // processing ascending.
    for (i = 0; i < size; i++)
    {
        for (j = i + 1; j < size; j++)
        {
            if (array2[i] > array2[j])
            {
                temp = array2[i];
                array2[i] = array2[j];
                array2[j] = temp;
            }
        }
    }

    // print array sorting ascending.
    printf("ascending order = ");
    for (i = 0; i < size; i++)
        printf("%d ", array2[i]);
    printf("\n");
}