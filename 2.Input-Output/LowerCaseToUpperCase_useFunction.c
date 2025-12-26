#include <stdio.h>
int main()
{

    char lower, upper;
    printf("enter any lower case letter : ");
    scanf("%c", &lower);
    upper = toupper(lower);
    printf("%c lowerCase convert to upperCase : %c\n", lower, upper);

}