#include <stdio.h>
int main()
{
    int n;
    printf("enter how many terms : ");
    scanf("%d", &n);
    int arr1[n], arr2[n];

    for (int i = 0; i < n; i++)
    {
        printf("arr1[%d] : ", i);
        scanf("%d", &arr1[i]);
    }

    printf("array1 = ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr1[i]);

    for (int i = 0; i < n; i++)
        arr2[i] = arr1[i];

    printf("\narray2 = ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr2[i]);
}