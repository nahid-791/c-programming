#include <stdio.h>
int main()
{
    int x;

    printf("enter any number : ");
    scanf("%d", &x);

    int result = --x;
    printf("result = %d\n", result);

    printf("result = %d\n", x--);

    result = --x;
    printf("result = %d\n", result);

    printf("result = %d\n", x--);

    printf("result = %d\n", x);

    result = --x;
    printf("result = %d\n", result--);

    printf("result = %d\n", result);
}