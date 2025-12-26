#include <stdio.h>
int main()
{
    int num, sum = 0,rem,fact;

    printf("enter any positive number : ");
    scanf("%d", &num);

    int temp = num;

    while (temp != 0)
    {
        fact = 1;
        rem = temp % 10;
        for(int i=1; i<=rem; i++){
            fact *= i;
        }
        sum += fact;
        temp /= 10;
    }

    if (num == sum)
        printf("%d is a strong number\n",num);
    else
        printf("%d is not a strong number\n",num);

    return 0;
}