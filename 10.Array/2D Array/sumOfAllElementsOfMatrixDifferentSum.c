#include <stdio.h>
#include <conio.h>
int main()
{
    int m, n, sum1 = 0, sum2 = 0, sum3 = 0;

    // matrix A rows and cols
    printf("matrix A details : \n");
    printf("how many rows : ");
    scanf("%d", &m);
    printf("how many cols : ");
    scanf("%d", &n);

    while (m != n)
    {
        printf("error !!, does not match your input.\n");
        printf("please try again. rows and cols are same input.\n");
        printf("matrix A details : \n");
        printf("how many rows : ");
        scanf("%d", &m);
        printf("how many cols : ");
        scanf("%d", &n);
    }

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

    // calculatoin of the sum of diogonal elements of a matrix and prints diogonal elements.
    printf("\ndiogonal elements are = ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            if (i == j)
            {
                printf("%d ", A[i][j]);
                sum1 += A[i][j];
            }
    }

    // calculatoin of the sum of upper triangles elements of a matrix and prints diogonal elements.
    printf("\nupper triangles elements are = ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            if (j > i)
            {
                printf("%d ", A[i][j]);
                sum2 += A[i][j];
            }
    }

    // calculatoin of the sum of lower triangles elements of a matrix and prints diogonal elements.
    printf("\nlower triangles elements are = ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            if (j < i)
            {
                printf("%d ", A[i][j]);
                sum3 += A[i][j];
            }
    }

    // print sum of diogonal elements of a matrix
    printf("\n\nsum of diogonal elements of A matrix = %d\n", sum1);
    // print sum of upper triangles elements of a matrix
    printf("sum of upper triangles elements of A matrix = %d\n", sum2);
    // print sum of lower triangles elements of a matrix
    printf("sum of lower triangles elements of A matrix = %d\n", sum3);

    getch();
}