#include <stdio.h>
#include <string.h>
int main()
{
    char name[50];
    printf("enter your name : ");
    gets(name);

    // before reverse.
    printf("print your name before reverse = %s\n", name);

    strrev(name);

    // after reverse.
    printf("print your name after reverse = %s\n",name);
}