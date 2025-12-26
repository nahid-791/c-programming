#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, p, q, sum;

    // matrix A rows and cols
    printf("matrix A details : \n");
    printf("how many rows : ");
    scanf("%d", &m);
    printf("how many cols : ");
    scanf("%d", &n);
    int A[m][n];
    int transpose[n][m];

    // matrix A input elements
    printf("\nenter elements for A matrix :\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
        printf("\n");
    }

    // transpose matrix
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            transpose[j][i] = A[i][j];
    }

    // print matrix A
    printf("\nMatrix A\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    // print transpose matrix
    printf("\ntranspose matrix.\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            printf("%d ", transpose[i][j]);
        printf("\n");
    }

    getch();
}