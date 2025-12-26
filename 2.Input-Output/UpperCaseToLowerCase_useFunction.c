#include <stdio.h>
int main()
{

    char lower, upper;
    printf("enter any upper case letter : ");
    scanf("%c", &upper);
    lower = tolower(upper);
    printf("%c lowerCase convert to lowerCase : %c\n", upper, lower);

}