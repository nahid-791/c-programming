#include <stdio.h>
#include <string.h>
int main()
{
    char name[100];

    printf("enter your name : ");
    gets(name);

    int length = 0;

    for (int i = 0; name[i] != '\0'; i++)
        length++;

    printf("Hello %s\n", name);
    printf("your name of length is = %d\n", length);
}