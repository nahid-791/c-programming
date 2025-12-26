// lucas series : 2 1 3 4 7 11 18 29 47 76
#include <stdio.h>
int main()
{
    int firstNum = 2, secondNum = 1, count = 0, lucas, n;
    printf("enter any range of the lucas series = ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("please enter positive integer.\n");
        return 1;
    }

    printf("lucas series : ");
    while (count < n)
    {
        if (count == 0)
            printf("%d ", firstNum);
        else if (count == 1)
            printf("%d ", secondNum);
        else
        {
            lucas = firstNum + secondNum;
            firstNum = secondNum;
            secondNum = lucas;
            printf("%d ", lucas);
        }
        count++;
    }
    printf("\n");
}