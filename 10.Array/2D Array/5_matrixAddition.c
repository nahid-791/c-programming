#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, p, q;

    printf("Addition for two matrix.\n");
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
        printf("Matrix dimensions do not match. Cannot perform addition.\n");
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

    // addition
    int sum[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            sum[i][j] = A[i][j] + B[i][j];
    }

    printf("\nAddition A + B\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    getch();
}