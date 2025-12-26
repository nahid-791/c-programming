#include <stdio.h>
int main()
{
    int n;

    printf("enter your choice any number : ");
    scanf("%d", &n);

    int i = 1;
    do
    {
        printf("%d\t:\tRayhanul Hassan Nayem\n", i);
        i++;
    } while (i <= n);

    return 0;
}