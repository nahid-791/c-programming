#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, p, q, sum;

    printf("Multiplication for two matrix.\n");
    // matrix A rows and cols
    printf("matrix A details : \n");
    printf("how many rows : ");
    scanf("%d", &m);
    printf("how many cols : ");
    scanf("%d", &n);
    int A[m][n];

    // matrix B rows and cols
    printf("\nmatrix B details : \n");
    printf("how many rows : ");
    scanf("%d", &p);
    printf("how many cols : ");
    scanf("%d", &q);
    int B[p][q];

    if (n != p)
    {
        printf("Matrix dimensions do not match. Cannot perform multiplication.\n");
        printf("please try agai.\n");
        return 1;
    }
    else
        printf("start, multiplication of matrix.\n");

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

    // matrix B input elements
    printf("\nenter elements for B matrix :\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("b[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }
        printf("\n");
    }

    // multiplication of matrix.
    int mul[m][q];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
        {
            sum = 0;
            for (int k = 0; k < n; k++)
                sum += (A[i][k] * B[k][j]);
            mul[i][j] = sum;
        }
    }

    // print matrix A
    printf("\nMatrix A\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    // print matrix B
    printf("\nMatrix B\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    // print A * B.
    printf("\nMatrix A * B\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }

    getch();
}