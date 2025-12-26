#include <stdio.h>
int main()
{
    char name[30];

    printf("enter your name : ");
    gets(name);

    printf("Hello %s\n", name);
}