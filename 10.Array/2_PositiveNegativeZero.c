#include <stdio.h>
int main()
{
    int arr[100], pos[100], neg[100], zero[100];
    int size, i, p = 0, n = 0, z = 0;

    // intput array size.
    printf("enter size of the array between (1 to 99) : ");
    scanf("%d", &size);

    // getting input array elements.
    printf("enter %d elements of the array : ", size);
    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    // print array.
    printf("array elements are = ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // check positive, negative and zero.
    for (i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            pos[p] = arr[i];
            p += 1;
        }
        else if (arr[i] < 0)
        {
            neg[n] = arr[i];
            n += 1;
        }
        else
        {
            zero[z] = arr[i];
            z += 1;
        }
    }
    if (p == 0 || n == 0 || z == 0)
    {
        if (p == 0)
            printf("positive element is not found\n");
        if (n == 0)
            printf("negative element is not found\n");
        if (z == 0)
            printf("zero element is not found\n");
    }

    if (p != 0)
    {
        // print all positive numbers.
        printf("total count of positive element of this array = %d\n", p);
        printf("all positive elements are = ");
        for (i = 0; i < p; i++)
            printf("%d ", pos[i]);
        printf("\n");
    }

    if (n != 0)
    {
        // print all negative numbers.
        printf("total count of negative element of this array = %d\n", n);
        printf("all negative elements are = ");
        for (i = 0; i < n; i++)
            printf("%d ", neg[i]);
        printf("\n");
    }

    if (z != 0)
    {
        // print all zero numbers.
        printf("total count of zero element of this array = %d\n", z);
        printf("all zero elements are = ");
        for (i = 0; i < z; i++)
            printf("%d ", zero[i]);
        printf("\n");
    }
}