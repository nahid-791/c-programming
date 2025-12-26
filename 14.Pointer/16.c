#include <stdio.h>
int main()
{
    int x = 10;
    double y = 23.22;
    char ch = 'N';

    void *ptr;

    ptr = &x;
    printf("x = %p\n", *(int *)ptr);

    ptr = &y;
    printf("x = %.1lf\n", *(double *)ptr);

    ptr = &ch;
    printf("x = %c\n", *(char *)ptr);
}