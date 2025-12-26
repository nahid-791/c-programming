// Fibonacci series : 0 1 1 2 3 5 8 13 21 34
#include <stdio.h>
int main()
{
    int firstNum = 0, secondNum = 1, count = 0, fibo, n;
    printf("enter any range of the fibonacci series = ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("please enter positive integer.\n");
        return 1;
    }

    printf("Fibonacci series : ");
    while (count < n)
    {
        if (count == 0)
            printf("%d ", firstNum);
        else if (count == 1)
            printf("%d ", secondNum);
        else
        {
            fibo = firstNum + secondNum;
            firstNum = secondNum;
            secondNum = fibo;
            printf("%d ", fibo);
        }
        count++;
    }
    printf("\n");
}