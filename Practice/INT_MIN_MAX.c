#include <stdio.h>
#include <limits.h>
int main()
{
    int max, min, arr[] = {10, 20, 15, 5, 30, 8};

    int n = sizeof(arr) / sizeof(arr[0]);

    max = INT_MIN;
    min = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    printf("max = %d\n", max);
    printf("min = %d\n", min);
}