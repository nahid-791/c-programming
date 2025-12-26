#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, p, q;

    printf("Subtraction for two matrix.\n");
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

    if (m != p || n != q)
    {
        printf("Matrix dimensions do not match. Cannot perform subtraction.\n");
        return 1;
    }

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

    // matrix A output
    printf("\nMatrix A\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    // matrix B output
    printf("\nMatrix B\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    // subtraction
    int sub[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            sub[i][j] = A[i][j] - B[i][j];
    }

    printf("\nSubtraction A - B\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
            printf("%d ", sub[i][j]);
        printf("\n");
    }

    getch();
}