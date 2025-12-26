#include <stdio.h>
#include<conio.h>
int main()
{
    int m, n;
    printf("enter how many rows : ");
    scanf("%d", &m);
    printf("enter how many colums : ");
    scanf("%d", &n);
    int a[m][n];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix : \n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    getch();
}