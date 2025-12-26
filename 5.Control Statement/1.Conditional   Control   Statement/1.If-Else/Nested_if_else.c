#include <stdio.h>
int main()
{
    int num1, num2;

    printf("enter two numbers : ");
    scanf("%d%d", &num1, &num2);

    if (num1 >= num2) {
        if(num1 > num2)
            printf("large = %d\n", num1);
        else 
            printf("both are equal\n");
    }
    else
        printf("large = %d\n", num2);

}