#include <stdio.h>
int main()
{
    int n, a[100];
    printf("enter number of the terms : ");
    scanf("%d", &n);

    a[0] = 2;
    a[1] = 1;

    for (int i = 2; i < n; i++)
        a[i] = a[i - 2] + a[i - 1];

    printf("lucas series = ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
}