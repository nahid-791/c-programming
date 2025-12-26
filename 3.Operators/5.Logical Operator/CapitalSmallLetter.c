#include <stdio.h>
int main()
{
    char ch;

    printf("enter any letter : ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z')
        printf("small letter\n");
    else if (ch >= 'A' && ch <= 'Z')
        printf("capital letter\n");
    else
        printf("it is not a letter\n");

}