#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int array1[100], array2[100];
    int size, i, insertionElement, insertionPosition, insertionIndex, deletionPosition, deletionIndex;

    // input array size.
    printf("enter size of the array between (1 to 99) : ");
    scanf("%d", &size);

    // check size.
    if (size <= 0 || size >= 100)
    {
        printf("error !!\n");
        printf("invalid array size.\n");
        printf("please try again. size of the array between (1 to 99).\n");
        return 1;
    }

    // input array elements.
    srand(time(0));
    for (i = 0; i < size; i++)
        array1[i] = rand() % 1000;

    // copy array1 to array2.
    for (i = 0; i < size; i++)
        array2[i] = array1[i];

    // print array before insertion and deletion.
    printf("before insertion and deletion = ");
    for (i = 0; i < size; i++)
        printf("%d ", array1[i]);
    printf("\n");

    // input insertion position.
    printf("enter insertion position between (1 to %d) : ", size + 1);
    scanf("%d", &insertionPosition);

    // check insertion position.
    if (insertionPosition <= 0 || insertionPosition > size + 1)
    {
        printf("error !!\n");
        printf("invalid insertion position size.\n");
        printf("please try again. insersion position between (1 to %d).\n", size + 1);
        return 1;
    }

    // input insert element.
    printf("enter insert element : ");
    scanf("%d", &insertionElement);

    insertionIndex = insertionPosition - 1;

    // processing insertion.
    for (i = size - 1; i >= insertionIndex; i--)
        array1[i + 1] = array1[i];
    size += 1;
    array1[insertionIndex] = insertionElement;

    // print after insertion.
    printf("after insertion = ");
    for (i = 0; i < size; i++)
        printf("%d ", array1[i]);
    printf("\n");

    size -= 1;

    // input deletion position.
    printf("enter deletion position between (1 to %d) : ", size);
    scanf("%d", &deletionPosition);

    // check deletion position.
    if (deletionPosition <= 0 || deletionPosition > size)
    {
        printf("error !!\n");
        printf("invalid deletion position size.\n");
        printf("please try again. deletion position between (1 to %d).\n", size);
        return 1;
    }

    deletionIndex = deletionPosition - 1;

    // processing deletion.
    for (i = deletionIndex; i < size - 1; i++)
        array2[i] = array2[i + 1];
    size -= 1;

    // print after deletion.
    printf("after deletion = ");
    for (i = 0; i < size; i++)
        printf("%d ", array2[i]);
    printf("\n");
}