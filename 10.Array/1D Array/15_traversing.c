// Traversing.
#include <stdio.h>
int main()
{
    int arr[5] = {2, 5, -1, -7};

    // print elements start to end.
    printf("array elements start to end.\n");
    for (int i = 0; i <= 3; i++)
        printf("arr[%d] = %d\n", i, arr[i]);
    printf("\n");

    // print elements end to start.
    printf("array elements end to start.\n");
    for (int i = 0; i <= 3; i++)
        printf("arr[%d] = %d\n", i, arr[3 - i]);
    printf("\n");
}