#include <stdio.h>
int main()
{

    char lower, upper;
    printf("enter any upper case letter : ");
    scanf("%c", &upper);
    lower = upper + 32;
    printf("%c lowerCase convert to lowerCase : %c\n",upper , lower);

}