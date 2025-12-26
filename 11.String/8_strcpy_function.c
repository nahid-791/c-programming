#include <stdio.h>
#include <string.h>
int main()
{
    char source[100],target[100];

    printf("enter source string : ");
    gets(source);

    strcpy(target,source);

    printf("source string = %s\n", source);
    printf("target string = %s\n", target);
}