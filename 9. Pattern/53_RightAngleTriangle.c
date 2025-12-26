#include <stdio.h>
int main()
{
    int n, row, col,sum;
    printf("enter n : ");
    scanf("%d", &n);

    for (row = 1; row <= n; row++)
    {
        sum = 0;
        for (col = 1; col <= row; col++)
            printf("%d  ", sum += row);
        printf("\n");
    }
}