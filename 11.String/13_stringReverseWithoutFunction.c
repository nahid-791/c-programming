#include <stdio.h>
#include <string.h>
int main()
{
    char name[50],rev[50];
    printf("enter your name : ");
    gets(name);

    // before reverse.
    printf("print your name before reverse = %s\n", name);

    // reverse proccessing.
    int len = strlen(name);
    for (int i = 0; i < len; i++)
        rev[i] = name[len - 1 - i];
    rev[len] = '\0';

    // after reverse.
    printf("print your name after reverse = %s\n", rev);
}