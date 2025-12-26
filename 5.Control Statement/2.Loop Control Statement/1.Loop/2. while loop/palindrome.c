#include <stdio.h>
int main()
{
    int num, sum = 0;

    printf("enter any positive number : ");
    scanf("%d", &num);

    int temp=num;

    while (temp != 0)
    {
        sum = (sum * 10) + (temp % 10);
        temp /= 10;
    }

    if(num==sum)
    printf("palindrome\n");
    else
    printf("not palindrome\n");

    return 0;
}