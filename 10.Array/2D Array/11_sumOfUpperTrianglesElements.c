#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, p, q, sum = 0;

    // matrix A rows and cols
    printf("matrix A details : \n");
    printf("how many rows : ");
    scanf("%d", &m);
    printf("how many cols : ");
    scanf("%d", &n);
    int A[m][n];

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

    // print matrix A
    printf("\nMatrix A\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    // calculatoin of the sum of upper triangles elements of a matrix and prints diogonal elements.
    printf("\nupper triangles elements are = ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            if (j > i)
            {
                printf("%d ", A[i][j]);
                sum += A[i][j];
            }
    }

    // print sum of upper triangles elements of a matrix
    printf("\nsum of upper triangles elements of A matrix = %d\n", sum);

    getch();
}