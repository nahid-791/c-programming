// Linear searching.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    while (1)
    {
        int size, i, searchingElement, pos = -1;
        printf("enter size of array : ");
        scanf("%d", &size);

        int a[size];

        srand(time(0));
        for (i = 0; i < size; i++)
            a[i] = rand() % 100;

        printf("array elements are : ");
        for (i = 0; i < size; i++)
            printf("%d ", a[i]);

        printf("\nenter your searching element : ");
        scanf("%d", &searchingElement);

        for (i = 0; i < size; i++)
            if (searchingElement == a[i])
            {
                pos = i + 1;
                break;
            }

        if (pos == -1)
            printf("%d is not found in this array.\n", searchingElement);
        else
        {
            printf("%d is found in this array.\n", searchingElement);
            printf("It's position in this array = %d\n", pos);
        }
    }

    return 0;
}