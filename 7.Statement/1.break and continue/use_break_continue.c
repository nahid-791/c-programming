#include <stdio.h>
int main()
{
    for (int i = 1; i <= 100; i++)
    {
        if (i % 2 == 0)
            continue;
            
        printf("%d\n", i);

        if (i == 11)
            break;

        printf("%d\n", i);
    }
}