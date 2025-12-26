#include <stdio.h>
int main()
{
    int n, a[100];
    printf("enter how many numbers : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[0];
    int min = a[0];

    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
        else
            min = a[i];

    printf("%d is a maximum number\n", max);
    printf("%d is a minimum number\n", min);
}