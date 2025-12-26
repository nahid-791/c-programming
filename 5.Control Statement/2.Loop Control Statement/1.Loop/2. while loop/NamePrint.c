#include <stdio.h>
int main()
{
    int n;

    printf("enter your choice any number : ");
    scanf("%d", &n);

    int i = 1;
    while (i <= n)
    {
        printf("%d\t:\tRayhanul Hassan Nayem\n", i);
        i++;
    }

    return 0;
}