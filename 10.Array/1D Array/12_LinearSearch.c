#include <stdio.h>
int main()
{
    int a[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    int value = 70, pos = -1;

    for (int i = 0; i < 10; i++)
        if (value == a[i])
        {
            pos = i + 1;
            break;
        }

    if (pos == -1)
        printf("%d is not found\n", value);
    else
    {
        printf("%d is found\n", value);
        printf("%d value of the posiion = %d\n", value, pos);
    }
}